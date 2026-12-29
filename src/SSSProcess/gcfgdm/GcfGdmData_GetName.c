/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdmData_GetName(struct GdmData *d, char ***out)
{
    int ret = 0;

    if (d == 0 || out == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait(d->mutex);
        if (d->name == 0)
            ret = 1;
        else
            *out = d->name;
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
