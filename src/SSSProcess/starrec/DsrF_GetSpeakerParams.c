/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrF_GetSpeakerParams(int handle, unsigned char *params)
{
    int ret = DsrF_CheckState(handle, 4, 11, 13, DSR_END_STATES);

    if (ret == 0) {
        ret = Srec_GetAdaptiveParams(DSR_handles[handle]->srec, params);
        if (ret != 0)
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "fatal error receiving adaptive parameters");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
