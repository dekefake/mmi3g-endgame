/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdm_ChanStart(struct GdmChan *c, struct GdmDisp *disp)
{
    struct GdmData *ctx;

    if (c == 0)
        return 1;
    ctx = c->ctx;
    GcfGdmData_SetDisp(ctx, disp);
    GcfGdmData_SetState(ctx, 1);
    return 0;
}
