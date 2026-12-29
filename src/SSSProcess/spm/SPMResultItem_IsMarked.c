/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResultItem_IsMarked(struct SPMResultItem *item, int *marked)
{
    int ret = 1;

    if (item == 0 || marked == 0)
        ret = 0;
    else
        *marked = item->flags >> 31;
    return ret;
}
