/* asmtree-cflags: -Os -fdelayed-branch -fno-reorder-blocks -fno-strict-aliasing -fno-gcse */
#include "pss.h"

int avrcp_GcfHeaderCheckHandle(int *req, struct avrcp *self, int **handle)
{
    int ret = 0;

    if (*req != 1) {
        CDispatcher_SendError2Router(self->owner, "avrcp_GcfHeaderCheckHandle() : invalid message type.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "handle", handle) != 0) {
        CDispatcher_SendError2Router(self->owner,
            "avrcp_GcfHeaderCheckHandle() : GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (**handle <= 0 || **handle > self->stream_count) {
        CDispatcher_SendError2Router(self->owner, "avrcp_GcfHeaderCheckHandle() : handle out of range.");
        ret = 1;
    }
    return ret;
}
