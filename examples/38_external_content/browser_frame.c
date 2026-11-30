#define _POSIX_C_SOURCE 200809L
#include "browser_frame.h"
#include "guest_frame.h"
#include "png_frame.h"
#include <errno.h>
#include <poll.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <sys/un.h>
#include <time.h>
#include <unistd.h>

static int64_t monotonic_ms(void) {
    struct timespec now;
    if (clock_gettime(CLOCK_MONOTONIC,&now)) return -1;
    return (int64_t)now.tv_sec*1000+now.tv_nsec/1000000;
}

static int ready(int fd,short events,int64_t deadline) {
    for (;;) {
        int64_t now=monotonic_ms();
        if (now<0 || now>=deadline) return 0;
        struct pollfd wait={.fd=fd,.events=events};
        int result=poll(&wait,1,(int)(deadline-now));
        if (result<0 && errno==EINTR) continue;
        return result>0 && (wait.revents&(events|POLLHUP));
    }
}

static int send_request(int fd,const char *line,size_t size,int64_t deadline) {
    size_t sent=0;
    while (sent<size && ready(fd,POLLOUT,deadline)) {
        ssize_t count=send(fd,line+sent,size-sent,MSG_NOSIGNAL);
        if (count<0 && (errno==EINTR||errno==EAGAIN)) continue;
        if (count<=0) break;
        sent+=(size_t)count;
    }
    return sent==size && shutdown(fd,SHUT_WR)==0;
}

static nx_result read_frame(int fd,uint8_t *encoded,size_t capacity,size_t *size,int64_t deadline) {
    while (ready(fd,POLLIN,deadline)) {
        ssize_t count=recv(fd,encoded+*size,capacity-*size,0);
        if (count<0 && (errno==EINTR||errno==EAGAIN)) continue;
        if (count<0) break;
        if (!count) return *size?NX_OK:NX_ERROR_ARGUMENT;
        *size+=(size_t)count;
        if (*size==capacity) return NX_ERROR_LIMIT;
    }
    return NX_ERROR_PLATFORM;
}

#define BROWSER_AX_WIRE_LIMIT (4u+CONTENT_AX_NODE_LIMIT*(22u+CONTENT_AX_NAME_LIMIT))

static uint32_t wire_u16(const uint8_t *bytes) { return ((uint32_t)bytes[0]<<8)|bytes[1]; }
static uint32_t wire_u32(const uint8_t *bytes) { return (wire_u16(bytes)<<16)|wire_u16(bytes+2); }

static nx_result read_ax_packet(const uint8_t *data,size_t bytes,content_request request,
    content_ax_action action,content_ax_node nodes[CONTENT_AX_NODE_LIMIT],uint32_t *count,uint32_t *epoch) {
    if (bytes<4) return NX_ERROR_ARGUMENT;
    uint32_t id=wire_u16(data),total=wire_u16(data+2);
    if (!id || !total || total>CONTENT_AX_NODE_LIMIT || (action.node && action.epoch!=id))
        return NX_ERROR_ARGUMENT;
    size_t offset=4;
    for (uint32_t i=0;i<total;++i) {
        if (bytes-offset<22u) return NX_ERROR_ARGUMENT;
        const uint8_t *row=data+offset;
        uint32_t x=wire_u16(row+12),y=wire_u16(row+14),w=wire_u16(row+16),h=wire_u16(row+18),n=wire_u16(row+20);
        if (!w || !h || x+w>request.width || y+h>request.height ||
            n>CONTENT_AX_NAME_LIMIT || n>bytes-offset-22u) return NX_ERROR_ARGUMENT;
        nodes[i]=(content_ax_node){.id=wire_u32(row),.parent=wire_u32(row+4),
            .role=(uint16_t)wire_u16(row+8),.state=(uint16_t)wire_u16(row+10),.name_bytes=(uint16_t)n,
            .x=(uint16_t)x,.y=(uint16_t)y,.width=(uint16_t)w,.height=(uint16_t)h};
        memcpy(nodes[i].name,row+22,n);
        offset+=22u+n;
    }
    if (offset!=bytes) return NX_ERROR_ARGUMENT;
    *count=total;
    *epoch=id;
    return NX_OK;
}

static nx_result append_ax(void **frame,size_t *bytes,const content_ax_node *nodes,uint32_t count,uint32_t epoch) {
    size_t tail=(size_t)count*sizeof(*nodes);
    void *extended=realloc(*frame,*bytes+tail);
    if (!extended) return NX_ERROR_MEMORY;
    content_frame_header *header=extended;
    header->ax_count=count;
    header->ax_epoch=epoch;
    memcpy((uint8_t *)extended+*bytes,nodes,tail);
    *frame=extended;
    *bytes+=tail;
    return NX_OK;
}

