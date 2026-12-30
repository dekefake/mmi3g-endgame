/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdmData_SetEntries(struct GdmData *d, struct GdmEntry *v)
{
    int ret = 0;

    if (d == 0 || v == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait(d->mutex);
        d->entries = v;
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
