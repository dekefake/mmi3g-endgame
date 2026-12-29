/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/result.h"

int SPMResult_GetList(struct SPMResult *result, char **list) __asm__("FUN_080825bc");

int SPMResult_GetList(struct SPMResult *result, char **list)
{
    if (result == 0 || list == 0)
        return 0;
    if (StarRec_PAL_MutexWait(result->mutex) != 0)
        return 0;
    *list = result->f56;
    return StarRec_PAL_MutexSignal(result->mutex) == 0;
}
