/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrF_Finish(int handle)
{
    int ret = DsrF_CheckState(handle, DSR_ANY_STATE);

    if (ret == 0) {
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        switch (DSR_handles[handle]->state) {
        case 5:
            ret = DsrF_AbortRecognition(handle);
            break;
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
            ret = DsrF_AbortEnroll(handle);
            break;
        }
        if (ret == 0)
            DsrF_FreeBuffers(handle);
    }
    return ret;
}
