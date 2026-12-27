#include "scp.h"

int sQueue_Pop(StarRec_PAL_Mutex *o, void **p);
int sLocked_Op(StarRec_PAL_Mutex *o, void **p);

int sLocked_Op(StarRec_PAL_Mutex *o, void **p)
{
    int ret;

    if (o == NULL || p == NULL || *p != NULL) {
        ret = 1;
    } else {
        ret = 3;
        if (StarRec_PAL_MutexWait(*o) == 0) {
            ret = sQueue_Pop(o, p);
            if (StarRec_PAL_MutexSignal(*o) != 0) {
                ret = 3;
            }
        }
    }
    return ret;
}
