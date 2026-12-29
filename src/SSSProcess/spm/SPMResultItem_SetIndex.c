/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResultItem_SetIndex(struct SPMResultItem *item, unsigned value)
{
    int ret = 1;

    if (item == 0)
        ret = 0;
    else
        item->index = value;
    return ret;
}

int SPMResultItem_SetF8(struct SPMResultItem *item, int value)
{
    int ret = 1;

    if (item == 0)
        ret = 0;
    else
        item->f8 = value;
    return ret;
}
