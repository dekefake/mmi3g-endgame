/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int SSDsr_SendConfirmed(struct SSDsr *handle)
{
    struct SSDsr *dsr;

    if (handle == 0)
        return 0;
    dsr = handle;
    StarRec_PAL_MutexWait(dsr->eventLock);
    if (dsr->confirmed == 0) {
        dsr->confirmed = 1;
        if (dsr->detected == 0) {
            dsr->detected = 1;
            if (SSDsr_SendEvent2Router(dsr, "SSDSR_SPEECH_DETECTED") != 1) {
                dsr->detected = 0;
                CDispatcher_SendError2Router(dsr->router,
                    "ERROR: SSDsr_SendEvent2Router() transmit the speech detected event failed.");
                StarRec_PAL_MutexSignal(dsr->eventLock);
                return 0;
            }
        }
        if (SSDsr_SendEvent2Router(dsr, "SSDSR_SPEECH_CONFIRMED") != 1) {
            dsr->confirmed = 0;
            CDispatcher_SendError2Router(dsr->router,
                "ERROR: SSDsr_SendEvent2Router() transmit the barge-in event failed.");
            StarRec_PAL_MutexSignal(dsr->eventLock);
            return 0;
        }
    }
    StarRec_PAL_MutexSignal(dsr->eventLock);
    return 1;
}

