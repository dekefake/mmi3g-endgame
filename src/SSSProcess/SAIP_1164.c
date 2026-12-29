/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip/saipmodule.h"

int SAIP_WaitSAIPMutex(struct Saip *saip) __asm__("FUN_080942b8");

int SAIP_WaitSAIPMutex(struct Saip *saip)
{
    int ret = 1;

    if (saip == 0)
        ret = 5;
    else if (saip->mutex == 0 || StarRec_PAL_MutexWait(saip->mutex) != 0)
        ret = 3;
    return ret;
}

int SAIP_SignalSAIPMutex(struct Saip *saip) __asm__("FUN_080942ec");

int SAIP_SignalSAIPMutex(struct Saip *saip)
{
    int ret = 1;

    if (saip == 0)
        ret = 5;
    else if (saip->mutex == 0 || StarRec_PAL_MutexSignal(saip->mutex) != 0)
        ret = 3;
    return ret;
}
