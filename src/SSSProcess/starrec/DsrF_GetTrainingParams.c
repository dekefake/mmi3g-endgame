/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrF_GetTrainingParams(int handle, int speaker, int *size, unsigned char **data)
{
    int ret = DsrF_CheckState(handle, 4, DSR_END_STATES);
    int err;

    if (ret == 0) {
        err = Srec_LoadSpeaker(DSR_handles[handle]->srec, speaker, size, data);
        if (err == -1) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: speaker not found");
            ret = 65;
        } else if (err == -2) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough memory");
            ret = 9;
        }
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
