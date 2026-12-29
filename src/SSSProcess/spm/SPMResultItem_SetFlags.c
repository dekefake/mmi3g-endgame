/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResultItem_SetFlags(struct SPMResultItem *item, int value)
{
    int ret = 1;

    if (item == 0 || value == 0 || value < 0)
        ret = 0;
    else
        item->flags = 0x80000000U | value;
    return ret;
}
