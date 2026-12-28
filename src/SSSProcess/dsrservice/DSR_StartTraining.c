/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int GCFStruct_GetInteger(struct DsrMessage *msg, const char *name, int **value);
int DsrF_StartTraining(int handle, int userId) __asm__("FUN_080b1450");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
int DSR_StartTraining(struct SSDsr *dsr, struct DsrMessage *msg) __asm__("FUN_080ecce4");

static inline int SSDsr_StartTraining(struct SSDsr *dsr, int userId)
{
    int ret = 0;

    if (dsr->router == 0) {
        ret = 3;
    } else if (dsr->sdtLock == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter recog_service->SDT_Locking_Mutex invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_StartTraining: SSDsr_StartTraining(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router,
            "DSR_StartTraining: SSDsr_StartTraining(), invalid parameter recog_service->SDT_Locking_Mutex");
        ret = 3;
    } else if (userId < 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter user_id invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_StartTraining: SSDsr_StartTraining(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router,
            "DSR_StartTraining: SSDsr_StartTraining(), invalid parameter iUserID");
        ret = 3;
    } else {
        if (StarRec_PAL_MutexWait(dsr->sdtLock) != 0)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_StartTraining: SSDsr_StartTraining(), StarRec_PAL_MutexWait() SDT_Locking_Mutex failed");
        if (DsrF_StartTraining(dsr->handle, userId) != 0) {
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_StartTraining: SSDsr_StartTraining(), SSDsr_SetErrorMsg() failed");
            ret = 3;
            CDispatcher_SendError2Router(dsr->router,
                "DSR_StartTraining: SSDsr_StartTraining(), DsrF_StartTraining() failed");
        } else {
            dsr->training = 1;
        }
        if (StarRec_PAL_MutexSignal(dsr->sdtLock) != 0)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_StartTraining: SSDsr_StartTraining(), StarRec_PAL_MutexSignal() SDT_Locking_Mutex failed");
    }
    return ret;
}

int DSR_StartTraining(struct SSDsr *handle, struct DsrMessage *msg)
{
    struct SSDsr *dsr = 0;
    void *response = 0;
    int *userId = 0;
    int ret = 0;
    int err;

    if (handle == 0) {
        ret = 1;
    } else {
        dsr = handle;
        if (dsr->router == 0) {
            ret = 1;
        } else if (msg == 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_StartTraining: Passed parameter msg invalid");
            ret = 1;
        } else if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1) {
            CDispatcher_SendError2Router(dsr->router, "DSR_StartTraining: SSDsr_SetErrorMsg() failed");
            ret = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(dsr->router, "DSR_StartTraining: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_StartTraining: Can not create response header");
            ret = 1;
        } else if (GCFStruct_GetInteger(msg, "user_id", &userId) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_StartTraining: Unable to get parameter user_id");
            ret = 1;
        } else {
            if (SSDsr_StartTraining(dsr, *userId) != 0)
                err = GCFStruct_AppendIdentFV(response, "start_train_error", "DSR_ERROR");
            else
                err = GCFStruct_AppendIdentFV(response, "start_train_error", "DSR_OK");
            if (err != 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_StartTraining: Can not create response message parameter start_train_error");
                ret = 1;
            } else if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
                CDispatcher_SendError2Router(dsr->router, "DSR_StartTraining: Can not send response message");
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
