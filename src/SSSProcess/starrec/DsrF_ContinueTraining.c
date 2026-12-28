/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsr.h"

int Srec_IsTrainingActive(void *srec) __asm__("FUN_080b896c");
int Srec_IsTrainingReady(void *srec) __asm__("FUN_080b8d28");
int Srec_StartTraining(void *srec, int speaker) __asm__("FUN_080b8890");
int DsrF_ContinueTraining(int handle) __asm__("FUN_080b1554");

int DsrF_ContinueTraining(int handle)
{
    int ret = DsrF_CheckState(handle, 4, DSR_END_STATES);
    int err;

    if (ret == 0) {
        if (Srec_IsTrainingActive(DSR_handles[handle]->srec) == 1) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not in training mode");
            ret = 63;
        }
        if (Srec_IsTrainingReady(DSR_handles[handle]->srec) == 1) {
            err = Srec_StartTraining(DSR_handles[handle]->srec, -1);
            if (err == 1) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: training already started");
                ret = 62;
            } else if (err == 2) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough memory");
                ret = 9;
            }
        }
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
