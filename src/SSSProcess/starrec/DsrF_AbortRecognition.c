/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrF_AbortRecognition(int handle)
{
    struct Dsr *dsr;
    int ret = DsrF_CheckState(handle, 5, 10, 12, DSR_END_STATES);

    if (ret != 0)
        return ret;
    Srec_Stop(DSR_handles[handle]->srec);
    dsr = DSR_handles[handle];
    if (dsr->test.ready != 0) {
        dsr->state = 4;
        dsr->event.type = 2;
    } else {
        dsr->config->last = 0;
        if (dsr->state == 5)
            dsr->state = 4;
        else if (dsr->state == 10)
            dsr->state = 14;
        else if (dsr->state == 12)
            dsr->state = dsr->srec->f564 == 1 ? 11 : 13;
    }
    DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    return 0;
}
