/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "pss.h"

int a2dp_SendErrorResponse(struct a2dp *self, void *resp, const char *error, const char *reason)
{
    int ret = 0;

    if (self == 0) {
        ret = 1;
    } else if (resp == 0 || error == 0 || reason == 0) {
        CDispatcher_SendError2Router(self->owner, "a2dp_sendGCFResp(): invalid parameter.");
        ret = 1;
    } else if (GCFStruct_AppendIdentFV(resp, "result", error) != 0) {
        CDispatcher_SendError2Router(self->owner, "a2dp_sendGCFResp(): GCFStruct_AppendIdentFV() failed.");
        ret = 1;
    } else if (GCFStruct_AppendStringFV(resp, "reason", reason) != 0) {
        CDispatcher_SendError2Router(self->owner, "a2dp_sendGCFResp(): GCFStruct_AppendStringFV() failed.");
        ret = 1;
    } else if (CDispatcher_SendGCFStruct2Router(self->owner, resp) != 0) {
        CDispatcher_SendError2Router(self->owner, "a2dp_sendGCFResp(): CDispatcher_SendGCFStruct2Router() failed.");
        ret = 1;
    }
    return ret;
}
