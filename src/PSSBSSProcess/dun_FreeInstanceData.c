/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dun.h"

void dun_FreeInstanceData(struct dun *self)
{
    unsigned i;

    for (i = 0; i < 7; i++) {
        if (self->slots[i] != 0) {
            if (GCFStruct_AppendIdentFV(self->slots[i], "error", "BSS_DUN_ERROR_DEFAULT") != 0)
                dun_SendError(*self->owner, "ERROR freeInstanceData(): GCFStruct_AppendIdentFV() failed.");
            if (CDispatcher_SendGCFStruct2Router(*self->owner, self->slots[i]) != 0) {
                dun_SendError(*self->owner, "ERROR freeInstanceData(): CDispatcher_SendGCFStruct2Router() failed.");
                GCFStruct_FreeGCFStruct(self->slots[i]);
            }
            self->slots[i] = 0;
        }
    }
    if (self->io != 0) {
        _io_close(self->io);
        self->io = 0;
    }
    self->id = 0;
    self->owner = 0;
    self->state = 0;
    self->gateway = 0;
}
