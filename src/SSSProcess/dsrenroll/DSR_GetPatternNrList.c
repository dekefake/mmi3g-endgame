/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int DSR_GetPatternNrList(struct SSDsrEnroll *handle, struct GCFStruct *msg) __asm__("FUN_0806604c");

int DSR_GetPatternNrList(struct SSDsrEnroll *handle, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    const char *rulename = 0;
    int count = -1;
    int *list = 0;
    void *fv = 0;
    struct GCFStruct *resp = 0;
    unsigned int i = 0;
    const char *status;

    if (handle == 0)
        return 1;
    enroll = handle;
    if (msg == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatternNrList: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatternNrList: SSDsr_SetErrorMsg() failed");
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatternNrList: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatternNrList: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "rulename", &rulename) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatternNrList: Unable to get parameter rulename");
        return 1;
    }
    status = GetPatternNrList(enroll, rulename, &count, &list);
    if (status == 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatternNrList: Fatal Error");
        return 1;
    }
    if (GCFStruct_InitListFV(&fv, "list_of_patterns") != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatternNrList: GCFStruct_InitListFV() failed");
        return 1;
    }
    if (StarRec_PAL_strcmp(status, "DSR_OK") == 0 && count > 0) {
        for (i = 0; i < count; i++) {
            if (GCFStruct_AppendIntListFV(fv, list[i]) != 0) {
                GCFStruct_FreeFV(fv);
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPatternNrList: GCFStruct_AppendIntListFV() failed");
                return 1;
            }
        }
    }
    if (GCFStruct_AppendFV(resp, fv) != 0) {
        GCFStruct_FreeFV(fv);
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatternNrList: GCFStruct_AppendFV() failed");
        return 1;
    }
    if (GCFStruct_AppendIdentFV(resp, "getpatnr_error", status) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPatternNrList: Can't create response message error parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatternNrList: Can't send response message");
        return 1;
    }
    return 0;
}
