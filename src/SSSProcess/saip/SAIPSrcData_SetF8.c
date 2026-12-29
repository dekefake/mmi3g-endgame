/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saipmodule.h"

int SAIPSrcData_SetF8(struct SAIPSrcData *src, int value)
{
    int ret = 1;

    if (src == 0)
        ret = 4;
    else if (value <= 0)
        ret = 4;
    else
        src->f8 = value;
    return ret;
}
