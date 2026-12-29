/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saipmodule.h"

int SAIPSrcData_SetF20(struct SAIPSrcData *src, int value)
{
    int ret = 1;

    if (src == 0 || value == 0)
        ret = 4;
    else
        src->f20 = value;
    return ret;
}
