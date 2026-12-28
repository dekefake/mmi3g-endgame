/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int SSDsrEnroll_SendRespMsgOfGetPromptWait(struct SSDsrEnroll *enroll, struct GCFStruct *resp,
                                           const char *result) __asm__("FUN_0806a3c4");
int DSR_GetPromptWait(void *data, struct GCFStruct *msg) __asm__("FUN_0806a45c");

int DSR_GetPromptWait(void *data, struct GCFStruct *msg)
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
            "DSR_GetPromptWait: Passed parameter ssEnroll->pLockEncodingMutex invalid");
        ret = 1;
    } else if (msg == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPromptWait: Passed parameter msg invalid");
        ret = 1;
    } else if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPromptWait: SSDsr_SetErrorMsg() failed");
        ret = 1;
    } else if (msg->type == 3) {
        StarRec_PAL_MutexWait(enroll->mutex);
        if (enroll->number >= 0 && enroll->f68 != 0) {
            if (SSDsrEnroll_SendRespMsgOfGetPromptWait(enroll, enroll->f68, "DSR_ABORTED") != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPromptWait: Can not send GCF response message at abort");
                ret = 1;
            }
            enroll->f68 = 0;
        }
        StarRec_PAL_MutexSignal(enroll->mutex);
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPromptWait: Invalid message type");
        ret = 1;
    } else if (enroll->f68 != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPromptWait: Systemcall is already pending");
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPromptWait: Can not create response header");
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(enroll->mutex) != 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_GetPromptWait: WaitMutex() pLockEncodingMutex failed !");
        } else {
            if (enroll->number < 0) {
                if (SSDsrEnroll_SendRespMsgOfGetPromptWait(enroll, resp, "DSR_OK") != 0) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_GetPromptWait: Can not send GCF response message");
                    ret = 1;
                }
                resp = 0;
            } else {
                enroll->f68 = resp;
                resp = 0;
            }
        }
        if (StarRec_PAL_MutexSignal(enroll->mutex) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_GetPromptWait: StarRec_PAL_MutexSignal() pLockEncodingMutex failed !");
    }
    if (ret == 1 && resp != 0)
        GCFStruct_FreeGCFStruct(resp);
    }
    return ret;
}
