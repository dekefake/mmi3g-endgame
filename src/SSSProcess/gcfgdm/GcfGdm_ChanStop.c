/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdm_ChanStop(struct GdmChan *c, struct GdmDisp *disp)
{
    if (c == 0)
        return 1;
    GcfGdmData_SetDisp(c->ctx, disp);
    return 0;
}
