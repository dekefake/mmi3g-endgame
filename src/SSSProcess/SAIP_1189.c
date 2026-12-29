/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip/saipmodule.h"

int SAIP_GetCDispatcherHandle(struct Saip *saip, void **cdispatcher) __asm__("FUN_08097f30");

int SAIP_GetCDispatcherHandle(struct Saip *saip, void **cdispatcher)
{
    int ret = 1;

    if (saip == 0)
        ret = 5;
    else if (cdispatcher == 0)
        ret = 4;
    else
        *cdispatcher = saip->cdispatcher;
    return ret;
}
