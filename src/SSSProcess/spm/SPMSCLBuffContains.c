/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int StarRec_PAL_MutexInit(void **mutex);
void *internStarRec_PAL_malloc(unsigned size);

int SPMSCLBuffContains(struct SPMSCLBuff *list, const char *name)
{
    struct SPMSCLBuffElem *scl;
    int found = 0;
    int ret = 1;

    if (list == 0 || name == 0 || StarRec_PAL_MutexWait(list->mutex) != 0) {
        ret = 0;
    } else {
        scl = list->first;
        while (found == 0 && scl != 0) {
            if (StarRec_PAL_strcmp(name, scl->name) == 0)
                found = 1;
            scl = scl->next;
        }
        if (StarRec_PAL_MutexSignal(list->mutex) != 0)
            ret = 0;
    }
    if (ret == 0)
        return 0;
    return found;
}
