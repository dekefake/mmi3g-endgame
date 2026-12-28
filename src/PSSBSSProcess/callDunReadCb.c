/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dun.h"

int callDunReadCb(struct dun_module *self, int *req) __asm__("FUN_081d20d0");

int callDunReadCb(struct dun_module *self, int *req)
{
    struct dun *d;
    void *resp;
    struct dun_channel *ch;
    const char *codec;
    int port;
    int i;

    bss_lock();
    d = dun_GetInstance(2, self, req);
    if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        dun_SendError(self->owner, "GCFStruct_CreateRespHeader() failed.");
    } else if (d == 0 || dun_SetSlot(d, resp, 5) != 0) {
        dun_SendError(self->owner, "callReadCb.");
        if (dun_sendGCFResp((void **)self, resp, "error", "BSS_DUN_ERROR_DEFAULT") != 0)
            dun_SendError(self->owner, "dun_sendGCFResp() failed.");
    } else {
        ch = &d->ch;
        codec = d->rcodec;
        port = -1;
        for (i = 0; codec != 0; i++) {
            if (StarRec_PAL_strncmp(codec, dun_ports[i].codec, StarRec_PAL_strlen(dun_ports[i].codec)) == 0) {
                port = i;
                break;
            }
        }
        ch->port = port;
        dun_ReadEvent(d);
    }
    bss_unlock();
    return 0;
}
