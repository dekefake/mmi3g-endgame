/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssopp.h"

int opp_checkGcfHeaderContent(int *req, struct bssopp *self, int **handle)
{
    int ret = 0;

    if (*req != 1) {
        CDispatcher_SendError2Router(self->owner, "opp_checkGcfHeaderContent() : invalid message type.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "handle", handle) != 0) {
        CDispatcher_SendError2Router(self->owner, "opp_checkGcfHeaderContent() : GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (**handle <= 0 || **handle > self->count) {
        CDispatcher_SendError2Router(self->owner, "opp_checkGcfHeaderContent() : handle out of range.");
        ret = 1;
    }
    return ret;
}
