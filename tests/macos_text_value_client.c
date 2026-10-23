/* Independent C17 AXUIElement/AXObserver client: OS frameworks only. */
#include <ApplicationServices/ApplicationServices.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>
#define CHECK(x) do{if(!(x)){fprintf(stderr,"%s:%d: %s\n",__FILE__,__LINE__,#x);return 1;}}while(0)
static unsigned events;
static double now(void){struct timespec t;clock_gettime(CLOCK_MONOTONIC,&t);return t.tv_sec+t.tv_nsec/1.e9;}
static void tick(void){CFRunLoopRunInMode(kCFRunLoopDefaultMode,.02,true);}
static void settle(void){double end=now()+.25;while(now()<end)tick();}
static void observed(AXObserverRef observer,AXUIElementRef element,CFStringRef notification,void *user){
    (void)observer;(void)element;(void)user;if(CFEqual(notification,kAXValueChangedNotification))++events;
}
static int identified(AXUIElementRef element,unsigned id){
    CFTypeRef value=NULL;char bytes[40];snprintf(bytes,sizeof(bytes),"nexa-%016llx",(unsigned long long)id);
    CFStringRef wanted=CFStringCreateWithCString(NULL,bytes,kCFStringEncodingUTF8);
    AXError error=AXUIElementCopyAttributeValue(element,CFSTR("AXIdentifier"),&value);
    int yes=error==kAXErrorSuccess && value && CFGetTypeID(value)==CFStringGetTypeID() && CFEqual(value,wanted);
    if(value)CFRelease(value);CFRelease(wanted);return yes;
}
static AXUIElementRef find(AXUIElementRef root,unsigned id,unsigned depth,unsigned *budget){
    if(depth>64 || !*budget)return NULL;--*budget;if(identified(root,id))return (AXUIElementRef)CFRetain(root);
    CFTypeRef children=NULL;AXUIElementRef found=NULL;
    if(AXUIElementCopyAttributeValue(root,kAXChildrenAttribute,&children)==kAXErrorSuccess && children && CFGetTypeID(children)==CFArrayGetTypeID())
        for(CFIndex i=0;i<CFArrayGetCount(children) && !found;++i){CFTypeRef child=CFArrayGetValueAtIndex(children,i);if(CFGetTypeID(child)==AXUIElementGetTypeID())found=find((AXUIElementRef)child,id,depth+1,budget);}
    if(children)CFRelease(children);return found;
}
static AXUIElementRef wait_find(AXUIElementRef root,unsigned id){
    double end=now()+5;AXUIElementRef found=NULL;do{unsigned budget=8192;found=find(root,id,0,&budget);if(!found)tick();}while(!found && now()<end);return found;
}
static int value_equals(AXUIElementRef element,CFStringRef wanted){
    CFTypeRef value=NULL;AXError error=AXUIElementCopyAttributeValue(element,kAXValueAttribute,&value);
    int same=error==kAXErrorSuccess && value && CFGetTypeID(value)==CFStringGetTypeID() && CFEqual(value,wanted);if(value)CFRelease(value);return same;
}
static int wait_value(AXUIElementRef element,CFStringRef wanted){double end=now()+5;do{if(value_equals(element,wanted))return 1;tick();}while(now()<end);return 0;}
static int settable(AXUIElementRef element,int expected){Boolean yes=false;AXError error=AXUIElementIsAttributeSettable(element,kAXValueAttribute,&yes);
    fprintf(stderr,"external AXValue settable error=%d actual=%d expected=%d\n",(int)error,!!yes,expected);return error==kAXErrorSuccess && !!yes==expected;}
