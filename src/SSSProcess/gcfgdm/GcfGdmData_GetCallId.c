/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdmData_GetCallId(struct GdmData *d, const char *name, int *id)
{
    int ret = 0;

    if (d == 0 || name == 0 || id == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait(d->mutex);
        *id = GcfGdm_Hash(name);
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
