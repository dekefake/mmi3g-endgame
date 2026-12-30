/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdm_ChanCall(struct GdmChan *c, struct GdmDisp *disp)
{
    int ret = 1;
    int (*fn)(struct GdmChan *c, struct GdmDisp *disp) = 0;

    if (c != 0) {
        GcfGdmData_GetCallFn(c->ctx, &fn);
        ret = fn(c, disp);
    }
    return ret;
}
