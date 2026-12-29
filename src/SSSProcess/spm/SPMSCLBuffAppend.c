/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int StarRec_PAL_MutexInit(void **mutex);
void *internStarRec_PAL_malloc(unsigned size);

int SPMSCLBuffAppend(struct SPMSCLBuff *list, struct SPMSCLBuffElem *scl)
{
    int max = 0;
    int count = 0;
    int ret = 1;

    if (list == 0 || scl == 0 || StarRec_PAL_MutexWait(list->mutex) != 0) {
        ret = 0;
    } else {
        if (SPMSCLBuffGetCount(list, &count) != 1 || SPMSCLBuffGetMax(list, &max) != 1 || count == max) {
            ret = 0;
        } else {
            if (list->last == 0)
                list->first = scl;
            else
                list->last->next = scl;
            list->last = scl;
            list->count++;
        }
        if (StarRec_PAL_MutexSignal(list->mutex) != 0)
            ret = 0;
    }
    return ret;
}
