/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enroll.h"

int SSDsr_SetTimer(void *dsr, void *call, void *arg) __asm__("FUN_080e6698");
int SSDSR_SetRecogFinished(void *dsr, int finished, void *result) __asm__("FUN_080e6580");
int SSDsr_SendRecogClosedEvent2Router(void *dsr) __asm__("FUN_080e8a28");
int SSDsr_SendSpeechConfirmedEvent2Router(void *dsr) __asm__("FUN_080e8ab4");
int SSDsr_SendSpeechDetectedEvent2Router(void *dsr) __asm__("FUN_080e8b68");
void DsrEnrollCallback(void *handle, int type, unsigned short *result, void *data) __asm__("FUN_0806920c");

void DsrEnrollCallback(void *handle, int type, unsigned short *result, void *data)
{
    struct SSDsrEnroll *enroll;
    const char *text;

    if (data == 0)
        return;
    enroll = data;
    if (enroll->cdispatcher == 0)
        return;
    if (enroll->f72 == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: DsrEnrollCallback(), parameter ssEnroll->LockStatusMutex invalid.");
        return;
    }
    if (enroll->f80 == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: DsrEnrollCallback(), parameter ssEnroll->GCF_Resp_Mutex invalid.");
        return;
    }
    if (SSDsr_GetHandle(enroll->dsr) != handle) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: DsrEnrollCallback(), parameter ssDsr invalid.");
        return;
    }
    if (result == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: DsrEnrollCallback(), parameter pDsrResult invalid.");
        return;
    }
    if (StarRec_PAL_MutexWait(enroll->f72) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: DsrEnrollCallback() WaitMutex() failed.");
    if (enroll->f120 != 1) {
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback(), SignalMutex() failed.");
        return;
    }
    switch (*result) {
    case 1:
        if (SSDsr_SendSpeechDetectedEvent2Router(enroll->dsr) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SSDsr_SendSpeechDetectedEvent2Router() failed");
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SignalMutex() failed.");
        return;
    case 11:
        if (SSDsr_SendSpeechConfirmedEvent2Router(enroll->dsr) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SSDsr_SendSpeechConfirmedEvent2Router() failed");
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SignalMutex() failed.");
        return;
    case 7:
        text = "DSR_OK";
        if (SSDsr_SendSpeechDetectedEvent2Router(enroll->dsr) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SSDsr_SendSpeechDetectedEvent2Router() failed");
        if (SSDsr_SendSpeechConfirmedEvent2Router(enroll->dsr) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SSDsr_SendSpeechConfirmedEvent2Router() failed");
        if (SSDsr_SendRecogClosedEvent2Router(enroll->dsr) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SSDsr_SendRecogClosedEvent2Router() failed");
        if (SSDSR_SetRecogFinished(enroll->dsr, 1, result) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SSDSR_SetRecogFinished() failed");
        break;
    case 8:
        text = "DSR_RECOG_INIT_TIMEOUT";
        if (SSDsr_SendRecogClosedEvent2Router(enroll->dsr) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SSDsr_SendRecogClosedEvent2Router() failed");
        if (SSDSR_SetRecogFinished(enroll->dsr, 1, result) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback(), SSDSR_SetRecogFinished() failed");
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR Error: DSR initial timeout", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SSDsr_SetErrorMsg() failed");
        break;
    case 9:
        text = "DSR_RECOG_MAX_TIMEOUT";
        if (SSDsr_SendSpeechDetectedEvent2Router(enroll->dsr) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrCallback() SSDsr_SendSpeechDetectedEvent2Router() failed");
        if (SSDsr_SendRecogClosedEvent2Router(enroll->dsr) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrCallback() SSDsr_SendRecogClosedEvent2Router() failed");
        if (SSDSR_SetRecogFinished(enroll->dsr, 1, result) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SSDSR_SetRecogFinished() failed");
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR Error: DSR max timeout", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SSDsr_SetErrorMsg() failed");
        break;
    default:
        text = "DSR_ERROR";
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR Error: Invalid event occured", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SSDsr_SetErrorMsg() failed");
        break;
    }
    if (SSDsr_SetTimer(enroll->dsr, 0, 0) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: DsrEnrollCallback(), SSDSR_SetAudioInTimeoutCb4Systemcall() failed.");
    if (StarRec_PAL_MutexWait(enroll->f80) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: WaitMutex() GCF_Resp_Mutex failed");
    if (enroll->f60 == 0) {
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SignalMutex() failed.");
        if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SignalMutex() failed.");
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: DsrEnrollCallback() Internal error, ssEnroll->respGCFStruct is NULL");
        return;
    }
    enroll->f120 = 2;
    if (GCFStruct_AppendIdentFV(enroll->f60, "ve_error", text) != 0) {
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SignalMutex() LockStatusMutex failed.");
        GCFStruct_FreeGCFStruct(enroll->f60);
        enroll->f60 = 0;
        if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SignalMutex() failed.");
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: DsrEnrollCallback() Can't create response message error parameter");
        return;
    }
    if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, enroll->f60) != 0) {
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SignalMutex() LockStatusMutex failed.");
        GCFStruct_FreeGCFStruct(enroll->f60);
        enroll->f60 = 0;
        if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback() SignalMutex() failed.");
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: DsrEnrollCallback() Can't send response message");
        return;
    }
    enroll->f60 = 0;
    if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: DsrEnrollCallback() SignalMutex() failed.");
    if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: DsrEnrollCallback() SignalMutex() failed.");
}
