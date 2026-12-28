/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int GCFStruct_InitListFV(void **fv, const char *name);
int GCFStruct_AppendFV(void *msg, void *fv);
int GCFStruct_FreeFV(void *fv);
int DSR_GetRecogResultCb(struct SSDsr *dsr, struct DsrMessage *msg) __asm__("FUN_080ea360");

int DSR_GetRecogResultCb(struct SSDsr *dsr, struct DsrMessage *msg)
{
    int active = 1;
    void *fv = 0;
    void *response = 0;

    if (dsr == 0)
        return 1;
    if (msg == 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: Passed parameter msg invalid");
        return 1;
    }
    if (dsr->audioLock == 0) {
        CDispatcher_SendError2Router(dsr->router,
            "DSR_GetRecogResult: Passed parameter recog_service->DSR_Locking_Mutex invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: SSDsr_SetErrorMsg() failed");
    if (msg->type == 3) {
        if (StarRec_PAL_MutexWait(dsr->audioLock) != 0)
            CDispatcher_SendError2Router(dsr->router, "ERROR: DSR_GetRecogResult(), StarRec_PAL_MutexWait() failed.");
        if (SSDsr_AbortRecog(dsr) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: Abort service call failed");
            if (StarRec_PAL_MutexSignal(dsr->audioLock) != 0)
                CDispatcher_SendError2Router(dsr->router,
                    "ERROR: DSR_GetRecogResult(), StarRec_PAL_MutexSignal() failed.");
            return 1;
        }
        if (StarRec_PAL_MutexSignal(dsr->audioLock) != 0)
            CDispatcher_SendError2Router(dsr->router, "ERROR: DSR_GetRecogResult(), StarRec_PAL_MutexSignal() failed.");
        return 0;
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: Invalid message type");
        return 1;
    }
    if (SSDsr_IsRecogResultActive(dsr, &active) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: SSDsr_IsRecogResultActive() failed");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: Can't create response header");
        return 1;
    }
    if (active == 1) {
        if (GCFStruct_AppendIdentFV(response, "getrec_error", "DSR_ERROR") != 0) {
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router,
                "DSR_GetRecogResult: Can't create response message error parameter");
            return 1;
        }
        if (GCFStruct_InitListFV(&fv, "parseres") != 0) {
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: GCFStruct_InitListFV() failed");
            return 1;
        }
        if (GCFStruct_AppendFV(response, fv) != 0) {
            GCFStruct_FreeGCFStruct(response);
            GCFStruct_FreeFV(fv);
            CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: GCFStruct_AppendFV() failed");
            return 1;
        }
        if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: Can't send response message");
            return 1;
        }
    } else {
        if (StarRec_PAL_MutexWait(dsr->respLock) != 0) {
            if (SSDsr_SetErrorMsg(dsr, "ERROR: DSR_GetRecogResult(), StarRec_PAL_MutexWait() GCF_Resp_Mutex failed",
                0) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: SSDsr_SetErrorMsg() failed");
            CDispatcher_SendError2Router(dsr->router,
                "DSR_GetRecogResult: StarRec_PAL_MutexWait() GCF_Resp_Mutex failed");
            return 1;
        }
        if (DSR_GetRecogResult(dsr) != 0) {
            if (StarRec_PAL_MutexSignal(dsr->respLock) != 0) {
                if (SSDsr_SetErrorMsg(dsr,
                    "ERROR: DSR_GetRecogResult(), StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed", 0) != 1)
                    CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetRecogResult: StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed");
            }
            if (GCFStruct_AppendIdentFV(response, "getrec_error", "DSR_ERROR") != 0) {
                GCFStruct_FreeGCFStruct(response);
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetRecogResult: Can't create response message error parameter");
                return 1;
            }
            if (GCFStruct_InitListFV(&fv, "parseres") != 0) {
                GCFStruct_FreeGCFStruct(response);
                CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: GCFStruct_InitListFV() failed");
                return 1;
            }
            if (GCFStruct_AppendFV(response, fv) != 0) {
                GCFStruct_FreeGCFStruct(response);
                GCFStruct_FreeFV(fv);
                CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: GCFStruct_AppendFV() failed");
                return 1;
            }
            if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
                GCFStruct_FreeGCFStruct(response);
                CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: Can't send response message");
                return 1;
            }
        } else {
            if (dsr->response != 0) {
                GCFStruct_FreeGCFStruct(dsr->response);
                dsr->response = 0;
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetRecogResult: Internal error, recog_service->respGCFStruct not NULL");
                if (StarRec_PAL_MutexSignal(dsr->respLock) != 0) {
                    if (SSDsr_SetErrorMsg(dsr,
                        "ERROR: DSR_GetRecogResult(), StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed", 0) != 1)
                        CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: SSDsr_SetErrorMsg() failed");
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetRecogResult: StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed");
                }
                return 1;
            }
            if (GCFStruct_AppendIdentFV(response, "getrec_error", "DSR_ERROR") != 0) {
                GCFStruct_FreeGCFStruct(response);
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetRecogResult: Can't create response message error parameter");
                if (StarRec_PAL_MutexSignal(dsr->respLock) != 0) {
                    if (SSDsr_SetErrorMsg(dsr,
                        "ERROR: DSR_GetRecogResult(), StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed", 0) != 1)
                        CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: SSDsr_SetErrorMsg() failed");
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetRecogResult: StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed");
                }
                return 1;
            }
            dsr->response = response;
            response = 0;
            if (StarRec_PAL_MutexSignal(dsr->respLock) != 0) {
                if (SSDsr_SetErrorMsg(dsr,
                    "ERROR: DSR_GetRecogResult(), StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed", 0) != 1)
                    CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogResult: SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetRecogResult: StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed");
            }
        }
    }
    return 0;
}
