#include "scp.h"

int sQueue_RemoveByName(StarRec_PAL_Mutex *o, const char *name, void **p);
int sLocked_RemoveByName(StarRec_PAL_Mutex *o, const char *name, void **out);

int sLocked_RemoveByName(StarRec_PAL_Mutex *o, const char *name, void **out)
{
    int ret = 0;

    if (o == NULL || name == NULL || out == NULL || *out != NULL) {
        ret = 1;
    } else if (StarRec_PAL_MutexWait(*o) != 0) {
        ret = 3;
    } else {
        ret = sQueue_RemoveByName(o, name, out);
        if (StarRec_PAL_MutexSignal(*o) != 0) {
            ret = 3;
        }
    }
    return ret;
}
