/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int SSDsr_SetTimer(void *dsr, void *call, void *arg) __asm__("FUN_080e6698");
int SSDsr_Finish(void *dsr) __asm__("FUN_080e9970");
int SSDsrEnroll_HandleTimeout(void *data) __asm__("FUN_08069598");
int SSDsrEnroll_CtrlRsetCb(void *data) __asm__("FUN_0806b4e8");

int SSDsrEnroll_CtrlRsetCb(void *data)
{
    int ret = 0;
    struct SSDsrEnroll *enroll;

    if (data == 0)
        ret = 1;
    else {
    enroll = data;
    if (enroll->cdispatcher == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "SSDsrEnroll_CtrlRsetCb(): Invalid parameter ssEnroll->callDispatcher");
        ret = 1;
    } else if (enroll->f76 == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "SSDsrEnroll_CtrlRsetCb(): Invalid parameter ssEnroll->SetPatternRunningMutex");
        ret = 1;
    } else if (enroll->mutex == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "SSDsrEnroll_CtrlRsetCb(): Invalid parameter ssEnroll->pLockEncodingMutex");
        ret = 1;
    } else if (enroll->f72 == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "SSDsrEnroll_CtrlRsetCb(): Invalid parameter ssEnroll->LockStatusMutex");
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "SSDsrEnroll_CtrlRsetCb(): WaitMutex() LockStatusMutex failed");
        if (enroll->f120 == 1) {
            if (SSDsr_SetTimer(enroll->dsr, 0, 0) != 0)
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "SSDsrEnroll_CtrlRsetCb, SSDSR_SetAudioInTimeoutCb4Systemcall() failed.");
        }
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "SSDsrEnroll_CtrlRsetCb(): SignalMutex() LockStatusMutex failed");
        if (SSDsrEnroll_HandleTimeout(enroll) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "SSDsrEnroll_CtrlRsetCb(): AbortVoiceEnroll() failed");
            ret = 1;
        } else if (SSDsr_Finish(enroll->dsr) != 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "SSDsrEnroll_CtrlRsetCb(): SSDsr_Finish() failed");
            ret = 1;
        }
        if (StarRec_PAL_MutexWait(enroll->f76) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "SSDsrEnroll_CtrlRsetCb(): WaitMutex() SetPatternRunningMutex failed");
        enroll->f92[0] = 0;
        if (StarRec_PAL_MutexSignal(enroll->f76) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "SSDsrEnroll_CtrlRsetCb():  SignalMutex() SetPatternRunningMutex failed");
        StarRec_PAL_MutexWait(enroll->mutex);
        if (enroll->number >= 0) {
            StarRec_PAL_MutexSignal(enroll->mutex);
            if (enroll->source != 0 && enroll->extension != 0)
                SSDsrEnroll_StorePattern(enroll, enroll->number, enroll->rulename);
        } else
            StarRec_PAL_MutexSignal(enroll->mutex);
    }
    }
    return ret;
}
