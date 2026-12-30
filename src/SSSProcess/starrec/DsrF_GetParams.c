/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

const char *DsrParam_GetError(void *param) __asm__("FUN_0810466c");

int DsrF_GetParams(unsigned int handle, char *text, unsigned int size)
{
    int ret;
    int err;

    if (handle > 63 || DSR_handles[handle] == 0)
        return 1;
    DsrParam_MutexWait(DSR_handles[handle]->mutex);
    if (text == 0) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: invalid pointer");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 21;
    }
    ret = 0;
    err = Rps_GetParams(DSR_handles[handle]->param, text, size);
    if (err != 0) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, DsrParam_GetError(DSR_handles[handle]->param));
        if (err == -5)
            ret = 9;
        else if (err == -6)
            ret = 5;
        else if (err == -2)
            ret = 3;
        else if (err == -4)
            ret = 6;
        else
            ret = 21;
    }
    DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    return ret;
}
