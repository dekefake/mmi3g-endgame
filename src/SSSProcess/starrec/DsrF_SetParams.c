/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

const char *DsrParam_GetError(void *param) __asm__("FUN_0810466c");

int DsrF_SetParams(int handle, const char *params)
{
    int ret = DsrF_CheckState(handle, DSR_ANY_STATE);
    int err;

    if (ret == 0) {
        err = 0;
        if (params == 0) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: invalid pointer");
            ret = 21;
        }
        if (ret == 0)
            err = Rps_SetParams(DSR_handles[handle]->param, params);
        if (err != 0) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, DsrParam_GetError(DSR_handles[handle]->param));
            if (err == -6)
                ret = 5;
            else if (err == -2)
                ret = 3;
            else if (err == -3)
                ret = 4;
            else
                ret = 21;
        }
        if (ret == 0)
            ret = DsrF_ApplyParams(handle);
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
