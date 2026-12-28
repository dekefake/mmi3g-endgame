/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dun.h"

int callDunWriteCb(struct dun_module *self, int *req) __asm__("FUN_081d1d1c");

int callDunWriteCb(struct dun_module *self, int *req)
{
    struct dun *d;
    int ret = 0;
    int len = 0;
    char *buf = 0;
    void *resp = 0;

    bss_lock();
    d = dun_GetInstance(5, self, req);
    if (d != 0)
        len = dun_Decode((struct dun_codec *)self, d->wcodec, (const char *)d->ch.answer, &buf);
    if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        dun_SendError(self->owner, "GCFStruct_CreateRespHeader() failed.");
    } else if (d == 0 || dun_SetSlot(d, resp, 6) != 0) {
        dun_SendError(self->owner, "callWriteCb.");
        if (buf) {
            internStarRec_PAL_free(buf);
            buf = 0;
        }
        if (dun_sendGCFResp((void **)self, resp, "error", "BSS_DUN_ERROR_DEFAULT") != 0)
            dun_SendError(self->owner, "dun_sendGCFResp() failed.");
    } else {
        d->ch.wbuf = buf;
        d->ch.wptr = buf;
        d->ch.wlen = len;
        dun_WriteEvent(d);
    }
    bss_unlock();
    return ret;
}
