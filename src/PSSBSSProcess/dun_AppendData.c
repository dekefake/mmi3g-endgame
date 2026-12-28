/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-reorder-blocks -fno-strict-aliasing -fno-gcse */
#include "dun.h"

int dun_AppendData(struct dun *self, int slot, const char *ident, const char *data) __asm__("FUN_081d0b2c");

int dun_AppendData(struct dun *self, int slot, const char *ident, const char *data)
{
    void *resp = self->slots[slot];

    if (resp == 0)
        return 0;
    if (GCFStruct_AppendStringFV(resp, ident, data) == 0)
        return 1;
    dun_SendError(*self->owner, "GCFStruct_AppendStringFV(data) failed.");
    return 0;
}
