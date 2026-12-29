/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResBuffGetEncoding(struct SPMResBuff *result, char **encoding)
{
    if (result == 0 || encoding == 0)
        return 0;
    if (StarRec_PAL_MutexWait(result->mutex) != 0)
        return 0;
    *encoding = result->encoding;
    return StarRec_PAL_MutexSignal(result->mutex) == 0;
}
