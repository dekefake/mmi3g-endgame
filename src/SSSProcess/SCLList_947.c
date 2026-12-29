/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/result.h"

int SPMResult_SetColumns(struct SPMResult *result, int columns) __asm__("FUN_08081ec0");

int SPMResult_SetColumns(struct SPMResult *result, int columns)
{
    if (result == 0 || columns <= 0)
        return 0;
    if (StarRec_PAL_MutexWait(result->mutex) != 0)
        return 0;
    result->columns = columns;
    return StarRec_PAL_MutexSignal(result->mutex) == 0;
}

int SPMResult_GetColumns(struct SPMResult *result, int *columns) __asm__("FUN_08081f0c");

int SPMResult_GetColumns(struct SPMResult *result, int *columns)
{
    if (result == 0 || columns == 0)
        return 0;
    if (StarRec_PAL_MutexWait(result->mutex) != 0)
        return 0;
    *columns = result->columns;
    return StarRec_PAL_MutexSignal(result->mutex) == 0;
}
