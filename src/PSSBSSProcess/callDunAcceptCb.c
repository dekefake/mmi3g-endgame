/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dun.h"

int callDunAcceptCb(struct dun_module *self, struct dun_request *req) __asm__("FUN_081d1804");

int callDunAcceptCb(struct dun_module *self, struct dun_request *req)
{
    struct dun *d = 0;
    int fail = 1;
    void *resp = 0;
    const char *addr = 0;

    bss_lock();
    if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        dun_SendError(self->owner, "GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetString(req, "address", &addr) != 0) {
            dun_SendError(self->owner, "  parsing BT address.");
        } else if ((d = dun_Connect(self, 1, (char *)addr)) == 0) {
            dun_SendError(self->owner, "  no server waiting.");
        } else if (dun_SetSlot(d, resp, 0) != 0) {
            dun_SendError(self->owner, "busy accepting.");
        } else {
            fail = 0;
            d->state = 1;
            dun_SetName(d, *req->sender);
        }
        if (GCFStruct_AppendIntFV(resp, "handle", d->id) != 0)
            dun_SendError(self->owner, "GCFStruct_AppendIntFV.handle.");
        if (fail == 1) {
            dun_Disconnect(d);
            if (dun_sendGCFResp((void **)self, resp, "error", "BSS_DUN_ERROR_DEFAULT") != 0) {
                dun_SendError(*d->owner, "dun_errorReply failed.");
                GCFStruct_FreeGCFStruct(resp);
            }
        }
    }
    bss_unlock();
    return fail;
}
