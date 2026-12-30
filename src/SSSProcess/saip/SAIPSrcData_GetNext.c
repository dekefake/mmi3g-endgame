/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saipmodule.h"

int SAIPSrcData_GetNext(struct SAIPSrcData *src, struct SAIPSrcData **next)
{
    int ret = 1;

    if (src == 0 || next == 0)
        ret = 4;
    else
        *next = src->next;
    return ret;
}
