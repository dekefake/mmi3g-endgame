/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int DSR_GetPromptGetStatus(void *data, struct GCFStruct *msg) __asm__("FUN_0806a234");

int DSR_GetPromptGetStatus(void *data, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    struct GCFStruct *resp = 0;
    int ret = 0;

    if (data == 0)
        ret = 1;
    else {
    enroll = data;
    if (enroll->cdispatcher == 0)
        ret = 1;
    else if (enroll->mutex == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPromptGetStatus: Passed parameter ssEnroll->pLockEncodingMutex invalid");
        ret = 1;
    } else if (msg == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPromptGetStatus: Passed parameter msg invalid");
        ret = 1;
    } else if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPromptGetStatus: SSDsr_SetErrorMsg() failed");
        ret = 1;
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPromptGetStatus: Invalid message type");
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPromptGetStatus: Can not create response header");
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(enroll->mutex) != 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_GetPromptGetStatus: WaitMutex() pLockEncodingMutex failed !");
        } else if (enroll->number >= 0) {
            if (StarRec_PAL_MutexSignal(enroll->mutex) != 0)
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPromptGetStatus: StarRec_PAL_MutexSignal() pLockEncodingMutex failed !");
            if (GCFStruct_AppendIdentFV(resp, "busy", "true") != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPromptGetStatus: Can not create response message parameter busy");
                ret = 1;
            }
        } else {
            if (StarRec_PAL_MutexSignal(enroll->mutex) != 0)
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPromptGetStatus: StarRec_PAL_MutexSignal() pLockEncodingMutex failed !");
            if (GCFStruct_AppendIdentFV(resp, "busy", "false") != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPromptGetStatus: Can not create response message parameter busy");
                ret = 1;
            }
        }
        if (ret != 1) {
            if (GCFStruct_AppendIdentFV(resp, "getprgetstatus_error", "DSR_OK") != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPromptGetStatus: Can not create response message parameter getprgetstatus_error");
                ret = 1;
            } else if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPromptGetStatus: Can not send response message");
                ret = 1;
            }
        }
        if (ret == 1) {
            if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    }
    return ret;
}
