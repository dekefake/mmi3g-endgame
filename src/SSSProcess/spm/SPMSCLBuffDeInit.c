/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffDeInit(struct SPMSCLBuff **list)
{
    struct SPMSCLBuffElem *next;
    int ret = 1;
    struct SPMSCLBuffElem *p = 0;
    struct SPMSCLBuffElem *scl = 0;

    if (list == 0 || *list == 0 || StarRec_PAL_MutexWait((*list)->mutex) != 0) {
        ret = 0;
    } else {
        p = (*list)->first;
        while ((*list)->count != 0 && p != 0) {
            (*list)->count--;
            next = p->next;
            scl = p;
            if (SPMSCLBuffElemFree(&scl) != 1)
                ret = 0;
            else
                p = next;
            if (ret != 1)
                break;
        }
        if (StarRec_PAL_MutexSignal((*list)->mutex) != 0)
            ret = 0;
        if (ret == 1) {
            if (StarRec_PAL_MutexDeInit(&(*list)->mutex) != 0) {
                ret = 0;
            } else {
                internStarRec_PAL_free(*list);
                *list = 0;
            }
        }
    }
    return ret;
}
