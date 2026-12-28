/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int DSR_GetRecogResult(struct SSDsr *dsr)
{
    if (dsr == 0)
        return DSR_ERROR;
    if (StarRec_PAL_MutexWait(dsr->lock) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: StarRec_PAL_MutexWait() is failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: SSDsr_SetErrorMsg() failed");
        return DSR_ERROR;
    }
    if (dsr->resultState >= 1 && dsr->resultState <= 3) {
        if (SSDsr_SetErrorMsg(dsr,
            "Error: Result is already requested, fetched or result message is already generated", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: SSDsr_SetErrorMsg() failed");
        StarRec_PAL_MutexSignal(dsr->lock);
        return DSR_ERROR;
    }
    if (dsr->started != 0) {
        if (dsr->resultState != 4) {
            if (dsr->started == 2) {
                dsr->resultState = 1;
                dsr->started = 0;
                if (StarRec_PAL_SemaSignal(dsr->sema) != 0) {
                    if (SSDsr_SetErrorMsg(dsr, "Error: StarRec_PAL_SemaSignal() failed.", 0) != 1)
                        CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: SSDsr_SetErrorMsg() failed");
                    StarRec_PAL_MutexSignal(dsr->lock);
                    return DSR_ERROR;
                }
            } else {
                if (dsr->f200[1] == 0 && SSDsr_SetTimer(dsr, SSDsr_ResultTimeout, dsr) != 0) {
                    if (SSDsr_SetErrorMsg(dsr, "Error: Can not set audio input timeout callback.", 0) != 1)
                        CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: SSDsr_SetErrorMsg() failed");
                    StarRec_PAL_MutexSignal(dsr->lock);
                    return DSR_ERROR;
                }
                dsr->resultState = 1;
            }
        }
    } else {
        if (SSDsr_SetErrorMsg(dsr, "Error: Recognition is not started as yet", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: SSDsr_SetErrorMsg() failed");
        StarRec_PAL_MutexSignal(dsr->lock);
        return DSR_ERROR;
    }
    StarRec_PAL_MutexSignal(dsr->lock);
    return 0;
}
