/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResBuffGetF28(struct SPMResBuff *result, int *value)
{
    int ret = 1;

    if (result == 0 || value == 0)
        ret = 0;
    else
        *value = result->f28;
    return ret;
}
