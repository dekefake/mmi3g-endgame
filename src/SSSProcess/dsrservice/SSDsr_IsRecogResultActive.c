/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int SSDsr_IsRecogResultActive(struct SSDsr *dsr, int *active)
{
    int value;

    if (dsr == 0)
        return DSR_ERROR;
    if (active == 0)
        return DSR_ERROR;
    if (StarRec_PAL_MutexWait(dsr->lock) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: SSDsr_IsRecogResultActive( StarRec_PAL_MutexWait() failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "SSDsr_IsRecogResultActive: SSDsr_SetErrorMsg() failed");
    }
    if (dsr->resultState >= 1 && dsr->resultState <= 3) {
        if (SSDsr_SetErrorMsg(dsr,
                "Error: Result is already requested, fetched or result message is already generated", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: SSDsr_SetErrorMsg() failed");
        value = 1;
    } else {
        value = 0;
    }
    *active = value;
    if (StarRec_PAL_MutexSignal(dsr->lock) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: SSDsr_IsRecogResultActive( StarRec_PAL_MutexSignal() failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "SSDsr_IsRecogResultActive: SSDsr_SetErrorMsg() failed");
    }
    return 0;
}

