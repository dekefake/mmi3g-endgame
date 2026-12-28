/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int DsrF_CheckUtterances(void *handle, const char *rulename, int *patternId, unsigned int *count,
                         int **list) __asm__("FUN_080aee78");
int DSR_CheckUtterances(void *data, struct GCFStruct *msg) __asm__("FUN_08069f58");

static inline const char *CheckUtterances(struct SSDsrEnroll *enroll, const char *rulename, int *patternId,
                                          unsigned int *count, int **list)
{
    const char *text = "DSR_ERROR";

    if (rulename == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Passed rule name invalid", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_CheckUtterances: SSDsr_SetErrorMsg() failed");
        return text;
    }
    switch (DsrF_CheckUtterances(SSDsr_GetF12(enroll->dsr), rulename, patternId, count, list)) {
    case 0:
        text = "DSR_OK";
        break;
    case 59:
        text = "DSR_VE_NOT_ENOUGH";
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_CheckUtterances: SSDsr_SetErrorMsg() failed");
        break;
    case 55:
        text = "DSR_VE_PATTERN_SIMILAR";
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_CheckUtterances: SSDsr_SetErrorMsg() failed");
        break;
    default:
        text = "DSR_ERROR";
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_CheckUtterances: SSDsr_SetErrorMsg() failed");
        break;
    }
    return text;
}

int DSR_CheckUtterances(void *data, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    const char *rulename = 0;
    int patternId = -1;
    unsigned int count = -1;
    int *list = 0;
    void *fv = 0;
    struct GCFStruct *resp = 0;
    unsigned int i;
    const char *text = 0;

    if (data == 0)
        return 1;
    enroll = data;
    if (msg == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_CheckUtterances: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_CheckUtterances: SSDsr_SetErrorMsg() failed");
    if (msg->type != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_CheckUtterances: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_CheckUtterances: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "rulename", &rulename) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_CheckUtterances: Unable to get parameter rulename");
        return 1;
    }
    text = CheckUtterances(enroll, rulename, &patternId, &count, &list);
    if (text == 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_CheckUtterances: Fatal Error");
        return 1;
    }
    if (GCFStruct_AppendIdentFV(resp, "checkutt_error", text) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_CheckUtterances: Can't create response message error parameter");
        return 1;
    }
    if (GCFStruct_AppendIntFV(resp, "err_pattern_id", patternId) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_CheckUtterances: Can't create response message err_pattern_id parameter");
        return 1;
    }
    if (GCFStruct_AppendIntFV(resp, "uttcount", count) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_CheckUtterances: Can't create response message uttcount parameter");
        return 1;
    }
    if (GCFStruct_InitListFV(&fv, "uttnumbers") != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_CheckUtterances: GCFStruct_InitListFV() failed");
        return 1;
    }
    if (StarRec_PAL_strcmp(text, "DSR_OK") == 0 && (int)count > 0) {
        for (i = 0; i < count; i++) {
            if (GCFStruct_AppendIntListFV(fv, list[i]) != 0) {
                GCFStruct_FreeFV(fv);
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_CheckUtterances: GCFStruct_AppendIntListFV() failed");
                return 1;
            }
        }
    }
    if (GCFStruct_AppendFV(resp, fv) != 0) {
        GCFStruct_FreeFV(fv);
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_CheckUtterances: GCFStruct_AppendFV() failed");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_CheckUtterances: Can't send response message");
        return 1;
    }
    return 0;
}
