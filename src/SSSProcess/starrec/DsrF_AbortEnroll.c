/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

static inline int DsrF_StateIn(int state, int a, int b)
{
    return state == a || state == b;
}

int DsrF_AbortEnroll(int handle)
{
    int ret;
    struct Dsr *dsr;
    struct DsrConfig *cfg;
    int mode;
    int rule;

    ret = DsrF_CheckState(handle, (short)0xdf09);
    if (ret != 0)
        return ret;
    dsr = DSR_handles[handle];
    cfg = dsr->config;
    mode = cfg->modelType;
    rule = cfg->model;
    if (rule < 0 || mode < 0) {
        DsrF_ReportState(handle);
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 2;
    }

    {
        struct Srec *srec = dsr->srec;
        if (mode == 5) {
            if (DsrF_StateIn(dsr->state, 14, 10) || DsrF_StateIn(dsr->state, 11, 12) || dsr->state == 13)
                Srec_AbortWords(DSR_handles[handle]->srec);
        } else if (mode == 7 || mode == 11) {
            if (dsr->state != 15) {
                DsrF_ReportState(handle);
                DsrParam_MutexSignal(DSR_handles[handle]->mutex);
                return 2;
            }
            Srec_ResetRule(srec, rule);
        }
    }

    dsr = DSR_handles[handle];
    cfg = dsr->config;
    cfg->model = -1;
    cfg->modelType = -1;
    cfg->modelValue = -1;
    dsr->state = 4;
    DsrParam_MutexSignal(dsr->mutex);
    return 0;
}
