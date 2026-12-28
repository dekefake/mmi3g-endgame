/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sapdrv.h"

int sSapDrv_SendConnect(struct SapDrv *d)
{
    int ret = 0;
    char fmt[65];
    char args[58];

    memcpy(fmt, "dev_id=%d sap_role=%1d mux_chnl=%1d data_frmt=%1d beacon_per=%1d", 65);
    memcpy(args, "dev_id=xxx sap_role=x mux_chnl=x data_frmt=x beacon_per=x", 58);
    if (d == 0)
        ret = 2;
    else if (d->open != 1)
        ret = 1;
    else {
        StarRec_PAL_sprintf(args, fmt, d->id, 2, d->io.devId, 1, 0);
        if (d->io.send(d->io.handle, 0, args) != 0)
            ret = 1;
    }
    return ret;
}
