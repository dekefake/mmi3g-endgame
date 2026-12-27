#include "scp.h"

typedef struct SAM {
    StarRec_PAL_Mutex mutex;
} SAM;

int sSAM_Run(SAM *sam);

int SAM_Run(SAM *sam)
{
    int ret = 1;

    if (sam != NULL) {
        ret = 3;
        if (StarRec_PAL_MutexWait(sam->mutex) == 0) {
            ret = sSAM_Run(sam);
            if (StarRec_PAL_MutexSignal(sam->mutex) != 0) {
                ret = 3;
            }
        }
    }
    return ret;
}
