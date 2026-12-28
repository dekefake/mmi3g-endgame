/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int DsrF_AbortTraining(int handle) __asm__("FUN_080b1554");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
int DSR_AbortTraining(struct SSDsr *dsr, struct DsrMessage *msg) __asm__("FUN_080ed0d0");

static inline int SSDsr_AbortTraining(struct SSDsr *dsr)
{
    int ret = 0;

    if (dsr->router == 0) {
        ret = 3;
    } else if (dsr->sdtLock == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter recog_service->SDT_Locking_Mutex invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_AbortTraining: SSDsr_AbortTraining(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router,
            "DSR_AbortTraining: SSDsr_AbortTraining(), invalid parameter recog_service->SDT_Locking_Mutex");
        ret = 3;
    } else {
        if (StarRec_PAL_MutexWait(dsr->sdtLock) != 0)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_AbortTraining: StarRec_PAL_MutexWait() SDT_Locking_Mutex failed");
        if (DsrF_AbortTraining(dsr->handle) != 0) {
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_AbortTraining: SSDsr_AbortTraining(), SSDsr_SetErrorMsg() failed");
            ret = 3;
            CDispatcher_SendError2Router(dsr->router,
                "DSR_AbortTraining: SSDsr_AbortTraining(), DsrF_AbortTraining() failed");
        } else {
            dsr->training = 0;
        }
        if (StarRec_PAL_MutexSignal(dsr->sdtLock) != 0)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_EndTraining: SSDsr_EndTraining(), StarRec_PAL_MutexSignal() SDT_Locking_Mutex failed");
    }
    return ret;
}

int DSR_AbortTraining(struct SSDsr *handle, struct DsrMessage *msg)
{
    struct SSDsr *dsr = 0;
    void *response = 0;
    int ret = 0;
    int err;

    if (handle == 0) {
        ret = 1;
    } else {
        dsr = handle;
        if (dsr->router == 0) {
            ret = 1;
        } else if (msg == 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_AbortTraining: Passed parameter msg invalid");
            ret = 1;
        } else if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1) {
            CDispatcher_SendError2Router(dsr->router, "DSR_AbortTraining: SSDsr_SetErrorMsg() failed");
            ret = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(dsr->router, "DSR_AbortTraining: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_AbortTraining: Can not create response header");
            ret = 1;
        } else {
            if (SSDsr_AbortTraining(dsr) != 0)
                err = GCFStruct_AppendIdentFV(response, "abort_train_error", "DSR_ERROR");
            else
                err = GCFStruct_AppendIdentFV(response, "abort_train_error", "DSR_OK");
            if (err != 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_AbortTraining: Can not create response message parameter abort_train_error");
                ret = 1;
            } else if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
                CDispatcher_SendError2Router(dsr->router, "DSR_AbortTraining: Can not send response message");
                ret = 1;
            } else {
                response = 0;
            }
        }
        if (response != 0)
            GCFStruct_FreeGCFStruct(response);
    }
    return ret;
}