static uint64_t wire_u64(const uint8_t *bytes) {
    return ((uint64_t)wire_u32(bytes)<<32)|wire_u32(bytes+4);
}

enum { GUEST_RESOURCE_BYTES=40, GUEST_PREVIEW_BYTES=64, GUEST_PREVIEW_V3=80,
       GUEST_ACTION_BYTES=5, GUEST_SHARING_V1=8, GUEST_SHARING_V2=28, GUEST_SHARING_V6=32,
       GUEST_CLIPBOARD_SCOPE=24, GUEST_CLIPBOARD_HEADER=32 };
static nx_result read_guest_resources(const uint8_t *wire,size_t bytes,content_guest_resources *out) {
    if (bytes!=GUEST_RESOURCE_BYTES||memcmp(wire,"NXR1",4)) return NX_ERROR_ARGUMENT;
    content_guest_resources value={wire[4],wire[5],wire_u16(wire+6),wire_u64(wire+8),
        wire_u64(wire+16),wire_u64(wire+24),wire_u64(wire+32)};
    if ((value.state!=GUEST_RESOURCE_RUNNING&&value.state!=GUEST_RESOURCE_PAUSED)||!value.cpus||!value.ram||
        (value.flags&~(GUEST_RESOURCE_DISK|GUEST_RESOURCE_WRITABLE))||
        ((value.flags&GUEST_RESOURCE_DISK)?!value.capacity:value.flags||value.capacity||value.read||value.written))
        return NX_ERROR_ARGUMENT;
    *out=value;
    return NX_OK;
}

static nx_result read_guest_share_path(const uint8_t *path,size_t length,char out[GUEST_SHARE_PATH_LIMIT+1]) {
    if (length>GUEST_SHARE_PATH_LIMIT || (length&&path[0]!='/')) return NX_ERROR_ARGUMENT;
    for (size_t i=0;i<length;++i) {
        uint8_t c=path[i];
        if (!((c>='a'&&c<='z')||(c>='A'&&c<='Z')||(c>='0'&&c<='9')||
              c=='_'||c=='-'||c=='.'||c=='/')) return NX_ERROR_ARGUMENT;
    }
    memcpy(out,path,length);
    out[length]=0;
    return NX_OK;
}

static nx_result read_guest_sharing(const uint8_t *wire,size_t bytes,content_guest_sharing *out) {
    if (bytes==1&&wire[0]=='U') return NX_ERROR_STATE;
    content_guest_sharing value={0};
    size_t prefix=GUEST_SHARING_V1;
    if (bytes<GUEST_SHARING_V1) return NX_ERROR_ARGUMENT;
    int usb=!memcmp(wire,"NXS6",4);
    int microphone=!memcmp(wire,"NXS5",4);
    int network=!memcmp(wire,"NXS4",4);
    int clipboard=usb||microphone||network||!memcmp(wire,"NXS3",4);
    if (clipboard||!memcmp(wire,"NXS2",4)) {
        static const uint8_t zero[16]={0};
        prefix=usb?GUEST_SHARING_V6:GUEST_SHARING_V2;
        if (bytes<prefix||wire[4]>GUEST_SHARE_ATTACHING||((wire[4]||!clipboard)&&bytes==prefix)||
            (!clipboard&&!wire[4])||(!clipboard&&wire[5])||
            (wire[5]&~(GUEST_CLIPBOARD_SEND|GUEST_CLIPBOARD_READ))||
            (microphone&&wire[7]<GUEST_MICROPHONE_OFF)||wire[7]>GUEST_MICROPHONE_UNKNOWN||
            (!usb&&!microphone&&wire[7])||
            (network&&wire[6]<GUEST_NETWORK_OFF)||wire[6]>GUEST_NETWORK_UNKNOWN||
            (!usb&&!microphone&&!network&&wire[6])||
            (usb&&(wire[24]<GUEST_USB_OFF||wire[24]>GUEST_USB_UNKNOWN||wire[25]||wire[26]||wire[27]))||
            !memcmp(wire+8,zero,sizeof(zero))) return NX_ERROR_ARGUMENT;
        value.state=wire[4];
        value.clipboard=wire[5];
        value.network=wire[6];
        value.microphone=wire[7];
        if (usb) value.usb=wire[24];
        memcpy(value.environment,wire+8,sizeof(value.environment));
    } else if (memcmp(wire,"NXS1",4)) return NX_ERROR_ARGUMENT;
    if (wire_u32(wire+prefix-4)!=bytes-prefix) return NX_ERROR_ARGUMENT;
    nx_result result=read_guest_share_path(wire+prefix,bytes-prefix,value.file_share);
    if (result==NX_OK) *out=value;
    return result;
}

