#include "scp.h"

typedef struct SAMState {
    StarRec_PAL_Mutex mutex;
    int a4[6];
    int restarts;
    StarRec_PAL_Sema sema;
    int mode;
} SAMState;

int StarRec_PAL_printf(const char *format, ...);
int sSAM_StopInternal(SAMState *sam);
int sSAM_Run(SAMState *sam);
int sSAM_Restart(SAMState *sam);

int sSAM_Restart(SAMState *sam)
{
    if (sam != NULL) {
        if (StarRec_PAL_SemaSignal(sam->sema) == 0) {
            if (StarRec_PAL_MutexWait(sam->mutex) == 0) {
                if (sam->mode != 1) {
                    if (sSAM_StopInternal(sam) == 0) {
                        StarRec_PAL_printf("--> SAM is stopped.\n");
                        if (sSAM_Run(sam) == 0) {
                            sam->restarts++;
                            StarRec_PAL_printf("--> SAM is restarted #%d.\n", sam->restarts);
                        }
                    }
                }
                StarRec_PAL_MutexSignal(sam->mutex);
            }
        }
    }
    return 0;
}
