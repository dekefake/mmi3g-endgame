/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dun.h"

int callDunDisconnectCb(struct dun_module *self, int *req) __asm__("FUN_081d1e28");

int callDunDisconnectCb(struct dun_module *self, int *req)
{
    struct dun *d;
    int ret = 0;
    struct dun_msg msg;
    void *resp = 0;

    bss_lock();
    d = dun_GetInstance(0, self, req);
    if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        dun_SendError(self->owner, "GCFStruct_CreateRespHeader() failed.");
    } else if (d == 0 || dun_SetSlot(d, resp, 3) != 0) {
        dun_SendError(self->owner, "callDisconnectCb.");
        if (dun_sendGCFResp((void **)self, resp, "error", "BSS_DUN_ERROR_DEFAULT") != 0)
            dun_SendError(self->owner, "dun_sendGCFResp() failed.");
    } else {
        msg.type = 2;
        if (_io_write(d->io, &msg, 0) < 0)
            dun_SendError(self->owner, "dun_disconnect: .");
    }
    bss_unlock();
    return ret;
}
