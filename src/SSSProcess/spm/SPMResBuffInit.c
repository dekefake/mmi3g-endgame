/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResBuffInit(struct SPMResBuff **result, int max)
{
    int ret = 1;

    if (max > 0 && result != 0) {
        *result = internStarRec_PAL_malloc(72);
        if (*result == 0) {
            ret = 0;
        } else if (StarRec_PAL_MutexInit(&(*result)->mutex) != 0) {
            ret = 0;
        } else {
            (*result)->first = 0;
            (*result)->last = 0;
            (*result)->current = 0;
            (*result)->previous = 0;
            (*result)->count = 0;
            (*result)->max = max;
            (*result)->f28 = 0;
            (*result)->columns = 0;
            (*result)->entries = 0;
            (*result)->encoding = 0;
            (*result)->language = 0;
            (*result)->country = 0;
            (*result)->f40 = 0;
            (*result)->f44 = 0;
            (*result)->bufferSize = 0;
            (*result)->buffer = 0;
        }
    } else {
        if (result != 0)
            *result = 0;
        ret = 0;
    }
    return ret;
}
