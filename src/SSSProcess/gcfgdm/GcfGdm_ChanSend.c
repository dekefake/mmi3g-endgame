/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdm_ChanSend(struct GdmChan *c, const char *msg)
{
    int ret = 1;
    int (*fn)(struct GdmChan *c, const char *msg) = 0;

    if (c != 0) {
        GcfGdmData_GetSendFn(c->ctx, &fn);
        ret = fn(c, msg);
    }
    return ret;
}
