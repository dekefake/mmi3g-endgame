/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdm_Send(struct GdmChan *c, char *msg)
{
    int ret = 0;
    struct GdmData *d;

    if (c == 0 || msg == 0) {
        ret = 1;
    } else {
        d = c->ctx;
        StarRec_PAL_MutexWait(d->mutex);
        if (d->disp == 0)
            ret = 1;
        else
            ret = GcfGdm_Dispatch(d->disp, msg, c, 0);
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
