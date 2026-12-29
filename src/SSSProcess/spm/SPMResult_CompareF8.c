/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResult_CompareF8(struct SPMResultItem **a, struct SPMResultItem **b)
{
    if (a == 0 || b == 0)
        return 0;
    if ((unsigned)(*a)->f8 < (unsigned)(*b)->f8)
        return -1;
    if ((*a)->f8 == (*b)->f8)
        return 0;
    return 1;
}
