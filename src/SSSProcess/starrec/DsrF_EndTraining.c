/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrF_EndTraining(int handle)
{
    int ret = DsrF_CheckState(handle, 4, DSR_END_STATES);
    int err;

    if (ret == 0) {
        err = Srec_PrepareTraining(DSR_handles[handle]->srec);
        if (err == 1) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not in training mode");
            ret = 63;
        } else if (err == 2) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough memory");
            ret = 9;
        } else if (Srec_IsTrainingReady(DSR_handles[handle]->srec) == 1) {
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
