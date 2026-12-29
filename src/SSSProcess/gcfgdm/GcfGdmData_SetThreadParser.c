/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdmData_SetThreadParser(struct GdmData *d, void *v)
{
    int ret = 0;

    if (d == 0 || v == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait(d->mutex);
        if (d->threadParser != 0)
            ret = 1;
        else
            d->threadParser = v;
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
