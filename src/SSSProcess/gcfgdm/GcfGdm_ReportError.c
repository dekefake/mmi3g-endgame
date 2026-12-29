/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdm_ReportError(struct GdmChan *c, int src, int code)
{
    int result = 0;

    GcfGdm_SendError(c, src, code, &result);
    if (result == 1) {
        GcfGdm_Reset(c);
        if (GcfGdm_SetStateName(c, "ERROR") != 0)
            GcfGdm_SendError(c, 0, 24, 0);
    }
    return result;
}
