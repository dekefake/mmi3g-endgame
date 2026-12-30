/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResBuffSetColumns(struct SPMResBuff *result, int columns)
{
    if (result == 0 || columns <= 0)
        return 0;
    if (StarRec_PAL_MutexWait(result->mutex) != 0)
        return 0;
    result->columns = columns;
    return StarRec_PAL_MutexSignal(result->mutex) == 0;
}

int SPMResBuffGetColumns(struct SPMResBuff *result, int *columns)
{
    if (result == 0 || columns == 0)
        return 0;
    if (StarRec_PAL_MutexWait(result->mutex) != 0)
        return 0;
    *columns = result->columns;
    return StarRec_PAL_MutexSignal(result->mutex) == 0;
}
