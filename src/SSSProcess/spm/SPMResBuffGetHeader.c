/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResBuffGetHeader(struct SPMResBuff *result, char **encoding, char **language, char **country, char *separator)
{
    if (result == 0 || encoding == 0 || language == 0 || country == 0 || separator == 0)
        return 0;
    if (StarRec_PAL_MutexWait(result->mutex) != 0)
        return 0;
    *encoding = result->encoding;
    *language = result->language;
    *country = result->country;
    *separator = result->separator;
    return StarRec_PAL_MutexSignal(result->mutex) == 0;
}
