/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip/saipmodule.h"

int SAIP_GetOperationMode(struct Saip *saip, unsigned int *mode) __asm__("FUN_08094644");

int SAIP_GetOperationMode(struct Saip *saip, unsigned int *mode)
{
    int ret = 1;

    if (saip == 0)
        ret = 5;
    else if (mode == 0)
        ret = 4;
    else
        *mode = saip->state;
    return ret;
}
