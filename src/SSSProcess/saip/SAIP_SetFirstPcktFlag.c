/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saipmodule.h"

int SAIP_SetFirstPcktFlag(struct Saip *saip, int flag)
{
    int ret = 1;

    if (saip == 0)
        ret = 5;
    else
        saip->firstPcktFlag = flag;
    return ret;
}
