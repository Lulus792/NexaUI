#include "macos_text_value_fixture.h"

static int operations(void) {
    scene s={0};CHECK(setup(&s)==0);id editor=[element(&s,1200) retain];
    CHECK(editor && [editor isAccessibilitySelectorAllowed:@selector(setAccessibilityValue:)]);
    CHECK([editor accessibilityIsAttributeSettable:NSAccessibilityValueAttribute] &&
          ![element(&s,1201) accessibilityIsAttributeSettable:NSAccessibilityValueAttribute] &&
          ![element(&s,1202) accessibilityIsAttributeSettable:NSAccessibilityValueAttribute] &&
          ![element(&s,1203) accessibilityIsAttributeSettable:NSAccessibilityValueAttribute] &&
          ![element(&s,1600) accessibilityIsAttributeSettable:NSAccessibilityValueAttribute]);
    CHECK(![element(&s,1201) isAccessibilitySelectorAllowed:@selector(setAccessibilityValue:)] &&
          ![element(&s,1202) isAccessibilitySelectorAllowed:@selector(setAccessibilityValue:)] &&
          ![element(&s,1203) isAccessibilitySelectorAllowed:@selector(setAccessibilityValue:)] &&
          ![element(&s,1600) isAccessibilitySelectorAllowed:@selector(setAccessibilityValue:)]);
    NSString *held=[[editor accessibilityValue] retain];
    NSMutableString *input=[NSMutableString stringWithString:@"東京🌍"];
    [editor setAccessibilityValue:input];[input setString:@"changed after admission"];
    CHECK(text(s.fields[0],"seed")==0 && advance(&s,1)==0 && text(s.fields[0],"\xe6\x9d\xb1\xe4\xba\xac\xf0\x9f\x8c\x8d")==0);
    CHECK([[editor accessibilityValue] isEqual:@"東京🌍"] && [held isEqual:@"seed"] && text(s.fields[5],"peer")==0);
    [editor setAccessibilityValue:@""];CHECK(advance(&s,1)==0 && text(s.fields[0],"")==0);
    [element(&s,1204) setAccessibilityValue:@"new\nlines"];CHECK(advance(&s,1)==0 && text(s.fields[4],"new\nlines")==0);
    [element(&s,1500) setAccessibilityValue:@"73.5"];CHECK(advance(&s,1)==0);double number=0;
    nx_utf8_span draft;CHECK(nx_numeric_field_text(s.number,&draft)==NX_OK && draft.length==4 && !memcmp(draft.data,"73.5",4));
    CHECK(nx_numeric_field_value(s.number,&number)==NX_OK && number==42);
    [held release];[editor release];CHECK(cleanup(&s)==0);puts("AppKit owned editable Value Unicode/empty/multiline/numeric/model isolation passed");return 0;
}

