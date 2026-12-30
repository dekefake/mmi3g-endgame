/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrF_SetData(int handle, int kind, void *data, short count)
{
    int ret = DsrF_CheckState(handle, DSR_ANY_STATE);
    struct Dsr *dsr;

    if (ret == 0) {
        dsr = DSR_handles[handle];
        if (dsr->state >= 1 && dsr->state <= 3) {
            DsrF_ReportState(handle);
            ret = 2;
        } else if (dsr->state == 5 || dsr->state == 10 || dsr->state == 12) {
            if (kind == 1) {
                if (Srec_SetFrame(dsr->srec, data, count) != 0) {
                    StarRec_PAL_strcpy(dsr->message, "unable to set PCM data.");
                    ret = 21;
                }
            } else if (kind == 4) {
                dsr->srec->signal->peak->f4 = *(int *)data;
            } else if (kind == 5) {
                dsr->srec->signal->peak->f8 = *(int *)data;
            }
        }
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
