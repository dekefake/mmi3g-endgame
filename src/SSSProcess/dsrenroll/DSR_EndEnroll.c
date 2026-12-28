/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int playerIsTep(const char *name) __asm__("FUN_080654d0");
int DsrF_EndEnroll(void *handle, int *patternId) __asm__("FUN_080af710");
int DSR_EndEnroll(void *data, struct GCFStruct *msg) __asm__("FUN_0806a83c");

static inline const char *EndEnroll(struct SSDsrEnroll *enroll, int *patternId)
{
    const char *text = "DSR_OK";

    switch (DsrF_EndEnroll(SSDsr_GetF12(enroll->dsr), patternId)) {
    case 0:
        break;
    case 50:
        text = "DSR_ERROR";
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_EndEnroll: SSDsr_SetErrorMsg() failed");
        break;
    case 51:
        text = "DSR_ERROR";
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_EndEnroll: SSDsr_SetErrorMsg() failed");
        break;
    case 54:
        text = "DSR_ERROR";
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_EndEnroll: SSDsr_SetErrorMsg() failed");
        break;
    case 55:
        text = "DSR_ERROR";
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_EndEnroll: SSDsr_SetErrorMsg() failed");
        break;
    case 56:
        text = "DSR_ERROR";
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_EndEnroll: SSDsr_SetErrorMsg() failed");
        break;
    case 57:
        text = "DSR_ERROR";
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_EndEnroll: SSDsr_SetErrorMsg() failed");
        break;
    default:
        text = "DSR_ERROR";
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_EndEnroll: SSDsr_SetErrorMsg() failed");
        break;
    }
    if (StarRec_PAL_strcmp(text, "DSR_ERROR") == 0 && playerIsTep(enroll->enrollRule) != 0)
        SSDsrEnroll_StorePattern(enroll, enroll->f40, enroll->enrollRule);
    if (enroll->enrollRule != 0) {
        internStarRec_PAL_free(enroll->enrollRule);
        enroll->enrollRule = 0;
    }
    enroll->f40 = -1;
    return text;
}

int DSR_EndEnroll(void *data, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    int patternId = -1;
    struct GCFStruct *resp = 0;
    const char *text = 0;

    if (data == 0)
        return 1;
    enroll = data;
    if (msg == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_EndEnroll: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_EndEnroll: SSDsr_SetErrorMsg() failed");
    if (msg->type != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_EndEnroll: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_EndEnroll: Can't create response header");
        return 1;
    }
    text = EndEnroll(enroll, &patternId);
    if (text == 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_EndEnroll: Fatal Error");
        return 1;
    }
    if (GCFStruct_AppendIdentFV(resp, "endenroll_error", text) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_EndEnroll: Can't create response message error parameter");
        return 1;
    }
    if (GCFStruct_AppendIntFV(resp, "err_pattern_id", patternId) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_EndEnroll: Can't create response message err_pattern_id parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_EndEnroll: Can't send response message");
        return 1;
    }
    return 0;
}