static nx_result read_guest_preview(const uint8_t *wire,size_t bytes,content_guest_reset_preview *out) {
    if (bytes==1&&wire[0]=='U') return NX_ERROR_STATE;
    static const uint8_t zero[32]={0};
    if (bytes<GUEST_PREVIEW_BYTES||
        !memcmp(wire+4,zero,16)||!memcmp(wire+20,zero,32)||!wire_u64(wire+52)) return NX_ERROR_ARGUMENT;
    size_t prefix=GUEST_PREVIEW_BYTES;
    content_guest_reset_preview value={.capacity=wire_u64(wire+52)};
    if (!memcmp(wire,"NXV3",4)) {
        prefix=GUEST_PREVIEW_V3;
        if (bytes<prefix||!memcmp(wire+GUEST_PREVIEW_BYTES,zero,sizeof(value.confirmation))) return NX_ERROR_ARGUMENT;
        memcpy(value.confirmation,wire+GUEST_PREVIEW_BYTES,sizeof(value.confirmation));
    } else if (memcmp(wire,bytes==prefix?"NXV1":"NXV2",4)) return NX_ERROR_ARGUMENT;
    if (wire_u32(wire+60)!=bytes-prefix) return NX_ERROR_ARGUMENT;
    nx_result result=read_guest_share_path(wire+prefix,bytes-prefix,value.file_share);
    if (result!=NX_OK) return result;
    memcpy(value.environment,wire+4,sizeof(value.environment));
    memcpy(value.checkpoint,wire+20,sizeof(value.checkpoint));
    *out=value;
    return NX_OK;
}

static nx_result read_guest_clipboard(const uint8_t *wire,size_t bytes,
    const uint8_t *scope,content_guest_clipboard *out) {
    if (bytes==1) return wire[0]=='R'?NX_ERROR_STATE:wire[0]=='U'?NX_ERROR_PLATFORM:NX_ERROR_ARGUMENT;
    if (bytes<=GUEST_CLIPBOARD_HEADER||memcmp(wire,"NXC1",4)||memcmp(wire+4,scope,GUEST_CLIPBOARD_SCOPE)||
        wire_u32(wire+28)!=bytes-GUEST_CLIPBOARD_HEADER) return NX_ERROR_ARGUMENT;
    size_t length=bytes-GUEST_CLIPBOARD_HEADER;
    const char *text=(const char *)wire+GUEST_CLIPBOARD_HEADER;
    if (!content_guest_clipboard_valid(text,length)) return NX_ERROR_ARGUMENT;
    memcpy(out->text,text,length);
    out->text[length]=0;
    out->bytes=length;
    return NX_OK;
}

const char *content_browser_key_code(nx_key key,uint32_t modifiers) {
    if (modifiers & ~(NX_MOD_SHIFT|NX_MOD_CONTROL)) return NULL;
    switch (key) {
        case NX_KEY_TAB: return modifiers&NX_MOD_CONTROL?NULL:"Tab";
        case NX_KEY_ENTER: return modifiers?NULL:"Enter";
        case NX_KEY_SPACE: return modifiers?NULL:"Space";
        case NX_KEY_BACKSPACE: return "Backspace";
        case NX_KEY_DELETE: return modifiers&NX_MOD_SHIFT?NULL:"Delete";
        case NX_KEY_LEFT: return "ArrowLeft";
        case NX_KEY_RIGHT: return "ArrowRight";
        case NX_KEY_UP: return "ArrowUp";
        case NX_KEY_DOWN: return "ArrowDown";
        case NX_KEY_HOME: return "Home";
        case NX_KEY_END: return "End";
        case NX_KEY_A: return modifiers==NX_MOD_CONTROL?"KeyA":NULL;
        case NX_KEY_Z: return modifiers&NX_MOD_CONTROL?"KeyZ":NULL;
        case NX_KEY_Y: return modifiers==NX_MOD_CONTROL?"KeyY":NULL;
        default: return NULL;
    }
}

