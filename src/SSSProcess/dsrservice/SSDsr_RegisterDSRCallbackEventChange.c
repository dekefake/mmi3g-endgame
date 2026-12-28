/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int SSDsr_RegisterDSRCallbackEventChange(struct SSDsr *dsr, void *call, void *arg)
{
    int ret = 0;

    if (dsr == 0) {
        ret = DSR_ERROR;
    } else if (dsr->router != 0) {
        if (dsr->audioLock == 0) {
            CDispatcher_SendError2Router(dsr->router,
                "ERROR: SSDsr_RegisterDSRCallbackEventChange(), Parameter recog_service->DSR_Locking_Mutex invalid.");
            ret = DSR_ERROR;
        } else if (dsr->handle < 0) {
            CDispatcher_SendError2Router(dsr->router,
                "ERROR: SSDsr_RegisterDSRCallbackEventChange(), Parameter recog_service->SSDSR_Handle invalid.");
            ret = DSR_ERROR;
        } else if (call == 0) {
            CDispatcher_SendError2Router(dsr->router,
                "ERROR: SSDsr_RegisterDSRCallbackEventChange(), Parameter fpCallback invalid.");
            ret = DSR_ERROR;
        } else {
            if (StarRec_PAL_MutexWait(dsr->audioLock) != 0)
                CDispatcher_SendError2Router(dsr->router,
                    "ERROR: SSDsr_RegisterDSRCallbackEventChange(), StarRec_PAL_MutexWait() failed.");
            if (DsrF_RegisterCallbackEx(dsr->handle, 0, 0, 0) != 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "ERROR: SSDsr_RegisterDSRCallbackEventChange(), DsrF_RegisterCallbackEx() reset callback failed.");
            } else if (DsrF_RegisterCallbackEx(dsr->handle, 0, call, arg) != 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "ERROR: SSDsr_RegisterDSRCallbackEventChange(), DsrF_RegisterCallbackEx() set callback failed.");
                ret = DSR_ERROR;
            }
            if (StarRec_PAL_MutexSignal(dsr->audioLock) != 0)
                CDispatcher_SendError2Router(dsr->router,
                    "ERROR: SSDsr_RegisterDSRCallbackEventChange(), StarRec_PAL_MutexSignal() failed.");
        }
    }
    return ret;
}
