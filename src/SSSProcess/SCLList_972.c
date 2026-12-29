/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/result.h"

int SPMResultItem_GetString(struct SPMResultItem *item, unsigned column, char **str) __asm__("FUN_0808273a");

int SPMResultItem_GetString(struct SPMResultItem *item, unsigned column, char **str)
{
    int ret = 1;

    if (item == 0 || str == 0)
        ret = 0;
    else
        *str = item->strings[column];
    return ret;
}