static nx_result transfer(const char *socket_path,content_request request,uint64_t sequence,unsigned kind,
    const content_browser_edit *edit,int accessible,content_ax_action action,const content_guest_batch *input,
    void **out,size_t *bytes,content_browser_reply *reply,void *guest_report,const uint8_t *operation,size_t operation_bytes) {
    struct sockaddr_un address={.sun_family=AF_UNIX};
    if (!socket_path || socket_path[0]!='/' || strlen(socket_path)>=sizeof(address.sun_path) ||
        !request.generation || !request.resize || !request.width || !request.height || !sequence ||
        (!guest_report&&(!out||!bytes))) return NX_ERROR_ARGUMENT;
    if (request.width>CONTENT_PNG_SOURCE_DIMENSION || request.height>CONTENT_PNG_SOURCE_DIMENSION ||
        request.width*4u>CONTENT_PNG_PIXEL_LIMIT/request.height) return NX_ERROR_LIMIT;
    strcpy(address.sun_path,socket_path);
    char line[128u+CONTENT_GUEST_INPUT_LIMIT*CONTENT_GUEST_RECORD_SIZE];
    int length=snprintf(line,sizeof(line),"%llu %llu %u %u %u",
        (unsigned long long)request.generation,(unsigned long long)request.resize,request.width,request.height,kind);
    if (length<=0 || (size_t)length>=sizeof(line)) return NX_ERROR_LIMIT;
    size_t send_size=(size_t)length;
    if (edit) {
        const content_browser_pointer *pointer=&edit->pointer;
        size_t body=edit->length;
        char input_payload[80];
        const char *payload=edit->text;
        if (kind>=CONTENT_BROWSER_MOUSE_MOVE && kind<=CONTENT_BROWSER_MOUSE_WHEEL) {
            int n=snprintf(input_payload,sizeof(input_payload),"%d %d %d %d %u %u",
                pointer->x,pointer->y,pointer->delta_x,pointer->delta_y,pointer->button,pointer->modifiers);
            if (n<=0 || (size_t)n>=sizeof(input_payload)) return NX_ERROR_LIMIT;
            body=(size_t)n;
            payload=input_payload;
        } else if (kind==CONTENT_BROWSER_KEY) {
            int n=snprintf(input_payload,sizeof(input_payload),"%s %u %d",
                content_browser_key_code(edit->key,edit->key_modifiers),edit->key_modifiers,edit->key_repeat);
            if (n<=0 || (size_t)n>=sizeof(input_payload)) return NX_ERROR_LIMIT;
            body=(size_t)n;
            payload=input_payload;
        }
        length=snprintf(line+send_size,sizeof(line)-send_size," %d %d %zu\n",edit->begin,edit->end,body);
        if (length<=0 || (size_t)length>=sizeof(line)-send_size || body>sizeof(line)-send_size-(size_t)length)
            return NX_ERROR_LIMIT;
        send_size+=(size_t)length;
        memcpy(line+send_size,payload,body);
        send_size+=body;
    } else if ((input && input->count) || operation) {
        size_t body=operation?operation_bytes:input->count*CONTENT_GUEST_RECORD_SIZE;
        length=snprintf(line+send_size,sizeof(line)-send_size," %zu\n",body);
        if (length<=0 || (size_t)length>=sizeof(line)-send_size || body>sizeof(line)-send_size-(size_t)length)
            return NX_ERROR_LIMIT;
        send_size+=(size_t)length;
        memcpy(line+send_size,operation?(const void *)operation:(const void *)input->records,body);
        send_size+=body;
    } else if (action.node) {
        length=snprintf(line+send_size,sizeof(line)-send_size," %u %u\n",action.epoch,action.node);
        if (length<=0 || (size_t)length>=sizeof(line)-send_size) return NX_ERROR_LIMIT;
        send_size+=(size_t)length;
    } else line[send_size++]='\n';
    int64_t start=monotonic_ms();
    int fd=socket(AF_UNIX,SOCK_STREAM|SOCK_CLOEXEC|SOCK_NONBLOCK,0);
    if (fd<0) return NX_ERROR_PLATFORM;
    uint8_t *encoded=NULL;
    nx_bitmap_view bitmap={0};
    nx_result result=NX_ERROR_PLATFORM;
    if (start<0) goto done;
    int64_t deadline=start+5000;
    if (connect(fd,(struct sockaddr *)&address,sizeof(address))) {
        if (errno!=EINPROGRESS || !ready(fd,POLLOUT,deadline)) goto done;
        int error=0;
        socklen_t size=sizeof(error);
        if (getsockopt(fd,SOL_SOCKET,SO_ERROR,&error,&size) || error) goto done;
    }
    if (!send_request(fd,line,send_size,deadline)) goto done;
    size_t prefix=edit?9u:0;
    int reset_action=kind==CONTENT_GUEST_RESET_APPLY||kind==CONTENT_GUEST_RESET_STATUS;
    int sharing=(kind>=CONTENT_GUEST_SHARING&&kind<=CONTENT_GUEST_GRANT_FILES)||
        (kind>=CONTENT_GUEST_GRANT_NETWORK&&kind<=CONTENT_GUEST_REVOKE_USB);
    int clipboard=guest_report&&kind==CONTENT_GUEST_CLIPBOARD;
    int clipboard_read=guest_report&&kind==CONTENT_GUEST_CLIPBOARD_READ;
    size_t capacity=guest_report?(clipboard_read?GUEST_CLIPBOARD_HEADER+GUEST_CLIPBOARD_LIMIT:
        clipboard?1u:reset_action?GUEST_ACTION_BYTES:kind==CONTENT_GUEST_RESOURCES?GUEST_RESOURCE_BYTES:
        (sharing?GUEST_SHARING_V6:GUEST_PREVIEW_V3)+GUEST_SHARE_PATH_LIMIT)+1u:
        prefix+(accessible?4u+BROWSER_AX_WIRE_LIMIT:0)+CONTENT_PNG_ENCODED_LIMIT+1u;
    encoded=malloc(capacity);
    if (!encoded) { result=NX_ERROR_MEMORY;goto done; }
    size_t size=0;
    result=read_frame(fd,encoded,capacity,&size,deadline);
    if (guest_report) {
        if (result==NX_OK && clipboard_read) {
            result=read_guest_clipboard(encoded,size,operation,guest_report);
        } else if (result==NX_OK && clipboard) {
            if (size!=1u||(encoded[0]!='A'&&encoded[0]!='R'&&encoded[0]!='U')) result=NX_ERROR_ARGUMENT;
            else *(unsigned *)guest_report=encoded[0];
        } else if (result==NX_OK && reset_action) {
            if (size!=GUEST_ACTION_BYTES || memcmp(encoded,"NXA1",4) ||
                encoded[4]<GUEST_RESET_APPLIED || encoded[4]>GUEST_RESET_UNREQUESTED) result=NX_ERROR_ARGUMENT;
            else *(unsigned *)guest_report=encoded[4];
        } else if (result==NX_OK) {
            if (kind==CONTENT_GUEST_RESOURCES) result=read_guest_resources(encoded,size,guest_report);
            else if (sharing) result=read_guest_sharing(encoded,size,guest_report);
            else result=read_guest_preview(encoded,size,guest_report);
        }
        goto done;
    }
    if (result==NX_OK && input && kind==2 && size==1u && encoded[0]=='P')
        result=NX_ERROR_STATE;
    if (result==NX_OK && input && accessible) {
        uint32_t metadata=size>=4?wire_u32(encoded):0;
        if (size<=4 || metadata>BROWSER_AX_WIRE_LIMIT || metadata>=size-4u) {
            result=NX_ERROR_ARGUMENT;
        } else {
            size_t raster=4u+metadata;
            result=content_guest_frame_with_ax(encoded+raster,size-raster,metadata?encoded+4:NULL,
                metadata,request,sequence,out,bytes);
            if (metadata&&result==NX_ERROR_ARGUMENT)
                result=content_png_frame(encoded+raster,size-raster,request,sequence,out,bytes);
        }
        goto done;
    }
    content_browser_reply candidate={0};
    content_ax_node ax[CONTENT_AX_NODE_LIMIT];
    uint32_t ax_count=0,epoch=0;
    if (result==NX_OK && accessible) {
        uint32_t metadata=size>=4?wire_u32(encoded):0;
        if (!metadata || metadata>BROWSER_AX_WIRE_LIMIT || metadata>size-4u) result=NX_ERROR_ARGUMENT;
        else {
            prefix=4u+metadata;
            result=read_ax_packet(encoded+4,metadata,request,action,ax,&ax_count,&epoch);
        }
    }
    if (result==NX_OK && size<=prefix) result=NX_ERROR_ARGUMENT;
    if (result==NX_OK && edit) {
        uint32_t x=((uint32_t)encoded[1]<<8)|encoded[2],y=((uint32_t)encoded[3]<<8)|encoded[4];
        uint32_t w=((uint32_t)encoded[5]<<8)|encoded[6],h=((uint32_t)encoded[7]<<8)|encoded[8];
        unsigned focus=encoded[0];
        if (focus>CONTENT_BROWSER_FOCUS_EDITABLE ||
            (kind==CONTENT_BROWSER_BLUR && focus!=CONTENT_BROWSER_FOCUS_OUTSIDE) ||
            (kind==CONTENT_BROWSER_FOCUS && focus!=CONTENT_BROWSER_FOCUS_EDITABLE) ||
            (focus==CONTENT_BROWSER_FOCUS_EDITABLE?
                !w||!h||x+w>request.width||y+h>request.height:x||y||w||h)) result=NX_ERROR_ARGUMENT;
        candidate=(content_browser_reply){(enum content_browser_focus)focus,{(float)x,(float)y,(float)w,(float)h}};
    }
    if (result==NX_OK) result=content_png_bitmap(encoded+prefix,size-prefix,&bitmap);
    if (result==NX_OK) {
        if (!input && (bitmap.width!=request.width || bitmap.height!=request.height)) result=NX_ERROR_ARGUMENT;
        else {
            void *frame=NULL;
            size_t frame_bytes=0;
            result=content_png_fit_bitmap(bitmap,request,sequence,&frame,&frame_bytes,NULL);
            if (result==NX_OK && ax_count) result=append_ax(&frame,&frame_bytes,ax,ax_count,epoch);
            if (result==NX_OK) { *out=frame;*bytes=frame_bytes; }
            else free(frame);
        }
    }
    if (result==NX_OK && edit) *reply=candidate;
done:
    free((void *)bitmap.pixels);
    free(encoded);
    close(fd);
    return result;
}

