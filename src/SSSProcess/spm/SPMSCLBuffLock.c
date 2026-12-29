/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffLock(struct SPMSCLBuff *list, const char *name, struct SPMSCLBuffElem **scl)
{
    int ret = 1;
    int found = 0;
    int err = 0;
    struct SPMSCLBuffElem *p;

    if (list == 0 || name == 0) {
        ret = 0;
    } else if (scl == 0) {
        ret = 0;
    } else if (StarRec_PAL_MutexWait(list->mutex) != 0) {
        ret = 0;
    } else {
        *scl = 0;
        p = list->first;
        while (ret == 1 && p != 0 && found == 0) {
            if (StarRec_PAL_strcmp(name, p->name) == 0) {
                if (StarRec_PAL_MutexWait(p->mutex) != 0) {
                    ret = 0;
                } else {
                    found = 1;
                    *scl = p;
                }
            }
            p = p->next;
        }
        if (StarRec_PAL_MutexSignal(list->mutex) != 0)
            ret = 0;
    }
    return ret;
}
