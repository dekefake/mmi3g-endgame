/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_GetInteger(struct DsrMessage *msg, const char *name, int **value);
int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
void SSDSR_SendDebugRecording(int handle, int type, void *result, struct SSDsr *dsr) __asm__("FUN_080eff84");
int DSR_SetDebugRecording(struct SSDsr *dsr, struct DsrMessage *msg) __asm__("FUN_080efda8");

static inline int SSDSR_SetDebugRecording(struct SSDsr *dsr, int level, int signal)
{
    void *call = 0;
    int ret = 0;

    if (dsr->router == 0) {
        ret = DSR_ERROR;
    } else if (dsr->monitorWrite == 0) {
        CDispatcher_SendError2Router(dsr->router,
            "DSR_SetDebugRecording: invalid parameter recog_service->fpMonitorWrite");
        ret = DSR_ERROR;
    } else if (dsr->handle < 0) {
        CDispatcher_SendError2Router(dsr->router,
            "DSR_SetDebugRecording: invalid parameter recog_service->SSDSR_Handle");
        ret = DSR_ERROR;
    } else {
        if (level >= 0)
            call = SSDSR_SendDebugRecording;
        if (DsrF_RegisterCallbackEx(dsr->handle, signal, call, dsr) != 0) {
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_SetDebugRecording: SSDSR_SetDebugRecording(), SSDsr_SetErrorMsg() failed");
            CDispatcher_SendError2Router(dsr->router,
                "DSR_SetDebugRecording: SSDSR_SetDebugRecording(), DsrF_RegisterCallbackEx() failed");
            ret = DSR_ERROR;
        }
    }
    return ret;
}

int DSR_SetDebugRecording(struct SSDsr *handle, struct DsrMessage *msg)
{
    struct SSDsr *dsr = 0;
    void *response = 0;
    int *level = 0;
    int *signal = 0;
    int ret = 0;
    int err;

    if (handle == 0) {
        ret = 1;
    } else {
        dsr = handle;
        if (dsr->router == 0) {
            ret = 1;
        } else if (msg == 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetDebugRecording: Passed parameter msg invalid");
            ret = 1;
        } else if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetDebugRecording: SSDsr_SetErrorMsg() failed");
            ret = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetDebugRecording: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetDebugRecording: Can not create response header");
            ret = 1;
        } else if (GCFStruct_GetInteger(msg, "level", &level) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetDebugRecording: Unable to get parameter level");
            ret = 1;
        } else if (GCFStruct_GetInteger(msg, "signal_id", &signal) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetDebugRecording: Unable to get parameter signal_id");
            ret = 1;
        } else {
            if (SSDSR_SetDebugRecording(dsr, *level, *signal) != 0)
                err = GCFStruct_AppendIdentFV(response, "setdebugrecording_error", "DSR_ERROR");
            else
                err = GCFStruct_AppendIdentFV(response, "setdebugrecording_error", "DSR_OK");
            if (err != 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_SetDebugRecording: Can not create response message parameter setinfomessage_error");
                ret = 1;
            }
        }
        if (ret == 0) {
            if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(dsr->router, "DSR_SetDebugRecording: Can not send response message");
            } else {
                response = 0;
            }
        }
        if (response != 0)
            GCFStruct_FreeGCFStruct(response);
    }
    return ret;
}
