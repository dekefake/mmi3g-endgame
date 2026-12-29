/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/result.h"

int SPMResultItem_SetString(struct SPMResultItem *item, int column, char *str) __asm__("FUN_0808267c");

int SPMResultItem_SetString(struct SPMResultItem *item, int column, char *str)
{
    int ret = 1;

    if (item == 0 || str == 0 || column < 0)
        ret = 0;
    else
        item->strings[column] = str;
    return ret;
}
