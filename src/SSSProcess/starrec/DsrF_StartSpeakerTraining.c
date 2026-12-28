/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsr.h"

int Srec_IsTrainingActive(void *srec) __asm__("FUN_080b896c");
int Srec_IsAdapting(void *srec) __asm__("FUN_080b8d6c");
int Srec_StartTraining(void *srec, int speaker) __asm__("FUN_080b8890");
int DsrF_StartSpeakerTraining(int handle, int speaker) __asm__("FUN_080b1450");

int DsrF_StartSpeakerTraining(int handle, int speaker)
{
    int ret = DsrF_CheckState(handle, 4, DSR_END_STATES);
    void *srec;
    int err;

    if (ret == 0) {
        srec = DSR_handles[handle]->srec;
        if (Srec_IsAdapting(srec) == 1 && Srec_IsTrainingActive(srec) == 1) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not in training mode");
            ret = 63;
        }
        if (ret == 0) {
            if (speaker < 0) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: negative speaker identifier");
                ret = 5;
            } else {
                err = Srec_StartTraining(srec, speaker);
                if (err == 1) {
                    StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: training already started");
                    ret = 62;
                } else if (err == 2) {
                    StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough memory");
                    ret = 9;
                }
            }
        }
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
