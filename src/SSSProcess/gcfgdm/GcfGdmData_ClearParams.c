/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

void internStarRec_PAL_free(void *p);

int GcfGdmData_ClearParams(struct GdmData *d)
{
    int ret = 0;

    if (d == 0 || d->params == 0) {
        ret = 1;
    } else {
        if (d->params->gddDir != 0) {
            internStarRec_PAL_free(d->params->gddDir);
            d->params->gddDir = 0;
        }
        if (d->params->gdbDir != 0) {
            internStarRec_PAL_free(d->params->gdbDir);
            d->params->gdbDir = 0;
        }
        if (d->params->gddName != 0) {
            internStarRec_PAL_free(d->params->gddName);
            d->params->gddName = 0;
        }
        if (d->params->gdbName != 0) {
            internStarRec_PAL_free(d->params->gdbName);
            d->params->gdbName = 0;
        }
        if (d->params->gddData != 0) {
            internStarRec_PAL_free(d->params->gddData);
            d->params->gddData = 0;
        }
        if (d->params->gdbData != 0) {
            internStarRec_PAL_free(d->params->gdbData);
            d->params->gdbData = 0;
        }
        d->params->gddSize = 0;
        d->params->gdbSize = 0;
        d->params->timeout = 0;
    }
    return ret;
}
