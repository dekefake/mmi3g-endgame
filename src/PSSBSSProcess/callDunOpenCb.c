/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dun.h"

int callDunOpenCb(struct dun_module *self, int *req) __asm__("FUN_081d1f08");

int callDunOpenCb(struct dun_module *self, int *req)
{
    struct dun *d = 0;
    int fail = 1;
    void *resp = 0;
    int timer;
    void *pending;

    bss_lock();
    d = dun_GetInstance(8, self, req);
    if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        dun_SendError(self->owner, "GCFStruct_CreateRespHeader() failed.");
    } else if (d == 0) {
        dun_SendError(self->owner, "callConnectCb.");
        if (dun_sendGCFResp((void **)self, resp, "error", "BSS_DUN_ERROR_DEFAULT") != 0)
            dun_SendError(self->owner, "dun_sendGCFResp() failed.");
    } else if (GCFStruct_AppendIntFV(resp, "handle", d->id) != 0) {
        dun_SendError(self->owner, "GCFStruct_AppendIntFV.handle.");
    } else if (GCFStruct_AppendIntFV(resp, "max_read", 500) != 0) {
        dun_SendError(self->owner, "GCFStruct_AppendIntFV.max_read_size.");
    } else if (GCFStruct_AppendIntFV(resp, "max_write", 500) != 0) {
        dun_SendError(self->owner, "GCFStruct_AppendIntFV.handle.");
    } else if (dun_SetSlot(d, resp, 2) != 0) {
        dun_SendError(self->owner, "busy connecting.");
    } else if ((d->io = dun_Open("/dev/bt/spp/cDialup", d)) == 0) {
        dun_SendError(self->owner, "dun_connect: no driver resources.");
    } else {
        fail = 0;
        dun_SetName(d, *(const char **)req[3]);
        StarRec_PAL_TimerStart(dun_timer, 500, dun_ConnectFailed, d, &timer);
    }
    if (fail != 0 && d != 0) {
        pending = d->slots[2];
        if (dun_sendGCFResp(d->owner, pending, "error", "BSS_DUN_ERROR_DEFAULT") != 0) {
            dun_SendError(*d->owner, "dun_errorReply failed.");
            GCFStruct_FreeGCFStruct(pending);
        }
        d->slots[2] = 0;
        d->state = 0;
        dun_Disconnect(d);
    }
    bss_unlock();
    return fail;
}