nx_result content_browser_frame(const char *socket_path,content_request request,
    uint64_t sequence,unsigned kind,void **out,size_t *bytes) {
    if (kind>4) return NX_ERROR_ARGUMENT;
    return transfer(socket_path,request,sequence,kind,NULL,0,(content_ax_action){0},NULL,out,bytes,NULL,NULL,NULL,0);
}

nx_result content_browser_edit_frame(const char *socket_path,content_request request,
    uint64_t sequence,const content_browser_edit *edit,void **out,size_t *bytes,content_browser_reply *reply) {
    if (!edit || !reply || edit->kind<CONTENT_BROWSER_FOCUS ||
        (edit->kind>CONTENT_BROWSER_MOUSE_CANCEL && edit->kind!=CONTENT_BROWSER_KEY) ||
        edit->length>CONTENT_BROWSER_TEXT_LIMIT ||
        (edit->length && (edit->kind==CONTENT_BROWSER_FOCUS || edit->kind==CONTENT_BROWSER_BLUR ||
                          edit->kind==CONTENT_BROWSER_MOUSE_CANCEL)) ||
        (!edit->length && edit->kind==CONTENT_BROWSER_COMMIT) ||
        (edit->kind==CONTENT_BROWSER_PREEDIT &&
            ((edit->begin==-1)!=(edit->end==-1) || edit->begin < -1 || edit->end < -1 ||
             edit->begin>(int32_t)edit->length || edit->end>(int32_t)edit->length)) ||
        memchr(edit->text,0,edit->length) ||
        nx_utf8_validate(edit->text,edit->length,NULL)!=NX_OK) return NX_ERROR_ARGUMENT;
    if (edit->kind>=CONTENT_BROWSER_MOUSE_MOVE && edit->kind<=CONTENT_BROWSER_MOUSE_WHEEL) {
        const content_browser_pointer *pointer=&edit->pointer;
        uint32_t button=pointer->button;
        int edge=edit->kind==CONTENT_BROWSER_MOUSE_DOWN || edit->kind==CONTENT_BROWSER_MOUSE_UP;
        if (edit->length || pointer->x<0 || pointer->y<0 ||
            (uint32_t)pointer->x/128u>=request.width || (uint32_t)pointer->y/128u>=request.height ||
            (edge?(!button || button>NX_BUTTON_X2 || (button&(button-1u))):button!=0) ||
            (pointer->modifiers & ~(NX_MOD_SHIFT|NX_MOD_CONTROL|NX_MOD_ALT|NX_MOD_SUPER)))
            return NX_ERROR_ARGUMENT;
    }
    if (edit->kind==CONTENT_BROWSER_KEY && (edit->length || edit->begin || edit->end ||
        !content_browser_key_code(edit->key,edit->key_modifiers) ||
        (edit->key_repeat!=0 && edit->key_repeat!=1))) return NX_ERROR_ARGUMENT;
    return transfer(socket_path,request,sequence,edit->kind,edit,0,(content_ax_action){0},NULL,out,bytes,reply,NULL,NULL,0);
}

