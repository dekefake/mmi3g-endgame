/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saipmodule.h"

int SAIP_SetOperationMode(struct Saip *saip, unsigned int mode)
{
    int ret = 1;

    if (saip == 0)
        ret = 5;
    else
        saip->state = mode;
    return ret;
}
