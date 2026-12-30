/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdmData_SetRequest(struct GdmData *d, const char *request)
{
    int ret;

    if (d == 0 || request == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait(d->mutex);
        ret = GcfGdm_SetString(&d->request, request);
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
