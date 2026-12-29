/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsrservice.h"

int GCFStruct_GetString(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_GetInteger(struct DsrMessage *msg, const char *name, int **value);
int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int GCFStruct_InitListFV(void **fv, const char *name);
int GCFStruct_AppendFV(void *msg, void *fv);
int GCFStruct_FreeFV(void *fv);
int SSDsr_RecogFromFile(const char *rules, int max_results, int init_timeout, int max_timeout, int fin_timeout,
    const char *file, struct SSDsr *dsr) __asm__("FUN_080ea6c0");
int DSR_RecogFromFile(struct SSDsr *dsr, struct DsrMessage *msg) __asm__("FUN_080eaea0");

int DSR_RecogFromFile(struct SSDsr *handle, struct DsrMessage *msg)
{
    const char *rules = 0;
    const char *file = 0;
    int *max_results = 0;
    int *init_timeout = 0;
    int *max_timeout = 0;
    int *fin_timeout = 0;
    void *fv = 0;
    void *response = 0;
    struct SSDsr *dsr = handle;
    int err;

    if (handle == 0)
        return 1;
    if (msg == 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: Passed parameter msg invalid");
        return 1;
    }
    if (dsr->audioLock == 0) {
        CDispatcher_SendError2Router(dsr->router,
            "DSR_RecogFromFile: Passed parameter recog_service->DSR_Locking_Mutex invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
    if (msg->type == 3) {
        if (StarRec_PAL_MutexWait(dsr->audioLock) != 0)
            CDispatcher_SendError2Router(dsr->router, "ERROR: DSR_RecogFromFile(), StarRec_PAL_MutexWait() failed.");
        if (SSDsr_AbortRecog(dsr) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: Abort service call failed");
            if (StarRec_PAL_MutexSignal(dsr->audioLock) != 0)
                CDispatcher_SendError2Router(dsr->router,
                    "ERROR: DSR_RecogFromFile(), StarRec_PAL_MutexSignal() failed.");
            return 1;
        }
        if (StarRec_PAL_MutexSignal(dsr->audioLock) != 0)
            CDispatcher_SendError2Router(dsr->router, "ERROR: DSR_RecogFromFile(), StarRec_PAL_MutexSignal() failed.");
        return 0;
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: Invalid message type");
        return 1;
    }
    if (SSDsr_SetId(dsr, msg) != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetServiceDestAddr4Event() failed");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "rules", &rules) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: Unable to get parameter rules");
        return 1;
    }
    if (GCFStruct_GetInteger(msg, "max_results", &max_results) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: Unable to get parameter max_results");
        return 1;
    }
    if (GCFStruct_GetInteger(msg, "init_timeout", &init_timeout) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: Unable to get parameter init_timeout");
        return 1;
    }
    if (GCFStruct_GetInteger(msg, "max_timeout", &max_timeout) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: Unable to get parameter max_timeout");
        return 1;
    }
    if (GCFStruct_GetInteger(msg, "fin_timeout", &fin_timeout) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: Unable to get parameter fin_timeout");
        return 1;
    }
    if (GCFStruct_GetString(msg, "from_file", &file) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: Unable to get parameter from_file");
        return 1;
    }
    if (StarRec_PAL_MutexWait(dsr->respLock) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "ERROR: DSR_RecogFromFile(), StarRec_PAL_MutexWait() GCF_Resp_Mutex failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: StarRec_PAL_MutexWait() GCF_Resp_Mutex failed");
        return 1;
    }
    err = SSDsr_RecogFromFile(rules, *max_results, *init_timeout, *max_timeout, *fin_timeout, file, dsr);
    if (err != 0) {
        if (StarRec_PAL_MutexSignal(dsr->respLock) != 0) {
            if (SSDsr_SetErrorMsg(dsr, "ERROR: DSR_RecogFromFile(), StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed",
                0) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
            CDispatcher_SendError2Router(dsr->router,
                "DSR_RecogFromFile: StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed");
        }
        if (GCFStruct_AppendIdentFV(response, "recfile_error", "DSR_ERROR") != 0) {
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router,
                "DSR_RecogFromFile: Can't create response message error parameter");
            return 1;
        }
        if (GCFStruct_InitListFV(&fv, "parseres") != 0) {
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: GCFStruct_InitListFV() failed");
            return 1;
        }
        if (GCFStruct_AppendFV(response, fv) != 0) {
            GCFStruct_FreeGCFStruct(response);
            GCFStruct_FreeFV(fv);
            CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: GCFStruct_AppendFV() failed");
            return 1;
        }
        if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: Can't send response message");
            return 1;
        }
    } else {
        if (dsr->response != 0) {
            GCFStruct_FreeGCFStruct(dsr->response);
            dsr->response = 0;
            CDispatcher_SendError2Router(dsr->router,
                "DSR_GetRecogResult: Internal error, recog_service->respGCFStruct not NULL");
            if (StarRec_PAL_MutexSignal(dsr->respLock) != 0) {
                if (SSDsr_SetErrorMsg(dsr, "ERROR: DSR_RecogFromFile(), StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed",
                0) != 1)
                    CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_RecogFromFile: StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed");
            }
            return 1;
        }
        if (GCFStruct_AppendIdentFV(response, "recfile_error", "DSR_ERROR") != 0) {
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: Can't create response message error parameter");
            if (StarRec_PAL_MutexSignal(dsr->respLock) != 0) {
                if (SSDsr_SetErrorMsg(dsr, "ERROR: DSR_RecogFromFile(), StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed",
                0) != 1)
                    CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_RecogFromFile: StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed");
            }
            return 1;
        }
        dsr->response = response;
        response = 0;
        if (StarRec_PAL_MutexSignal(dsr->respLock) != 0) {
            if (SSDsr_SetErrorMsg(dsr, "ERROR: DSR_RecogFromFile(), StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed",
            0) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: SSDsr_SetErrorMsg() failed");
            CDispatcher_SendError2Router(dsr->router, "DSR_RecogFromFile: StarRec_PAL_MutexSignal() GCF_Resp_Mutex failed");
        }
    }
    return 0;
}
