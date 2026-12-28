/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int SSDsr_SendEvent2Router(struct SSDsr *handle, const char *name)
{
    struct DynString *text = 0;
    struct SSDsr *dsr = 0;

    if (handle == 0)
        return 0;
    dsr = handle;
    if (dynstring_init(&text) != 0)
        return 0;
    if (dynstring_append(text, "EVNT ") != 0)
        return 0;
    if (dynstring_append(text, dsr->id->text) != 0)
        return 0;
    if (dynstring_append(text, " NAME=") != 0)
        return 0;
    if (dynstring_append(text, name) != 0)
        return 0;
    if (dynstring_append(text, ";") != 0)
        return 0;
    if (CDispatcher_SendMsg2Router(dsr->router, text->text) != 0) {
        if (text != 0)
            dynstring_deInit(&text);
        CDispatcher_SendError2Router(dsr->router, "ERROR: SSDsr_SendEvent2Router() transmit event failed");
        return 0;
    }
    if (text != 0)
        dynstring_deInit(&text);
    return 1;
}
