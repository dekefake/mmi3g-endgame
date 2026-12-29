/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResBuffDeInit(struct SPMResBuff **result)
{
    int ret = 1;

    if (result == 0 || *result == 0) {
        ret = 0;
    } else if (SPMResBuffEmpty(*result) != 1) {
        ret = 0;
    } else if (StarRec_PAL_MutexDeInit(&(*result)->mutex) != 0) {
        ret = 0;
    } else {
        if ((*result)->buffer != 0) {
            internStarRec_PAL_free((*result)->buffer);
            (*result)->buffer = 0;
        }
        (*result)->bufferSize = 0;
        internStarRec_PAL_free(*result);
        *result = 0;
    }
    return ret;
}
