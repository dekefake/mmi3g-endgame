/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffUnlock(struct SPMSCLBuff *list, const char *name)
{
    struct SPMSCLBuffElem *p;
    int ret = 1;
    int found = 0;

    if (list == 0 || name == 0)
        return 0;
    if (StarRec_PAL_MutexWait(list->mutex) != 0) {
        ret = 0;
    } else {
        p = list->first;
        do {
            if (p == 0)
                break;
            if (StarRec_PAL_strcmp(name, p->name) == 0) {
                found = 1;
                if (StarRec_PAL_MutexSignal(p->mutex) != 0)
                    ret = 0;
            }
            p = p->next;
        } while (found == 0 && ret == 1);
        if (StarRec_PAL_MutexSignal(list->mutex) != 0)
            ret = 0;
    }
    return ret;
}
