/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdm_RunInit(struct GdmChan **pc)
{
    int ret = 4;
    int (*fn)(struct GdmChan **pc) = 0;

    if (pc != 0 && *pc != 0 && (*pc)->ctx != 0) {
        GcfGdmData_GetInitFn((*pc)->ctx, &fn);
        if (fn != 0)
            ret = fn(pc);
    }
    return ret;
}
