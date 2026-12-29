/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResBuffFirst(struct SPMResBuff *result)
{
    if (result == 0)
        return 0;
    if (StarRec_PAL_MutexWait(result->mutex) != 0)
        return 0;
    result->previous = 0;
    result->current = result->first;
    return StarRec_PAL_MutexSignal(result->mutex) == 0;
}

int SPMResBuffRewind(struct SPMResBuff *result)
{
    if (result == 0)
        return 0;
    if (StarRec_PAL_MutexWait(result->mutex) != 0)
        return 0;
    result->current = 0;
    result->previous = 0;
    return StarRec_PAL_MutexSignal(result->mutex) == 0;
}