static int command(const char *directory,const char *name){
    static unsigned sequence;char request[512],reply[512];snprintf(request,sizeof(request),"%s/request",directory);snprintf(reply,sizeof(reply),"%s/reply",directory);
    FILE *file=fopen(request,"w");if(!file)return 0;fprintf(file,"%u %s\n",++sequence,name);fclose(file);
    double end=now()+5;do{unsigned serial=0;file=fopen(reply,"r");if(file){int fields=fscanf(file,"%u",&serial);fclose(file);if(fields==1 && serial==sequence)return 1;}tick();}while(now()<end);return 0;
}
static int retired(AXUIElementRef element){CFTypeRef value=NULL;AXError error=AXUIElementCopyAttributeValue(element,kAXRoleAttribute,&value);if(value)CFRelease(value);return error!=kAXErrorSuccess;}
int main(int argc,char **argv){
    if(argc!=2 && argc!=3)return 2;int trusted=AXIsProcessTrusted();printf("AXIsProcessTrusted=%d; no prompt requested\n",trusted);fflush(stdout);
    if(!trusted)return 77;if(!strcmp(argv[1],"--trust"))return 0;CHECK(argc==3);
    pid_t pid=(pid_t)strtol(argv[1],NULL,10);AXUIElementRef app=AXUIElementCreateApplication(pid);CHECK(app && AXUIElementSetMessagingTimeout(app,1.0)==kAXErrorSuccess);
    AXUIElementRef editor=wait_find(app,1200);if(!editor){CFRelease(app);return 78;}
    AXUIElementRef others[7];const unsigned ids[]={1201,1202,1203,1204,1205,1500,1600};
    for(unsigned i=0;i<7;++i){others[i]=wait_find(app,ids[i]);fprintf(stderr,"external AX id=%u found=%d\n",ids[i],others[i]!=NULL);CHECK(others[i] && settable(others[i],i==3 || i==4 || i==5));}
    CHECK(settable(editor,1) && value_equals(others[2],CFSTR("")));
    CFTypeRef held=NULL;CHECK(AXUIElementCopyAttributeValue(editor,kAXValueAttribute,&held)==kAXErrorSuccess && held && CFEqual(held,CFSTR("seed")));
    AXObserverRef observer=NULL;CHECK(AXObserverCreate(pid,observed,&observer)==kAXErrorSuccess && AXObserverAddNotification(observer,editor,kAXValueChangedNotification,NULL)==kAXErrorSuccess);
    CFRunLoopAddSource(CFRunLoopGetCurrent(),AXObserverGetRunLoopSource(observer),kCFRunLoopDefaultMode);settle();CHECK(!events);
    CHECK(command(argv[2],"pause"));CFStringRef unicode=CFSTR("東京🌍");
    CHECK(AXUIElementSetAttributeValue(editor,kAXValueAttribute,unicode)==kAXErrorSuccess);settle();
    CHECK(!events && value_equals(editor,CFSTR("seed")) && command(argv[2],"resume_seed"));
    CHECK(wait_value(editor,unicode) && command(argv[2],"verify_unicode"));settle();CHECK(events==1 && CFEqual(held,CFSTR("seed")));
    CHECK(AXUIElementSetAttributeValue(editor,kAXValueAttribute,unicode)==kAXErrorSuccess && command(argv[2],"verify_unicode"));settle();CHECK(events==1);
    CHECK(AXUIElementSetAttributeValue(editor,kAXValueAttribute,CFSTR(""))==kAXErrorSuccess && wait_value(editor,CFSTR("")) && command(argv[2],"verify_empty"));settle();CHECK(events==2);
    CHECK(AXUIElementSetAttributeValue(editor,kAXValueAttribute,CFSTR("seed"))==kAXErrorSuccess && wait_value(editor,CFSTR("seed")) && command(argv[2],"verify_seed"));settle();CHECK(events==3);
    CHECK(AXUIElementSetAttributeValue(others[3],kAXValueAttribute,CFSTR("new\nlines"))==kAXErrorSuccess && wait_value(others[3],CFSTR("new\nlines")) && command(argv[2],"verify_multiline"));
    const CFStringRef drafts[]={CFSTR("73.5"),CFSTR("invalid"),CFSTR("1000")};const char *checks[]={"verify_numeric","verify_invalid","verify_range"};
    for(unsigned i=0;i<3;++i)CHECK(AXUIElementSetAttributeValue(others[5],kAXValueAttribute,drafts[i])==kAXErrorSuccess && wait_value(others[5],drafts[i]) && command(argv[2],checks[i]));
    for(unsigned i=0;i<3;++i)(void)AXUIElementSetAttributeValue(others[i],kAXValueAttribute,CFSTR("forbidden"));
    (void)AXUIElementSetAttributeValue(others[6],kAXValueAttribute,CFSTR("forbidden"));CHECK(command(argv[2],"verify_seed"));settle();CHECK(events==3);
    printf("independent ValueChanged events=%u; admission/equal writes produced none\n",events);
    CFRunLoopRemoveSource(CFRunLoopGetCurrent(),AXObserverGetRunLoopSource(observer),kCFRunLoopDefaultMode);CFRelease(observer);CFRelease(held);CFRelease(editor);
    for(unsigned i=0;i<7;++i)CFRelease(others[i]);
    const char *transitions[]={"ancestry","detach","context","model"};
    for(unsigned forwarded=0;forwarded<2;++forwarded)for(unsigned i=0;i<4;++i){
        editor=wait_find(app,1200);CHECK(editor && command(argv[2],"pause"));
        CHECK(AXUIElementSetAttributeValue(editor,kAXValueAttribute,CFSTR("stale"))==kAXErrorSuccess);
        char name[32];snprintf(name,sizeof(name),"%c_%s",forwarded?'f':'p',transitions[i]);CHECK(command(argv[2],name) && retired(editor));
        (void)AXUIElementSetAttributeValue(editor,kAXValueAttribute,CFSTR("retired"));CHECK(command(argv[2],"verify_seed") && command(argv[2],"reset"));
        AXUIElementRef fresh=wait_find(app,1200);CHECK(fresh && !CFEqual(fresh,editor) && wait_value(fresh,CFSTR("seed")));
        CHECK(AXUIElementSetAttributeValue(fresh,kAXValueAttribute,CFSTR(""))==kAXErrorSuccess && wait_value(fresh,CFSTR("")) && command(argv[2],"verify_empty"));
        CHECK(command(argv[2],"reset"));CFRelease(fresh);CFRelease(editor);printf("external text stale forwarded=%u transition=%s preserved actual model; fresh retry passed\n",forwarded,transitions[i]);
    }
    CFRelease(app);puts("Independent AXValue Unicode/empty/multiline/numeric policies, protected/readonly, observer timing and eight stale transitions passed");return 0;
}
