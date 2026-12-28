/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int SSDsr_SetTimer(void *dsr, void *call, void *arg) __asm__("FUN_080e6698");
int SSDsr_Finish(void *dsr) __asm__("FUN_080e9970");
int SSDsrEnroll_HandleTimeout(void *data) __asm__("FUN_08069598");
int DSR_Finish(void *data, struct GCFStruct *msg) __asm__("FUN_08069868");

int DSR_Finish(void *data, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    struct GCFStruct *resp = 0;
    int ret;

    if (data == 0)
        return 1;
    enroll = data;
    if (enroll->f72 == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_Finish: Passed parameter ssEnroll->LockStatusMutex invalid");
        return 1;
    }
    if (msg == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_Finish: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_Finish: SSDsr_SetErrorMsg() failed");
    if (msg->type != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_Finish: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_Finish: Can't create response header");
        return 1;
    }
    if (StarRec_PAL_MutexWait(enroll->f72) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_Finish: WaitMutex() failed.");
    if (enroll->f120 == 1) {
        if (SSDsr_SetTimer(enroll->dsr, 0, 0) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_VoiceEnroll: DsrEnrollCallback(), SSDSR_SetAudioInTimeoutCb4Systemcall() failed.");
    }
    if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_Finish: SignalMutex() failed.");
    if (SSDsrEnroll_HandleTimeout(enroll) != 1 || SSDsr_Finish(enroll->dsr) != 0)
        ret = GCFStruct_AppendIdentFV(resp, "recfin_error", "DSR_ERROR");
    else
        ret = GCFStruct_AppendIdentFV(resp, "recfin_error", "DSR_OK");
    if (ret != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_Finish: Can't create response message error parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_Finish: Can't send response message");
        return 1;
    }
    return 0;
}
