/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip/saipmodule.h"

int SAIP_GetDevDataList(struct Saip *saip, void **list) __asm__("FUN_08094274");

int SAIP_GetDevDataList(struct Saip *saip, void **list)
{
    int ret = 1;

    if (saip == 0)
        ret = 5;
    else if (list == 0)
        ret = 4;
    else
        *list = saip->devDataList;
    return ret;
}
