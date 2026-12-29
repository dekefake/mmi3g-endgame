/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResBuffGetCount(struct SPMResBuff *result, int *value)
{
    int ret = 1;

    if (result == 0 || value == 0)
        ret = 0;
    else
        *value = result->count;
    return ret;
}