static int history_command(scene *s,uint32_t command) {
    nx_event e={0};e.type=NX_EVENT_TEXT_COMMAND;e.text_command=command;
    CHECK(nx_context_queue_event(s->ctx,&e)==NX_OK && publish(s)==0);return 0;
}
static int history(void) {
    scene s={0};CHECK(setup(&s)==0 && nx_focus_set(s.ctx,1200)==NX_OK);
    CHECK(history_command(&s,NX_TEXT_COMMAND_DOCUMENT_END)==0 && history_command(&s,NX_TEXT_COMMAND_MOVE_BACKWARD|NX_TEXT_COMMAND_EXTEND_SELECTION)==0);
    size_t a=0,c=0;CHECK(nx_text_field_selection(s.fields[0],&a,&c)==NX_OK && a==4 && c==3);
    [element(&s,1200) setAccessibilityValue:@"world"];CHECK(advance(&s,1)==0 && text(s.fields[0],"world")==0 && nx_focus_id(s.ctx)==1200);
    CHECK(history_command(&s,NX_TEXT_COMMAND_UNDO)==0 && text(s.fields[0],"seed")==0 && nx_text_field_selection(s.fields[0],&a,&c)==NX_OK && a==4 && c==3);
    [element(&s,1200) setAccessibilityValue:@"seed"];CHECK(advance(&s,1)==0 && nx_text_field_selection(s.fields[0],&a,&c)==NX_OK && a==4 && c==3);
    CHECK(history_command(&s,NX_TEXT_COMMAND_REDO)==0 && text(s.fields[0],"world")==0 && text(s.fields[5],"peer")==0 && nx_focus_id(s.ctx)==1200);
    CHECK(cleanup(&s)==0);puts("AppKit native Value preserves focus/peer and reversed-selection undo/redo across equal replacement passed");return 0;
}
static int boundaries(void) {
    scene s={0};CHECK(setup(&s)==0);id editor=[element(&s,1200) retain];
    unichar invalid=0xd800,nul[]={'a',0,'b'};
    NSString *surrogate=[[NSString alloc] initWithCharacters:&invalid length:1];
    NSString *embedded=[[NSString alloc] initWithCharacters:nul length:3];
    for(id value in @[@1,embedded,@"a\rb",@"a\nb",@"a\r\nb"])CHECK(!admit(editor,value));
    CHECK(!admit(editor,nil) && !admit(editor,surrogate) && advance(&s,0)==0 && text(s.fields[0],"seed")==0);
    char *bytes=malloc(65538);CHECK(bytes);memset(bytes,'x',65537);bytes[65537]=0;
    NSString *tooLarge=[[NSString alloc] initWithBytes:bytes length:65537 encoding:NSUTF8StringEncoding];
    CHECK(!admit(editor,tooLarge));NSString *maximum=[[NSString alloc] initWithBytes:bytes length:65536 encoding:NSUTF8StringEncoding];
    CHECK(admit(editor,maximum) && advance(&s,1)==0);bytes[65536]=0;CHECK(text(s.fields[0],bytes)==0);
    [editor setAccessibilityValue:@"retry"];CHECK(advance(&s,1)==0 && text(s.fields[0],"retry")==0);
    for(NSString *draft in @[@"invalid",@"1000",@""]) {
        [element(&s,1500) setAccessibilityValue:draft];CHECK(advance(&s,1)==0);
        nx_utf8_span got;double number=0;CHECK(nx_numeric_field_text(s.number,&got)==NX_OK && got.length==[draft lengthOfBytesUsingEncoding:NSUTF8StringEncoding]);
        CHECK(!got.length || !memcmp(got.data,[draft UTF8String],got.length));
        CHECK(nx_numeric_field_value(s.number,&number)==NX_OK && number==42);
    }
    [maximum release];[tooLarge release];[embedded release];[surrogate release];free(bytes);[editor release];
    CHECK(cleanup(&s)==0);puts("AppKit whole-value malformed/65536-byte bounds and numeric draft policy passed");return 0;
}

typedef struct worker {id editor;int allowed,element;id value;} worker;
static void *work(void *p) {
    @autoreleasepool {worker *w=p;w->allowed=[w->editor isAccessibilitySelectorAllowed:@selector(setAccessibilityValue:)];
        w->element=[w->editor isAccessibilityElement];w->value=[[w->editor accessibilityValue] retain];
        [w->editor setAccessibilityValue:@"worker"];return NULL;}
}
static int worker_rejection(void) {
    scene s={0};CHECK(setup(&s)==0);worker w={[element(&s,1200) retain],1,1,nil};pthread_t t;
    CHECK(pthread_create(&t,NULL,work,&w)==0 && pthread_join(t,NULL)==0 && !w.allowed && !w.element && !w.value);
    CHECK(advance(&s,0)==0 && text(s.fields[0],"seed")==0);[w.editor release];CHECK(cleanup(&s)==0);
    puts("AppKit worker setter/query rejection passed");return 0;
}

