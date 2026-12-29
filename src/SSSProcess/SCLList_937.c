/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/result.h"

int SPMResultItem_SetDuplicate(struct SPMResultItem *item) __asm__("FUN_080818c4");

int SPMResultItem_SetDuplicate(struct SPMResultItem *item)
{
    int ret = 1;

    if (item == 0)
        ret = 0;
    else
        item->flags &= 0x7fffffff;
    return ret;
}
