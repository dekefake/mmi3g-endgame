/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResBuffNext(struct SPMResBuff *result, struct SPMResultItem **item)
{
    int ret = 1;

    if (result == 0 || item == 0 || StarRec_PAL_MutexWait(result->mutex) != 0) {
        ret = 0;
    } else {
        if (result->current != 0) {
            *item = result->current;
            result->previous = result->current;
            result->current = result->current->next;
        } else {
            ret = 0;
        }
        if (StarRec_PAL_MutexSignal(result->mutex) != 0)
            ret = 0;
    }
    return ret;
}
