/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdm_ChanReinit(struct GdmChan *c)
{
    return GcfGdm_ChanInit(c, 1);
}
