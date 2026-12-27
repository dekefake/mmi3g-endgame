#include "scp.h"

typedef struct SAM {
    StarRec_PAL_Mutex mutex;
} SAM;

int sSAM_StopInternal(SAM *sam);

int SAM_Stop(SAM *sam)
{
    int ret = 1;

    if (sam != NULL) {
        ret = 3;
        if (StarRec_PAL_MutexWait(sam->mutex) == 0) {
            ret = sSAM_StopInternal(sam);
            if (StarRec_PAL_MutexSignal(sam->mutex) != 0) {
                ret = 3;
            }
        }
    }
    return ret;
}
