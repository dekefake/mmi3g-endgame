/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdmData_SetDisp(struct GdmData *d, struct GdmDisp *v)
{
    int ret = 0;

    if (d == 0 || v == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait(d->mutex);
        d->disp = v;
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
