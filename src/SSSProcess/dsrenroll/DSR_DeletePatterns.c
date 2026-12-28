/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int GCFStruct_GetInteger(struct GCFStruct *gcf, const char *name, int **value);
const char *DeletePatterns(struct SSDsrEnroll *enroll, const char *rulename, int number) __asm__("FUN_08066e38");

int DSR_DeletePatterns(struct SSDsrEnroll *handle, struct GCFStruct *msg) __asm__("FUN_08066fd8");

int DSR_DeletePatterns(struct SSDsrEnroll *handle, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    const char *rulename = 0;
    int *number = 0;
    struct GCFStruct *resp = 0;
    const char *status;

    if (handle == 0)
        return 1;
    enroll = handle;
    if (msg == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: SSDsr_SetErrorMsg() failed");
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "rulename", &rulename) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: Unable to get parameter rulename");
        return 1;
    }
    if (GCFStruct_GetInteger(msg, "pattern_nr", &number) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: Unable to get parameter pattern_nr");
        return 1;
    }
    status = DeletePatterns(enroll, rulename, *number);
    if (status == 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: Fatal Error");
        return 1;
    }
    if (GCFStruct_AppendIdentFV(resp, "delpat_error", status) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_DeletePatterns: Can't create response message error parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: Can't send response message");
        return 1;
    }
    return 0;
}
