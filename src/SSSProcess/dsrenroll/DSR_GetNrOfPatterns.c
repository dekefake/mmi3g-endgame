/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

static inline const char *GetNrOfPatterns(struct SSDsrEnroll *enroll, const char *rulename, int *value)
{
    const char *status;
    int rc;

    if (rulename == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Passed rule name invalid", 0) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetNrOfPatterns: SSDsr_SetErrorMsg() failed");
        }
        status = "DSR_ERROR";
    } else {
        rc = DSR_GetParam(SSDsr_GetF12(enroll->dsr), 521, rulename, value);
        if (rc == 0) {
            status = "DSR_OK";
        } else {
            if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetNrOfPatterns: SSDsr_SetErrorMsg() failed");
            }
            status = "DSR_ERROR";
        }
    }
    return status;
}

int DSR_GetNrOfPatterns(struct SSDsrEnroll *handle, struct GCFStruct *msg) __asm__("FUN_08065dd4");

int DSR_GetNrOfPatterns(struct SSDsrEnroll *handle, struct GCFStruct *msg)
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
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetNrOfPatterns: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetNrOfPatterns: SSDsr_SetErrorMsg() failed");
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetNrOfPatterns: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetNrOfPatterns: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "rulename", &rulename) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetNrOfPatterns: Unable to get parameter rulename");
        return 1;
    }
    status = GetNrOfPatterns(enroll, rulename, &value);
    if (status == 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetNrOfPatterns: Fatal Error");
        return 1;
    }
    if (GCFStruct_AppendIntFV(resp, "nr_of_patterns", value) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetNrOfPatterns: Can't create response message nr_of_patterns parameter");
        return 1;
    }
    if (GCFStruct_AppendIdentFV(resp, "getpatnr_error", status) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetNrOfPatterns: Can't create response message error parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetNrOfPatterns: Can't send response message");
        return 1;
    }
    return 0;
}
