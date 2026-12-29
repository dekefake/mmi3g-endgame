/* asmtree-cflags: -gcc=3.4 -Os -nameo-gcse */
#include "gcfgdm.h"

int StarRec_PAL_ThreadInit(void **thread, const char *name, int prio);

int GcfGdmData_StartThread(struct GdmData *d, const char *name)
{
    int ret = 0;

    if (d == 0 || name == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait(d->mutex);
        if (StarRec_PAL_ThreadInit(&d->thread, name, 3) != 0) {
            d->thread = 0;
            ret = 1;
        }
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
