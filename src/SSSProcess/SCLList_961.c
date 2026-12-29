/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/result.h"

int SPMResult_First(struct SPMResult *result) __asm__("FUN_08082358");

int SPMResult_First(struct SPMResult *result)
{
    if (result == 0)
        return 0;
    if (StarRec_PAL_MutexWait(result->mutex) != 0)
        return 0;
    result->previous = 0;
    result->current = result->first;
    return StarRec_PAL_MutexSignal(result->mutex) == 0;
}

int SPMResult_Rewind(struct SPMResult *result) __asm__("FUN_08082398");

int SPMResult_Rewind(struct SPMResult *result)
{
    if (result == 0)
        return 0;
    if (StarRec_PAL_MutexWait(result->mutex) != 0)
        return 0;
    result->current = 0;
    result->previous = 0;
    return StarRec_PAL_MutexSignal(result->mutex) == 0;
}