typedef struct callback {scene *s;int kind,fired,error,accepted,rejected;id held;} callback;
static void change(void *user) {
    callback *c=user;scene *s=c->s;++c->fired;
    switch(c->kind) {
    case 0:c->error=publish(s)||publish(s);break;
    case 1:c->error=nx_window_publish_semantics(s->window,NULL)!=NX_OK;break;
    case 2:{nx_window *w=s->window;s->window=NULL;nx_window_destroy(w);break;}
    case 3:c->error=nx_text_field_set_text(s->fields[0],"seed",4)!=NX_OK || publish(s);break;
    case 4:c->error=nx_text_field_set_read_only(s->fields[0],1)!=NX_OK || publish(s) ||
        nx_text_field_set_read_only(s->fields[0],0)!=NX_OK || publish(s);break;
    case 5:s->kind=2;c->error=publish(s);break;
    case 6:
        for(uint64_t i=1;i<65;++i) {if(admit(element(s,1200+i),@"nested"))++c->accepted;else ++c->rejected;}break;
    case 7:s->disabled=1;c->error=publish(s);s->disabled=0;c->error|=publish(s);break;
    case 8:{nx_text_field *normal=s->fields[0],*protected=NULL;
        c->error=nx_text_field_create_password("seed",4,&protected)!=NX_OK;
        if(!c->error){s->fields[0]=protected;s->password=1;c->error=publish(s);
            s->fields[0]=normal;s->password=0;nx_text_field_destroy(protected);c->error|=publish(s);}break;}
    case 9:{nx_text_field *replacement=NULL;c->error=nx_text_field_create("seed",4,131072,&replacement)!=NX_OK;
        if(!c->error){nx_text_field_destroy(s->fields[0]);s->fields[0]=replacement;c->error=publish(s);}break;}
    case 10:s->kind=1;c->error=publish(s);break;
    }
}
@interface NXCallbackString : NSString {
@public NSString *backing;void (*hook)(void *);void *user;int stage,lengths,fired;
}
@end
@implementation NXCallbackString
- (void)dealloc {[backing release];[super dealloc];}
- (void)touch:(int)at {if(at==stage && hook){void (*f)(void *)=hook;hook=NULL;++fired;f(user);}}
- (BOOL)isKindOfClass:(Class)type {[self touch:0];return [backing isKindOfClass:type];}
- (NSUInteger)length {[self touch:++lengths==1?1:4];return [backing length];}
- (unichar)characterAtIndex:(NSUInteger)at {return [backing characterAtIndex:at];}
- (void)getCharacters:(unichar *)bytes range:(NSRange)range {[backing getCharacters:bytes range:range];}
- (NSUInteger)lengthOfBytesUsingEncoding:(NSStringEncoding)encoding {[self touch:2];return [backing lengthOfBytesUsingEncoding:encoding];}
- (BOOL)getBytes:(void *)bytes maxLength:(NSUInteger)maximum usedLength:(NSUInteger *)used encoding:(NSStringEncoding)encoding
    options:(NSStringEncodingConversionOptions)options range:(NSRange)range remainingRange:(NSRange *)remaining {
    [self touch:3];return [backing getBytes:bytes maxLength:maximum usedLength:used encoding:encoding options:options range:range remainingRange:remaining];
}
@end
static NXCallbackString *callback_string(callback *c,int stage) {
    NXCallbackString *s=[NXCallbackString new];s->backing=[@"outer" copy];s->hook=change;s->user=c;s->stage=stage;return s;
}
static int string_callouts(void) {
    for(int stage=0;stage<5;++stage)for(int kind=0;kind<=10;++kind) {
        if(kind==6)continue;
        scene s={0};CHECK(setup(&s)==0);id held=[element(&s,1200) retain];callback c={&s,kind,0,0,0,0,held};
        NXCallbackString *value=callback_string(&c,stage);
        int accepted=admit(held,value);
        if(value->fired!=1 || c.fired!=1 || c.error || accepted)fprintf(stderr,"string stage=%d kind=%d fired=%d/%d error=%d accepted=%d\n",stage,kind,value->fired,c.fired,c.error,accepted);
        CHECK(value->fired==1 && c.fired==1 && !c.error && !accepted);
        if(s.window){size_t n=99;CHECK(nx_window_route_events(s.window,s.ctx,&n)==NX_OK && !n);}
        CHECK(frame(&s)==0 && text(s.fields[0],"seed")==0);
        if(s.window) {
            CHECK(nx_window_publish_semantics(s.window,s.ctx)==NX_OK);
            id fresh=element(&s,1200);CHECK(admit(fresh,@"fresh") && advance(&s,1)==0 && text(s.fields[0],"fresh")==0);
        }
        [value release];[held release];CHECK(cleanup(&s)==0);
    }
    puts("AppKit all five NSString call-outs reject double publication/retirement/policy/identity/ancestry changes; fresh retry passed");return 0;
}

static int stale(void) {
    for(int forwarded=0;forwarded<2;++forwarded)for(int kind=1;kind<=10;++kind) {
        if(kind==6)continue;
        scene s={0};CHECK(setup(&s)==0);id held=[element(&s,1200) retain];CHECK(admit(held,@"stale"));
        if(forwarded){size_t n=0;CHECK(nx_window_route_events(s.window,s.ctx,&n)==NX_OK && n==1);}
        callback c={&s,kind,0,0,0,0,held};change(&c);CHECK(c.fired==1 && !c.error);
        if(s.window){size_t n=99;CHECK(nx_window_route_events(s.window,s.ctx,&n)==NX_OK && !n);}
        CHECK(frame(&s)==0);nx_utf8_span actual;CHECK(nx_text_field_text(s.fields[0],&actual)==NX_OK);
        fprintf(stderr,"text stale forwarded=%d kind=%d actual=%.*s\n",forwarded,kind,(int)actual.length,actual.data);
        CHECK(text(s.fields[0],"seed")==0);[held release];CHECK(cleanup(&s)==0);
    }
    puts("AppKit pending/forwarded native text lease transitions passed");return 0;
}

