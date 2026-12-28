/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_GetString(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
unsigned int StarRec_PAL_strlen(const char *s);
int DsrF_SetParams(int handle, const char *params) __asm__("FUN_080a99f8");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
int DSR_SetStarRecParams(struct SSDsr *handle, struct DsrMessage *msg) __asm__("FUN_080eb27c");

static inline int SSDsr_SetStarRecParams(struct SSDsr *dsr, const char *params)
{
    int ret;

    if (params == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter paramfield invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_SetStarRecParams: SSDsr_SetErrorMsg() failed");
        ret = 3;
    } else if (StarRec_PAL_strlen(params) == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: No parameter to set.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_SetStarRecParams: SSDsr_SetErrorMsg() failed");
        ret = 3;
    } else if (DsrF_SetParams(dsr->handle, params) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_SetStarRecParams: SSDsr_SetErrorMsg() failed");
        ret = 3;
    } else {
        ret = 0;
    }
    return ret;
}

int DSR_SetStarRecParams(struct SSDsr *handle, struct DsrMessage *msg)
{
    const char *params = 0;
    void *response = 0;
    struct SSDsr *dsr = handle;
    int ret;

    if (handle == 0)
        return 1;
    if (msg == 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_SetStarRecParams: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(dsr->router, "DSR_SetStarRecParams: SSDsr_SetErrorMsg() failed");
    if (msg->type != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_SetStarRecParams: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_SetStarRecParams: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "paramfield", &params) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_SetStarRecParams: Unable to get parameter paramfield");
        return 1;
    }
    ret = SSDsr_SetStarRecParams(dsr, params);
    if (ret != 0) {
        if (GCFStruct_AppendIdentFV(response, "setpar_error", "DSR_ERROR") != 0) {
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: Can't create response message error parameter");
            return 1;
        }
    } else {
        if (GCFStruct_AppendIdentFV(response, "setpar_error", "DSR_OK") != 0) {
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: Can't create response message error parameter");
            return 1;
        }
    }
    if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: Can't send response message");
        return 1;
    }
    return 0;
}
