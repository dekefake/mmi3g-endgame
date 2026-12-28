/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int playerIsVepFile(const char *name) __asm__("FUN_08065504");

static inline const char *GetFreePatternNr(struct SSDsrEnroll *enroll, const char *rulename, int *value)
{
    const char *status;
    int rc;

    if (rulename == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Passed rule name invalid", 0) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetFreePatternNr: SSDsr_SetErrorMsg() failed");
        }
        status = "DSR_ERROR";
    } else if (playerIsVepFile(rulename) != 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Passed rule name no VE rule", 0) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetFreePatternNr: SSDsr_SetErrorMsg() failed");
        }
        status = "DSR_ERROR";
    } else {
        *value = -1;
        rc = DSR_GetParam(SSDsr_GetF12(enroll->dsr), 522, rulename, value);
        if (rc == 0) {
            status = "DSR_OK";
        } else {
            if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetFreePatternNr: SSDsr_SetErrorMsg() failed");
            }
            if (rc == 51)
                status = "DSR_OK";
            else
                status = "DSR_ERROR";
        }
    }
    return status;
}

int DSR_GetFreePatternNr(struct SSDsrEnroll *handle, struct GCFStruct *msg) __asm__("FUN_08065be0");

int DSR_GetFreePatternNr(struct SSDsrEnroll *handle, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    const char *rulename = 0;
    int value = -1;
    struct GCFStruct *resp = 0;
    const char *status = 0;

    if (handle == 0)
        return 1;
    enroll = handle;
    if (msg == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetFreePatternNr: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetFreePatternNr: SSDsr_SetErrorMsg() failed");
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetFreePatternNr: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetFreePatternNr: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "rulename", &rulename) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetFreePatternNr: Unable to get parameter rulename");
        return 1;
    }
    status = GetFreePatternNr(enroll, rulename, &value);
    if (status == 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetFreePatternNr: Fatal Error");
        return 1;
    }
    if (GCFStruct_AppendIntFV(resp, "pattern_nr", value) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetFreePatternNr: Can't create response message pattern_nr parameter");
        return 1;
    }
    if (GCFStruct_AppendIdentFV(resp, "getpatnr_error", status) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetFreePatternNr: Can't create response message error parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetFreePatternNr: Can't send response message");
        return 1;
    }
    return 0;
}
