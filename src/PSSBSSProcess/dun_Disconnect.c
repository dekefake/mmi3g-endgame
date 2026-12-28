/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dun.h"

void dun_Disconnect(struct dun *self)
{
    int sent;

    if (self == 0)
        return;
    sent = dun_Reply(self, 0, "error", "BSS_DUN_ERROR_DEFAULT");
    sent += dun_Reply(self, 1, "error", "BSS_DUN_OK");
    sent += dun_Reply(self, 2, "error", "BSS_DUN_ERROR_DEFAULT");
    sent += dun_Reply(self, 3, "error", "BSS_DUN_OK");
    dun_AppendData(self, 5, "data", "");
    dun_Reply(self, 5, "error", "READ_ERROR_DEFAULT");
    dun_Reply(self, 6, "error", "WRITE_ERROR_DEFAULT");
    if (sent == 0) {
        void *event = 0;
        struct dun *d = self;

        if (self->name != 0) {
            if (GCFStruct_CreateEvnt(self->name, "BSS_DUN_DISCONNECTED", &event) != 0) {
                dun_SendError(*self->owner, "creating event.");
            } else {
                if (GCFStruct_AppendIntFV(event, "handle", self->id) != 0
                    || GCFStruct_AppendIdentFV(event, "reason", "BSS_DISCONNECT_REASON_OTHER") != 0)
                    dun_SendError(*self->owner, "appending event parameters.");
                if (CDispatcher_SendGCFStruct2Router(*d->owner, event) != 0) {
                    dun_SendError(*d->owner, "CDispatcher_SendGCFStruct2Router.");
                    GCFStruct_FreeGCFStruct(event);
                }
            }
        }
    }
    self->state = 0;
    if (self->io != 0) {
        _io_close(self->io);
        self->io = 0;
    }
    self->ch.answer = 0;
    self->rcodec = 0;
    self->wcodec = 0;
    internStarRec_PAL_free(self->name);
    self->name = 0;
}
