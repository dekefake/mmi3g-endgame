/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffClear(struct SPMSCLBuff *list)
{
    int ok = 1;
    struct SPMSCLBuffElem *next = 0;
    struct SPMSCLBuffElem *scl = 0;

    if (list == 0 || StarRec_PAL_MutexWait(list->mutex) != 0)
        ok = 0;
    else {
        next = list->first;
        while (ok == 1 && next != 0) {
            scl = next;
            list->count--;
            list->first = scl->next;
            next = list->first;
            if (SPMSCLBuffElemFree(&scl) == 0)
                ok = 0;
        }
        if (ok == 1)
            list->last = 0;
        if (StarRec_PAL_MutexSignal(list->mutex) != 0)
            ok = 0;
    }
    return ok;
}
