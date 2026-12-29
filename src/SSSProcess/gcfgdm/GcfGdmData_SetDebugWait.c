/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdmData_SetDebugWait(struct GdmData *d, int v)
{
    int ret = 0;

    if (d == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait(d->mutex);
        d->debugWait = v;
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
