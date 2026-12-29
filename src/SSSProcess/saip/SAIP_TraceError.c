/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saipmodule.h"

int SAIP_TraceError(void *cdispatcher, int instId, const char *name, const char *msg)
{
    int ret = 1;
    int res = 0;
    struct DynString *str = 0;
    int err = 0;

    if (cdispatcher == 0) {
        ret = 4;
    } else if (msg == 0) {
        ret = 4;
    } else if (name == 0 && instId == 0) {
        ret = 4;
    } else {
        if (dynstring_init(&str) != 0) {
            err = 1;
        } else if (name != 0) {
            if (dynstring_append(str, "%s:%s", name, msg) != 0)
                err = 1;
        } else {
            if (dynstring_append(str, "%s_%d:%s", "SAIP", instId, msg) != 0)
                err = 1;
        }
        if (err == 1) {
            if (CDispatcher_SendError2Router(cdispatcher, msg) != 0)
                ret = 3;
        } else {
            res = CDispatcher_SendError2Router(cdispatcher, str->text);
            if (res != 0)
                ret = 3;
        }
        if (str != 0)
            dynstring_deInit(&str);
    }
    return ret;
}

