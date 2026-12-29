/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enroll.h"

int SSDsr_StopAudio(void *dsr) __asm__("FUN_080e699c");
int SSDsr_SendRecogClosedEvent2Router(void *dsr) __asm__("FUN_080e8a28");
int SSDsrEnroll_HandleTimeout(struct SSDsrEnroll *enroll) __asm__("FUN_08069598");

int SSDsrEnroll_HandleTimeout(struct SSDsrEnroll *enroll)
{
    struct { unsigned short state; } s;

    if (enroll == 0)
        return 0;
    if (StarRec_PAL_MutexWait(enroll->f72) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: AbortVoiceEnroll() WaitMutex() failed.");
    if (enroll->f120 != 1) {
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() failed.");
        return 1;
    }
    if (StarRec_PAL_MutexWait(enroll->f80) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: AbortVoiceEnroll() WaitMutex() GCF_Resp_Mutex failed");
    if (enroll->f60 == 0) {
        if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() failed.");
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() failed.");
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: AbortVoiceEnroll() Internal error, ssEnroll->respGCFStruct is NULL");
        return 0;
    }
    if (SSDsr_StopAudio(enroll->dsr) != 0) {
        if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() failed.");
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() failed.");
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: SSDsr_SignalizeStopAMXAudioInput() failed.", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: AbortVoiceEnroll() SSDsr_SetErrorMsg() failed");
        return 0;
    }
    if (DsrF_RegisterCallbackEx(SSDsr_GetHandle(enroll->dsr), 0, 0, 0) != 0 || DsrF_GetStarRecStatus(SSDsr_GetHandle(enroll->dsr),
                                                                                         &s.state) != 0) {
        if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() failed.");
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() failed.");
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DsrF_GetErrorText(SSDsr_GetHandle(enroll->dsr))) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: AbortVoiceEnroll() SSDsr_SetErrorMsg() failed");
        return 0;
    }
    if (s.state == 10 || s.state == 12) {
        if (DsrF_AbortRecognition(SSDsr_GetHandle(enroll->dsr)) != 0 || DsrF_SetStarRecParam(SSDsr_GetHandle(enroll->dsr), 270, 0) != 0) {
            if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() failed.");
            if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() LockStatusMutex failed.");
            if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DsrF_GetErrorText(SSDsr_GetHandle(enroll->dsr))) != 1)
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_VoiceEnroll: AbortVoiceEnroll() SSDsr_SetErrorMsg() failed");
            return 0;
        }
    }
    if (SSDsr_SendRecogClosedEvent2Router(enroll->dsr) != 1)
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll(), AbortVoiceEnroll()  SSDsr_SendRecogClosedEvent2Router() failed");
    enroll->f120 = 2;
    if (GCFStruct_AppendIdentFV(enroll->f60, "ve_error", "DSR_ABORTED") != 0) {
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() LockStatusMutex failed.");
        GCFStruct_FreeGCFStruct(enroll->f60);
        enroll->f60 = 0;
        if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() failed.");
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: AbortVoiceEnroll() Can't create response message error parameter");
        return 0;
    }
    if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, enroll->f60) != 0) {
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() LockStatusMutex failed.");
        GCFStruct_FreeGCFStruct(enroll->f60);
        enroll->f60 = 0;
        if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() failed.");
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: AbortVoiceEnroll() Can't send response message");
        return 0;
    }
    enroll->f60 = 0;
    if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() failed.");
    if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: AbortVoiceEnroll() SignalMutex() LockStatusMutex failed.");
    return 1;
}
