/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdmData_FreeGdm(struct GdmData *d)
{
    struct Gdm *g = 0;
    int ret = 0;

    if (d == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait(d->mutex);
        if (d->gdm != 0) {
            g = d->gdm;
            d->gdm = 0;
            if (GDM_Free(&g) != 0)
                ret = 1;
        }
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