nx_result content_browser_ax_frame(const char *socket_path,content_request request,
    uint64_t sequence,unsigned kind,content_ax_action action,void **out,size_t *bytes) {
    if (kind>4 || (!!action.epoch!=!!action.node) || action.epoch>UINT16_MAX) return NX_ERROR_ARGUMENT;
    return transfer(socket_path,request,sequence,action.node?14u:kind,NULL,1,action,NULL,out,bytes,NULL,NULL,NULL,0);
}

nx_result content_guest_frame(const char *path,content_request request,uint64_t sequence,
    unsigned kind,const content_guest_batch *input,void **out,size_t *bytes) {
    if (!input || input->count>CONTENT_GUEST_INPUT_LIMIT || kind>6 || (!!input->count!=(kind==5)))
        return NX_ERROR_ARGUMENT;
    return transfer(path,request,sequence,kind,NULL,0,(content_ax_action){0},input,out,bytes,NULL,NULL,NULL,0);
}

nx_result content_guest_read_ax_frame(const char *path,content_request request,uint64_t sequence,
    unsigned kind,const content_guest_batch *input,void **out,size_t *bytes) {
    if (!input || input->count>CONTENT_GUEST_INPUT_LIMIT || kind>6 || (!!input->count!=(kind==5)))
        return NX_ERROR_ARGUMENT;
    return transfer(path,request,sequence,kind,NULL,1,(content_ax_action){0},input,out,bytes,NULL,NULL,NULL,0);
}

