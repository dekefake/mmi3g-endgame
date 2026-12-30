/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResBuffSetF40(struct SPMResBuff *result, int value)
{
    if (result == 0)
        return 0;
    if (StarRec_PAL_MutexWait(result->mutex) != 0)
        return 0;
    result->f40 = value;
    return StarRec_PAL_MutexSignal(result->mutex) == 0;
}
