/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dun.h"

int dun_io_callback(int *event, struct dun *self)
{
    void **owner = self->owner;

    if (self->state == 0) {
        dun_SendError(*owner, " Instance not active.");
        return 1;
    }
    switch (*event) {
    case 5:
        CDispatcher_SendInfo2Router(*owner, "callback() received DUN data event.");
        if (self->slots[5] != 0)
            dun_ReadEvent(self);
        break;
    case 3:
        if (self->slots[6] != 0)
            dun_WriteEvent(self);
        break;
    case 0:
        CDispatcher_SendInfo2Router(*owner, "callback() received DUN connected event.");
        if (dun_Reply(self, 0, "error", "BSS_DUN_OK") == 0
            && dun_Reply(self, 2, "error", "BSS_DUN_OK") == 0)
            dun_SendError(*self->owner, "async connect event.");
        self->codec = (void *)1;
        break;
    case 1:
    case 2:
        CDispatcher_SendInfo2Router(*owner, "callback() received DUN disconnected event.");
        dun_Disconnect(self);
        break;
    }
    return 1;
}
