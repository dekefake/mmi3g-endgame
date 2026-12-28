/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_GetString(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_GetInteger(struct DsrMessage *msg, const char *name, int **value);
int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int SSDsr_StartRecog(struct SSDsr *dsr, const char *rules, int maxResults, int initTimeout, int maxTimeout,
    int finTimeout, const char *toFile, int last) __asm__("FUN_080e8be8");
int DSR_StartRecog(struct SSDsr *handle, struct DsrMessage *msg) __asm__("FUN_080e9248");

int DSR_StartRecog(struct SSDsr *handle, struct DsrMessage *msg)
{
    const char *rules = 0;
    const char *toFile = 0;
    int *maxResults = 0;
    int *initTimeout = 0;
    int *maxTimeout = 0;
    int *finTimeout = 0;
    void *response = 0;
    struct SSDsr *dsr = handle;

    if (handle == 0)
        return 1;
    if (msg == 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: SSDsr_SetErrorMsg() failed");
    if (msg->type != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: Invalid message type");
        return 1;
    }
    if (SSDsr_SetId(dsr, msg) != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: SSDsr_SetServiceDestAddr4Event() failed");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "rules", &rules) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: Unable to get parameter rules");
        return 1;
    }
    if (GCFStruct_GetInteger(msg, "max_results", &maxResults) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: Unable to get parameter max_results");
        return 1;
    }
    if (GCFStruct_GetInteger(msg, "init_timeout", &initTimeout) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: Unable to get parameter init_timeout");
        return 1;
    }
    if (GCFStruct_GetInteger(msg, "max_timeout", &maxTimeout) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: Unable to get parameter max_timeout");
        return 1;
    }
    if (GCFStruct_GetInteger(msg, "fin_timeout", &finTimeout) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: Unable to get parameter fin_timeout");
        return 1;
    }
    if (GCFStruct_GetString(msg, "to_file", &toFile) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: Unable to get parameter to_file");
        return 1;
    }
    if (SSDsr_StartRecog(dsr, rules, *maxResults, *initTimeout, *maxTimeout, *finTimeout, toFile, 0) != 0) {
        if (GCFStruct_AppendIdentFV(response, "startrec_error", "DSR_ERROR") != 0) {
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: Can't create response message error parameter");
            return 1;
        }
    } else {
        if (GCFStruct_AppendIdentFV(response, "startrec_error", "DSR_OK") != 0) {
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: Can't create response message error parameter");
            return 1;
        }
    }
    if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_StartRecog: Can't send response message");
        return 1;
    }
    return 0;
}
