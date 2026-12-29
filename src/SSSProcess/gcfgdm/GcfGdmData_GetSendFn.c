/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdmData_GetSendFn(struct GdmData *d, int (**out)(struct GdmChan *c, const char *msg))
{
    int ret = 0;

    if (d == 0 || out == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait(d->mutex);
        if (d->states == 0)
            ret = 1;
        else
            *out = d->states[d->state].send;
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