nx_result content_guest_frame_with_ax(const void *png,size_t png_bytes,const void *snapshot,size_t snapshot_bytes,
    content_request request,uint64_t sequence,void **out,size_t *bytes) {
    if (!out||!bytes||!!snapshot!=!!snapshot_bytes||snapshot_bytes>BROWSER_AX_WIRE_LIMIT) return NX_ERROR_ARGUMENT;
    if (!snapshot) return content_png_frame(png,png_bytes,request,sequence,out,bytes);
    nx_bitmap_view bitmap={0};
    nx_result result=content_png_bitmap(png,png_bytes,&bitmap);
    if (result!=NX_OK) return result;

    content_request source=request;
    source.width=bitmap.width;
    source.height=bitmap.height;
    content_ax_node nodes[CONTENT_AX_NODE_LIMIT];
    uint32_t count,epoch;
    result=read_ax_packet(snapshot,snapshot_bytes,source,(content_ax_action){0},nodes,&count,&epoch);
    if (result==NX_OK&&(!content_ax_valid((const uint8_t *)nodes,count,source)||nodes[0].x||nodes[0].y||
        nodes[0].width!=source.width||nodes[0].height!=source.height)) result=NX_ERROR_ARGUMENT;
    content_png_fit fit;
    void *frame=NULL;
    size_t frame_bytes=0;
    if (result==NX_OK) result=content_png_fit_bitmap(bitmap,request,sequence,&frame,&frame_bytes,&fit);
    free((void *)bitmap.pixels);
    if (result==NX_OK) {
        for (uint32_t i=0;i<count;++i) {
            content_ax_node *node=&nodes[i];
            uint32_t left=node->x*fit.width/source.width;
            uint32_t top=node->y*fit.height/source.height;
            uint32_t right=((node->x+node->width)*fit.width+source.width-1u)/source.width;
            uint32_t bottom=((node->y+node->height)*fit.height+source.height-1u)/source.height;
            node->x=(uint16_t)(fit.x+left);
            node->y=(uint16_t)(fit.y+top);
            node->width=(uint16_t)(right-left);
            node->height=(uint16_t)(bottom-top);
        }
        result=append_ax(&frame,&frame_bytes,nodes,count,epoch);
    }
    if (result==NX_OK) { *out=frame;*bytes=frame_bytes; }
    else free(frame);
    return result;
}

nx_result content_guest_read_resources(const char *path,content_request request,content_guest_resources *out) {
    if (!out) return NX_ERROR_ARGUMENT;
    return transfer(path,request,1,CONTENT_GUEST_RESOURCES,NULL,0,(content_ax_action){0},NULL,NULL,NULL,NULL,out,NULL,0);
}

nx_result content_guest_read_sharing(const char *path,content_request request,content_guest_sharing *out) {
    if (!out) return NX_ERROR_ARGUMENT;
    return transfer(path,request,1,CONTENT_GUEST_SHARING,NULL,0,(content_ax_action){0},NULL,NULL,NULL,NULL,out,NULL,0);
}

static nx_result guest_sharing_action(const char *path,content_request request,unsigned kind,const uint8_t environment[16],
    content_guest_sharing *out) {
    if (!environment||!out) return NX_ERROR_ARGUMENT;
    content_guest_sharing observed;
    nx_result result=transfer(path,request,1,kind,NULL,0,(content_ax_action){0},NULL,NULL,NULL,NULL,
        &observed,environment,sizeof(observed.environment));
    if (result!=NX_OK) return result;
    unsigned channel=observed.state;
    if (kind==CONTENT_GUEST_GRANT_NETWORK||kind==CONTENT_GUEST_REVOKE_NETWORK) channel=observed.network;
    if (kind==CONTENT_GUEST_GRANT_MICROPHONE||kind==CONTENT_GUEST_REVOKE_MICROPHONE) channel=observed.microphone;
    if (kind==CONTENT_GUEST_GRANT_USB||kind==CONTENT_GUEST_REVOKE_USB) channel=observed.usb;
    if (!channel||
        memcmp(observed.environment,environment,sizeof(observed.environment)))
        return NX_ERROR_STATE;
    *out=observed;
    return NX_OK;
}

nx_result content_guest_file_action(const char *path,content_request request,unsigned kind,const uint8_t environment[16],
    content_guest_sharing *out) {
    if (kind!=CONTENT_GUEST_REVOKE_FILES&&kind!=CONTENT_GUEST_GRANT_FILES) return NX_ERROR_ARGUMENT;
    return guest_sharing_action(path,request,kind,environment,out);
}

nx_result content_guest_network_action(const char *path,content_request request,unsigned kind,const uint8_t environment[16],
    content_guest_sharing *out) {
    if (kind!=CONTENT_GUEST_GRANT_NETWORK&&kind!=CONTENT_GUEST_REVOKE_NETWORK) return NX_ERROR_ARGUMENT;
    return guest_sharing_action(path,request,kind,environment,out);
}

