/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdmData_GetPending(struct GdmData *d, struct GdmPending **out)
{
    int ret = 0;

    if (d == 0 || out == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait(d->mutex);
        if (d->pending == 0)
            ret = 1;
        else
            *out = d->pending;
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
