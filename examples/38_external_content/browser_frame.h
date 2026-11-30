#ifndef EXAMPLE_CONTENT_BROWSER_FRAME_H
#define EXAMPLE_CONTENT_BROWSER_FRAME_H

#include "surface.h"

#define CONTENT_BROWSER_TEXT_LIMIT 256u
enum content_browser_edit_kind {
    CONTENT_BROWSER_FOCUS=5, CONTENT_BROWSER_PREEDIT, CONTENT_BROWSER_COMMIT, CONTENT_BROWSER_BLUR,
    CONTENT_BROWSER_MOUSE_MOVE, CONTENT_BROWSER_MOUSE_DOWN, CONTENT_BROWSER_MOUSE_UP,
    CONTENT_BROWSER_MOUSE_WHEEL, CONTENT_BROWSER_MOUSE_CANCEL, CONTENT_BROWSER_KEY=15
};
typedef struct content_browser_pointer {
    int32_t x,y,delta_x,delta_y; /* CSS pixels in units of 1/256. */
    uint32_t button,modifiers;
} content_browser_pointer;
typedef struct content_browser_edit {
    unsigned kind;
    int32_t begin, end; /* UTF-8 byte offsets, or -1 for hidden composition caret. */
    size_t length;
    char text[CONTENT_BROWSER_TEXT_LIMIT+1u];
    content_browser_pointer pointer;
    nx_key key;
    uint32_t key_modifiers;
    int key_repeat;
} content_browser_edit;

enum content_browser_focus {
    CONTENT_BROWSER_FOCUS_OUTSIDE, CONTENT_BROWSER_FOCUS_CONTROL, CONTENT_BROWSER_FOCUS_EDITABLE
};
typedef struct content_browser_reply {
    enum content_browser_focus focus;
    nx_rect caret;
} content_browser_reply;

const char *content_browser_key_code(nx_key key,uint32_t modifiers);

/* Request one complete CPU frame from the app's private browser service.
   The worker calls this with an owned absolute socket path. On success the
   caller owns a free-compatible snapshot for this request and sequence. */
nx_result content_browser_frame(const char *socket_path,content_request request,
    uint64_t sequence,unsigned kind,void **out,size_t *bytes);
nx_result content_browser_edit_frame(const char *socket_path,content_request request,
    uint64_t sequence,const content_browser_edit *edit,void **out,size_t *bytes,content_browser_reply *reply);
nx_result content_browser_ax_frame(const char *socket_path,content_request request,
    uint64_t sequence,unsigned kind,content_ax_action action,void **out,size_t *bytes);

#endif