static int slots(void) {
    for(int nested=0;nested<3;++nested) {
        scene s={0};s.plain=1;s.field_count=65;CHECK(setup(&s)==0);
        callback c={&s,6,0,0,0,0,nil};
        if(nested==1) {
            NXCallbackString *value=callback_string(&c,1);
            CHECK(admit(element(&s,1200),value) && c.fired==1 && !c.error && c.accepted==63 && c.rejected==1);[value release];
        } else if(nested==2) {
            CHECK(admit(element(&s,1200),@"outer"));s.core.hook=change;s.core.user=&c;s.core.when=1;
        } else {
            for(uint64_t i=0;i<64;++i)CHECK(admit(element(&s,1200+i),@"queued"));
            CHECK(!admit(element(&s,1264),@"excess"));
        }
        if(nested==2) {
            /* A route call visits only the queue present at entry. The 63 new
               native requests stay charged until the next route, in this frame. */
            size_t n=0;CHECK(nx_window_route_events(s.window,s.ctx,&n)==NX_OK && n==1);
            CHECK(!s.core.hook && c.fired==1 && !c.error && c.accepted==63 && c.rejected==1);
            CHECK(!admit(element(&s,1264),@"still full") && advance(&s,63)==0);
        } else CHECK(advance(&s,64)==0);
        for(size_t i=0;i<65;++i)CHECK(text(s.fields[i],i==64?"seed":nested?(i?"nested":"outer"):"queued")==0);
        CHECK(admit(element(&s,1264),@"retry") && advance(&s,1)==0 && text(s.fields[64],"retry")==0);
        CHECK(cleanup(&s)==0);
    }
    puts("AppKit pending/NSString/core allocator in-flight64-slot boundary with actual64 model updates passed");return 0;
}
static int core_callouts(void) {
    {
        scene s={0};CHECK(setup(&s)==0 && admit(element(&s,1200),@"retry"));s.core.fail=1;
        size_t n=99;CHECK(nx_window_route_events(s.window,s.ctx,&n)==NX_ERROR_MEMORY && !n && !s.core.fail);
        CHECK(text(s.fields[0],"seed")==0 && advance(&s,1)==0 && text(s.fields[0],"retry")==0 && advance(&s,0)==0);
        CHECK(cleanup(&s)==0);
    }
    for(int kind=1;kind<=2;++kind) {
        scene s={0};CHECK(setup(&s)==0);id held=[element(&s,1200) retain];CHECK(admit(held,@"stale"));
        callback c={&s,kind,0,0,0,0,held};s.core.hook=change;s.core.user=&c;s.core.when=1;
        size_t n=99;nx_window *w=s.window;CHECK(nx_window_route_events(w,s.ctx,&n)==NX_OK && !n && c.fired==1 && !c.error);
        CHECK(![held isAccessibilityElement] && frame(&s)==0 && text(s.fields[0],"seed")==0);
        [held release];CHECK(cleanup(&s)==0);
    }
    for(int when=1;when<=2;++when)for(int kind=1;kind<=2;++kind) {
        scene s={0};CHECK(setup(&s)==0 && publish(&s)==0);id held=[element(&s,1200) retain];
        char bytes[8192];memset(bytes,'s',sizeof(bytes));NSString *large=[[NSString alloc] initWithBytes:bytes length:sizeof(bytes) encoding:NSUTF8StringEncoding];
        CHECK(admit(held,large));size_t n=0;CHECK(nx_window_route_events(s.window,s.ctx,&n)==NX_OK && n==1);
        callback c={&s,kind,0,0,0,0,held};s.core.hook=change;s.core.user=&c;s.core.when=when;s.core.threshold=8193;s.core.free_after_allocate=when==2;
        CHECK(frame(&s)==0);fprintf(stderr,"text reserve callback when=%d kind=%d bytes=%zu fired=%d\n",when,kind,s.core.hook_bytes,c.fired);
        CHECK(!s.core.hook && c.fired==1 && !c.error && ![held isAccessibilityElement] && text(s.fields[0],"seed")==0);
        [large release];[held release];CHECK(cleanup(&s)==0);
    }
    puts("AppKit core-copy OOM retry and allocation/release before commit detach/destroy lifetime passed");return 0;
}
int main(int argc,char **argv) {@autoreleasepool{
    if(argc==2) {
        if(!strcmp(argv[1],"operations"))return operations();if(!strcmp(argv[1],"bounds"))return boundaries();
        if(!strcmp(argv[1],"history"))return history();
        if(!strcmp(argv[1],"worker"))return worker_rejection();if(!strcmp(argv[1],"strings"))return string_callouts();
        if(!strcmp(argv[1],"stale"))return stale();if(!strcmp(argv[1],"slots"))return slots();
        if(!strcmp(argv[1],"core"))return core_callouts();return 2;
    }
    CHECK(operations()==0 && history()==0 && boundaries()==0 && worker_rejection()==0 && string_callouts()==0 && stale()==0 && slots()==0 && core_callouts()==0);
    puts("Hidden AppKit editable Value native checks passed");return 0;
}}
