/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrF_Process(int handle)
{
    int ret = DsrF_CheckState(handle, DSR_ANY_STATE);
    struct Dsr *dsr;

    if (ret == 0) {
        dsr = DSR_handles[handle];
        if (dsr->state == 1 || dsr->state == 2 || dsr->state == 3) {
            DsrF_ReportState(handle);
            ret = 2;
        } else if (dsr->state == 5 || dsr->state == 10 || dsr->state == 12) {
            if (Srec_ProcessData(dsr->srec, dsr->state) == 0)
                ret = DsrF_UpdateState(handle);
            else {
                StarRec_PAL_strcpy(dsr->message, "fatal error processing PCM data: ");
                StarRec_PAL_strcat(dsr->message, Srec_GetErrorText(dsr->srec));
                ret = 21;
            }
        }
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
