/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int DSR_AbortRecog(struct SSDsr *dsr, struct DsrMessage *msg) __asm__("FUN_080ec7b8");

int DSR_AbortRecog(struct SSDsr *handle, struct DsrMessage *msg)
{
    void *response = 0;
    struct SSDsr *dsr = handle;

    if (handle == 0)
        return 1;
    if (msg == 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: Passed parameter msg invalid");
        return 1;
    }
    if (dsr->audioLock == 0) {
        CDispatcher_SendError2Router(dsr->router,
            "DSR_AbortRecog: Passed parameter recog_service->DSR_Locking_Mutex invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: SSDsr_SetErrorMsg() failed");
    if (msg->type != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: Can't create response header");
        return 1;
    }
    if (StarRec_PAL_MutexWait(dsr->audioLock) != 0)
        CDispatcher_SendError2Router(dsr->router, "ERROR: DSR_AbortRecog(), StarRec_PAL_MutexWait() failed.");
    if (SSDsr_AbortRecog(dsr) != 0) {
        if (StarRec_PAL_MutexSignal(dsr->audioLock) != 0)
            CDispatcher_SendError2Router(dsr->router, "ERROR: DSR_AbortRecog(), StarRec_PAL_MutexSignal() failed.");
        if (GCFStruct_AppendIdentFV(response, "abort_error", "DSR_ERROR") != 0) {
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: Can't create response message error parameter");
            return 1;
        }
    } else {
        if (StarRec_PAL_MutexSignal(dsr->audioLock) != 0)
            CDispatcher_SendError2Router(dsr->router, "ERROR: DSR_AbortRecog(), StarRec_PAL_MutexSignal() failed.");
        if (GCFStruct_AppendIdentFV(response, "abort_error", "DSR_OK") != 0) {
            GCFStruct_FreeGCFStruct(response);
            CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: Can't create response message error parameter");
            return 1;
        }
    }
    if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: Can't send response message");
        return 1;
    }
    return 0;
}
