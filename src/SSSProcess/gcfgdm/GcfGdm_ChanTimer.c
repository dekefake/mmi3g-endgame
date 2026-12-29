/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdm_ChanTimer(struct GdmChan *c)
{
    int ret = 1;
    int (*fn)(struct GdmChan *c) = 0;

    if (c != 0) {
        GcfGdmData_GetTimerFn(c->ctx, &fn);
        ret = fn(c);
    }
    return ret;
}
