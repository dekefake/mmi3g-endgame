/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_GetString(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int SSDsr_GetStarRecParam(struct SSDsr *dsr, const char *name, char **value) __asm__("FUN_080eb3fc");
int DSR_GetStarRecParam(struct SSDsr *handle, struct DsrMessage *msg) __asm__("FUN_080eb60c");

int DSR_GetStarRecParam(struct SSDsr *handle, struct DsrMessage *msg)
{
    const char *param = 0;
    char *value = 0;
    void *response = 0;
    struct SSDsr *dsr = handle;

    if (handle == 0)
        return 1;
    if (msg == 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetStarRecParam: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(dsr->router, "DSR_GetStarRecParam: SSDsr_SetErrorMsg() failed");
    if (msg->type != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetStarRecParam: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetStarRecParam: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "param", &param) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_GetStarRecParam: Unable to get parameter param");
        return 1;
    }
    if (SSDsr_GetStarRecParam(dsr, param, &value) != 0) {
        if (GCFStruct_AppendStringFV(response, "paramvalue", "") != 0) {
            if (value == 0)
                internStarRec_PAL_free(value);
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router,
                "DSR_GetStarRecParam: Can't create response message paramvalue parameter");
            return 1;
        }
        if (GCFStruct_AppendIdentFV(response, "getpar_error", "DSR_ERROR") != 0) {
            if (value == 0)
                internStarRec_PAL_free(value);
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router,
                "DSR_GetStarRecParam: Can't create response message error parameter");
            return 1;
        }
    } else {
        if (GCFStruct_AppendStringFV(response, "paramvalue", value) != 0) {
            if (value == 0)
                internStarRec_PAL_free(value);
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router,
                "DSR_GetStarRecParam: Can't create response message paramvalue parameter");
            return 1;
        }
        if (GCFStruct_AppendIdentFV(response, "getpar_error", "DSR_OK") != 0) {
            if (value == 0)
                internStarRec_PAL_free(value);
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router,
                "DSR_GetStarRecParam: Can't create response message error parameter");
            return 1;
        }
    }
    if (value != 0)
        internStarRec_PAL_free(value);
    if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_GetStarRecParam: Can't send response message");
        return 1;
    }
    return 0;
}
