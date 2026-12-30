/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrF_DeletePattern(int handle, const char *name, int value)
{
    int ret = 0;
    int err = DsrF_CheckState(handle, 4, 11, 13, DSR_END_STATES);
    struct Srec *srec;
    int index;

    if (err != 0)
        return err;
    if (name == 0) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: invalid pointer");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 21;
    }
    srec = DSR_handles[handle]->srec;
    if (Srec_FindModel(srec, name, &index) < 0) {
        ret = -21;
        ret = DsrF_ReportModel(ret, DSR_handles[handle]->message, name);
    }
    if (ret == 0) {
        ret = Srec_SetModel(srec, index, value);
        ret = DsrF_ReportModel(ret, DSR_handles[handle]->message, name);
        if (ret == 49)
            ret = 50;
    }
    DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    return ret;
}
