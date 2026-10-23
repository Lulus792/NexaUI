#include "macos_text_value_fixture.h"
#include <spawn.h>
#include <sys/wait.h>
#include <signal.h>
#include <unistd.h>
extern char **environ;
static int numeric(scene *s,const char *draft) {
    nx_utf8_span got;double committed=0;
    CHECK(nx_numeric_field_text(s->number,&got)==NX_OK && got.length==strlen(draft) && (!got.length || !memcmp(got.data,draft,got.length)));
    CHECK(nx_numeric_field_value(s->number,&committed)==NX_OK && committed==42);return 0;
}
static int control(scene *s,const char *command,int *paused) {
    if(!strcmp(command,"pause"))*paused=1;
    else if(!strcmp(command,"resume_seed")){CHECK(text(s->fields[0],"seed")==0);*paused=0;}
    else if(!strcmp(command,"verify_unicode"))CHECK(text(s->fields[0],"\xe6\x9d\xb1\xe4\xba\xac\xf0\x9f\x8c\x8d")==0);
    else if(!strcmp(command,"verify_empty"))CHECK(text(s->fields[0],"")==0);
    else if(!strcmp(command,"verify_seed"))CHECK(text(s->fields[0],"seed")==0);
    else if(!strcmp(command,"verify_multiline"))CHECK(text(s->fields[4],"new\nlines")==0);
    else if(!strcmp(command,"verify_numeric"))CHECK(numeric(s,"73.5")==0);
    else if(!strcmp(command,"verify_invalid"))CHECK(numeric(s,"invalid")==0);
    else if(!strcmp(command,"verify_range"))CHECK(numeric(s,"1000")==0);
    else if(!strcmp(command,"reset")) {
        s->kind=0;CHECK(nx_text_field_set_text(s->fields[0],"seed",4)==NX_OK);*paused=0;
    } else {
        int forwarded=!strncmp(command,"f_",2);const char *kind=command+2;
        CHECK(*paused && (!strncmp(command,"p_",2) || forwarded));
        if(forwarded){size_t n=0;CHECK(nx_window_route_events(s->window,s->ctx,&n)==NX_OK && n==1);}
        if(!strcmp(kind,"ancestry"))s->kind=2;
        else if(!strcmp(kind,"detach"))CHECK(nx_window_publish_semantics(s->window,NULL)==NX_OK);
        else if(!strcmp(kind,"context")) {
            nx_context *old=s->ctx;nx_context_desc d={0};d.allocator=(nx_allocator){&s->core,allocate,deallocate};
            CHECK(nx_context_create(&d,&s->ctx)==NX_OK && publish(s)==0);nx_context_destroy(old);
        } else if(!strcmp(kind,"model")) {
            nx_text_field *old=s->fields[0];CHECK(nx_text_field_create("seed",4,131072,&s->fields[0])==NX_OK);nx_text_field_destroy(old);
        } else return 1;
        CHECK(publish(s)==0 && text(s->fields[0],"seed")==0);
    }
    CHECK(text(s->fields[1],"seed")==0 && text(s->fields[2],"seed")==0 && text(s->fields[3],"seed")==0 && text(s->fields[5],"peer")==0);
    CHECK(nx_focus_id(s->ctx)==0 && publish(s)==0);return 0;
}
int main(int argc,char **argv) {
    if(argc!=3)return 2;
    @autoreleasepool {
        scene s={0};CHECK(setup(&s)==0);NSWindow *native=nx_window_native_nswindow(s.window);
        int visible=!strcmp(argv[2],"visible");if(visible)[native orderFront:nil];CHECK(!![native isVisible]==visible);
        const uint64_t identities[]={1200,1201,1202,1203,1204,1205,1500,1600};
        for(size_t i=0;i<sizeof(identities)/sizeof(*identities);++i)fprintf(stderr,"native text id=%llu setter=%d\n",(unsigned long long)identities[i],[element(&s,identities[i]) isAccessibilitySelectorAllowed:@selector(setAccessibilityValue:)]);
        char directory[]="/tmp/nexaui-ax-value-XXXXXX";CHECK(mkdtemp(directory));
        char request[512],reply[512],pid[32];snprintf(request,sizeof(request),"%s/request",directory);snprintf(reply,sizeof(reply),"%s/reply",directory);snprintf(pid,sizeof(pid),"%ld",(long)getpid());
        char *args[]={argv[1],pid,directory,NULL};pid_t child=0;CHECK(posix_spawn(&child,argv[1],NULL,NULL,args,environ)==0);
        printf("AX text host pid=%ld client=%ld visible=%d\n",(long)getpid(),(long)child,visible);fflush(stdout);
        double start=[[NSProcessInfo processInfo] systemUptime];int status=0,failed=0,paused=0;unsigned last=0,commands=0;
        for(;;) {
            pid_t done=waitpid(child,&status,WNOHANG);if(done==child)break;if(done<0){failed=1;break;}
            size_t routed=0;
            if([[NSProcessInfo processInfo] systemUptime]-start>100 || nx_window_poll(s.window,0)!=NX_OK ||
                (!paused && nx_window_route_events(s.window,s.ctx,&routed)!=NX_OK) || publish(&s)){failed=1;break;}
            FILE *input=fopen(request,"r");unsigned serial=0;char command[32]={0};
            if(input){int fields=fscanf(input,"%u %31s",&serial,command);fclose(input);
                if(fields==2 && serial>last) {
                    if(control(&s,command,&paused)){failed=1;break;}
                    FILE *output=fopen(reply,"w");if(!output){failed=1;break;}fprintf(output,"%u\n",serial);fclose(output);last=serial;++commands;
                }
            }
            CFRunLoopRunInMode(kCFRunLoopDefaultMode,.002,true);
        }
        if(failed){kill(child,SIGKILL);waitpid(child,&status,0);}
        int code=!failed && WIFEXITED(status)?WEXITSTATUS(status):1;
        if(!code)printf("Independent AX whole-value writes, observer timing and eight stale transitions acknowledged by real models; commands=%u\n",commands);
        [native orderOut:nil];if(cleanup(&s))code=1;unlink(request);unlink(reply);rmdir(directory);
        if(code==78){puts("External AX skipped: hidden hierarchy unavailable; visible opt-in is for isolated test desktops.");return 77;}return code;
    }
}
