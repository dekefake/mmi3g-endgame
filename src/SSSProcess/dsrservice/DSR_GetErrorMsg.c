/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "dsrservice.h"

int DSR_GetErrorMsg(struct SSDsr *self, struct DsrMessage *msg)
{
    struct SSDsr *dsr = self;
    void *response = 0;
    const char *text;

    if (dsr == 0)
        return 1;
    if (msg == 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetErrorMsg: Passed parameter msg invalid");
        return 1;
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetErrorMsg: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetErrorMsg: Can't create response header");
        return 1;
    }
    text = "";
    if (dsr->errorMsg->text != 0)
        text = dsr->errorMsg->text;
    if (GCFStruct_AppendStringFV(response, "error_msg", text) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(self->router,
            "DSR_GetErrorMsg: Can't create response message error_msg parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_GetErrorMsg: Can't send response message");
        return 1;
    }
    return 0;
}

