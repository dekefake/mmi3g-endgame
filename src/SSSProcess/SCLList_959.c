/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/result.h"

int SPMResult_SetF44(struct SPMResult *result, int value) __asm__("FUN_080822f0");

int SPMResult_SetF44(struct SPMResult *result, int value)
{
    if (result == 0)
        return 0;
    if (StarRec_PAL_MutexWait(result->mutex) != 0)
        return 0;
    result->f44 = value;
    return StarRec_PAL_MutexSignal(result->mutex) == 0;
}
