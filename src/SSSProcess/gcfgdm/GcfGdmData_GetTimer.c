/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdmData_GetTimer(struct GdmData *d, void **a, int *b)
{
    int ret = 0;

    if (d == 0 || a == 0 || b == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait(d->mutex);
        *a = d->timer;
        *b = d->timerId;
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