nx_result content_guest_microphone_action(const char *path,content_request request,unsigned kind,const uint8_t environment[16],
    content_guest_sharing *out) {
    if (kind!=CONTENT_GUEST_GRANT_MICROPHONE&&kind!=CONTENT_GUEST_REVOKE_MICROPHONE) return NX_ERROR_ARGUMENT;
    return guest_sharing_action(path,request,kind,environment,out);
}

nx_result content_guest_usb_action(const char *path,content_request request,unsigned kind,const uint8_t environment[16],
    content_guest_sharing *out) {
    if (kind!=CONTENT_GUEST_GRANT_USB&&kind!=CONTENT_GUEST_REVOKE_USB) return NX_ERROR_ARGUMENT;
    return guest_sharing_action(path,request,kind,environment,out);
}

int content_guest_clipboard_valid(const char *text,size_t bytes) {
    if (!text||!bytes||bytes>GUEST_CLIPBOARD_LIMIT) return 0;
    size_t offset=0;
    unsigned rows=1, columns=0;
    while (offset<bytes) {
        uint32_t scalar;
        if (nx_utf8_decode(text,bytes,&offset,&scalar)!=NX_OK) return 0;
        if (scalar=='\n') {
            if (++rows>4) return 0;
            columns=0;
            continue;
        }
        if (++columns>32||scalar<32||(scalar>=0x7f&&scalar<=0x9f)||
            (scalar>=0x200b&&scalar<=0x200f)||(scalar>=0x2028&&scalar<=0x202e)||
            (scalar>=0x2060&&scalar<=0x206f)||scalar==0xfeff) return 0;
    }
    return 1;
}

static void guest_clipboard_scope(uint8_t operation[GUEST_CLIPBOARD_SCOPE],
    const uint8_t environment[16],uint64_t ticket) {
    memcpy(operation,environment,16);
    for (unsigned i=0;i<8;++i) operation[16+i]=(uint8_t)(ticket>>(56u-8u*i));
}

nx_result content_guest_send_clipboard(const char *path,content_request request,uint64_t ticket,
    const uint8_t environment[16],const content_guest_clipboard *text,unsigned *out) {
    if (!ticket||!environment||!text||!out||!content_guest_clipboard_valid(text->text,text->bytes))
        return NX_ERROR_ARGUMENT;
    uint8_t operation[GUEST_CLIPBOARD_SCOPE+GUEST_CLIPBOARD_LIMIT];
    guest_clipboard_scope(operation,environment,ticket);
    memcpy(operation+GUEST_CLIPBOARD_SCOPE,text->text,text->bytes);
    return transfer(path,request,1,CONTENT_GUEST_CLIPBOARD,NULL,0,(content_ax_action){0},NULL,NULL,NULL,NULL,
        out,operation,GUEST_CLIPBOARD_SCOPE+text->bytes);
}

nx_result content_guest_read_clipboard(const char *path,content_request request,uint64_t ticket,
    const uint8_t environment[16],content_guest_clipboard *out) {
    if (!ticket||!environment||!out) return NX_ERROR_ARGUMENT;
    *out=(content_guest_clipboard){0};
    uint8_t operation[GUEST_CLIPBOARD_SCOPE];
    guest_clipboard_scope(operation,environment,ticket);
    return transfer(path,request,1,CONTENT_GUEST_CLIPBOARD_READ,NULL,0,(content_ax_action){0},NULL,NULL,NULL,NULL,
        out,operation,sizeof(operation));
}

nx_result content_guest_read_reset_preview(const char *path,content_request request,content_guest_reset_preview *out) {
    if (!out) return NX_ERROR_ARGUMENT;
    return transfer(path,request,1,CONTENT_GUEST_RESET_PREVIEW,NULL,0,(content_ax_action){0},NULL,NULL,NULL,NULL,out,NULL,0);
}

nx_result content_guest_reset_action(const char *path,content_request request,unsigned kind,
    const content_guest_reset_preview *scope,unsigned *out) {
    if (!scope||!out||(kind!=CONTENT_GUEST_RESET_APPLY&&kind!=CONTENT_GUEST_RESET_STATUS)) return NX_ERROR_ARGUMENT;
    uint8_t operation[sizeof(scope->environment)+sizeof(scope->checkpoint)];
    static const uint8_t zero[16]={0};
    const uint8_t *binding=memcmp(scope->confirmation,zero,sizeof(zero))?scope->confirmation:scope->environment;
    memcpy(operation,binding,sizeof(scope->environment));
    memcpy(operation+sizeof(scope->environment),scope->checkpoint,sizeof(scope->checkpoint));
    return transfer(path,request,1,kind,NULL,0,(content_ax_action){0},NULL,NULL,NULL,NULL,out,operation,sizeof(operation));
}
