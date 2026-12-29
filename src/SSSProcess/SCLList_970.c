/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/result.h"

int SPMResultItem_SetF8(struct SPMResultItem *item, int value) __asm__("FUN_080826e0");

int SPMResultItem_SetF8(struct SPMResultItem *item, int value)
{
    int ret = 1;

    if (item == 0 || value == 0 || value < 0)
        ret = 0;
    else
        item->flags = 0x80000000U | value;
    return ret;
}
