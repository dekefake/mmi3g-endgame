/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int DSR_SetParam(void *handle, int id, ...) __asm__("FUN_080aa180");
int SSDsr_StartRecog(void *dsr, const char *rules, int mode, int init_timeout, int max_timeout, int fin_timeout,
                     const char *name, int last) __asm__("FUN_080e8be8");
int SSDsr_SetId(void *dsr, struct GCFStruct *msg) __asm__("FUN_080e650c");
int SSDsr_RegisterDSRCallbackEventChange(void *dsr, void *call, void *arg) __asm__("FUN_080e65b4");
int SSDsr_SetTimer(void *dsr, void *call, void *arg) __asm__("FUN_080e6698");
int SSDSR_VoiceEnrollTimeout_cb(void *timer, struct SSDsrEnroll *enroll) __asm__("FUN_080699e8");
void DsrEnrollCallback(void *handle, int type, unsigned short *result, void *data) __asm__("FUN_0806920c");
int SSDsrEnroll_HandleTimeout(struct SSDsrEnroll *enroll) __asm__("FUN_08069598");
int GCFStruct_GetInteger(struct GCFStruct *gcf, const char *name, int **value);
int DSR_VoiceEnroll(void *data, struct GCFStruct *msg) __asm__("FUN_08069a48");

static inline const char *VoiceEnroll(struct SSDsrEnroll *enroll, const char *rules, int init_timeout, int max_timeout,
                                      int fin_timeout)
{
    if (enroll == 0)
        return "DSR_ERROR";
    if (init_timeout < 0 || max_timeout < 0 || fin_timeout < 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Passed timeout parameter invalid", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SSDsr_SetErrorMsg() failed");
        return "DSR_ERROR";
    }
    if (enroll->enrollRule == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Rule to enroll not set", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SSDsr_SetErrorMsg() failed");
        return "DSR_ERROR";
    }
    if (enroll->f40 < 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Pattern id to enroll not set", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SSDsr_SetErrorMsg() failed");
        return "DSR_ERROR";
    }
    if (rules == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Invalid rules pointer", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SSDsr_SetErrorMsg() failed");
        return "DSR_ERROR";
    }
    if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 270, 1) != 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SSDsr_SetErrorMsg() failed");
        return "DSR_ERROR";
    }
    if (SSDsr_StartRecog(enroll->dsr, rules, 1, init_timeout, max_timeout, fin_timeout, "", 1) != 0) {
        if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 270, 0) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: DsrF_SetStarRecParam() failed");
        return "DSR_ERROR";
    }
    if (SSDsr_RegisterDSRCallbackEventChange(enroll->dsr, DsrEnrollCallback, enroll) != 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Can not register callback", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SSDsr_SetErrorMsg() failed");
        return "DSR_ERROR";
    }
    if (SSDsr_SetTimer(enroll->dsr, SSDSR_VoiceEnrollTimeout_cb, enroll) != 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Can not set audio input timeout callback.", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SSDsr_SetErrorMsg() failed");
        return "DSR_ERROR";
    }
    if (StarRec_PAL_MutexWait(enroll->f72) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: WaitMutex() failed.");
    if (enroll->f120 == 2 || enroll->f120 == 0)
        enroll->f120 = 1;
    if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SignalMutex() failed.");
    return "DSR_OK";
}

int DSR_VoiceEnroll(void *data, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    const char *rules = 0;
    int *init_timeout = 0;
    int *max_timeout = 0;
    int *fin_timeout = 0;
    struct GCFStruct *resp = 0;
    const char *text = 0;

    if (data == 0)
        return 1;
    enroll = data;
    if (msg == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: Passed parameter msg invalid");
        return 1;
    }
    if (enroll->f72 == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: Passed parameter ssEnroll->LockStatusMutex invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SSDsr_SetErrorMsg() failed");
    if (msg->type == 3) {
        if (StarRec_PAL_MutexWait(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: WaitMutex() failed.");
        if (enroll->f120 == 1) {
            if (SSDsr_SetTimer(enroll->dsr, 0, 0) != 0)
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_VoiceEnroll: SSDSR_SetAudioInTimeoutCb4Systemcall() failed.");
        }
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SignalMutex() failed.");
        if (SSDsrEnroll_HandleTimeout(enroll) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: Abort service call failed.");
            return 1;
        }
        return 0;
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: Invalid message type");
        return 1;
    }
    if (StarRec_PAL_MutexWait(enroll->f72) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: WaitMutex() failed.");
    if (enroll->f120 == 1) {
        if (SSDsr_SetTimer(enroll->dsr, 0, 0) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: SSDSR_SetAudioInTimeoutCb4Systemcall() failed.");
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SignalMutex() failed.");
        if (SSDsrEnroll_HandleTimeout(enroll) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: Abort service call failed.");
            return 1;
        }
    } else {
        if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SignalMutex() failed.");
    }
    if (SSDsr_SetId(enroll->dsr, msg) != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SSDsr_SetServiceDestAddr4Event() failed");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "rules", &rules) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: Unable to get parameter rules");
        return 1;
    }
    if (GCFStruct_GetInteger(msg, "init_timeout", &init_timeout) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: Unable to get parameter init_timeout");
        return 1;
    }
    if (GCFStruct_GetInteger(msg, "max_timeout", &max_timeout) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: Unable to get parameter max_timeout");
        return 1;
    }
    if (GCFStruct_GetInteger(msg, "fin_timeout", &fin_timeout) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: Unable to get parameter fin_timeout");
        return 1;
    }
    if (StarRec_PAL_strcmp(rules, "") != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: rule in VE is not supported yet");
        rules = "";
    }
    if (StarRec_PAL_MutexWait(enroll->f80) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: WaitMutex() GCF_Resp_Mutex failed");
    text = VoiceEnroll(enroll, rules, *init_timeout, *max_timeout, *fin_timeout);
    if (text == 0) {
        GCFStruct_FreeGCFStruct(resp);
        if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SignalMutex() failed.");
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: Fatal Error");
        return 1;
    }
    if (StarRec_PAL_strcmp(text, "DSR_OK") == 0) {
        if (enroll->f60 != 0) {
            GCFStruct_FreeGCFStruct(enroll->f60);
            enroll->f60 = 0;
            if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SignalMutex() failed.");
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: Internal error, ssEnroll->respGCFStruct not NULL");
            return 1;
        }
        enroll->f60 = resp;
        resp = 0;
        if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SignalMutex() failed.");
        return 0;
    }
    if (StarRec_PAL_MutexSignal(enroll->f80) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: SignalMutex() failed.");
    if (GCFStruct_AppendIdentFV(resp, "ve_error", text) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_VoiceEnroll: Can't create response message error parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_VoiceEnroll: Can't send response message");
        return 1;
    }
    return 0;
}
