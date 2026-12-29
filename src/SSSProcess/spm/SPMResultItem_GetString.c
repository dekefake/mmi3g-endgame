/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResultItem_GetString(struct SPMResultItem *item, unsigned column, char **str)
{
    int ret = 1;

    if (item == 0 || str == 0)
        ret = 0;
    else
        *str = item->strings[column];
    return ret;
}
