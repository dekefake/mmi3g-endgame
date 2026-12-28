/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssfbus.h"

int callFbusDisconnectCb(struct bssfbus *self, void *req) __asm__("FUN_081c9978");

int callFbusDisconnectCb(struct bssfbus *self, void *req)
{
    int ret = 0;
    const char *value = 0;
    int sent = 0;
    int *handle = 0;
    const char *addr = 0;
    void *resp = 0;
    struct bssfbus_msg msg;
    struct bssfbus_inst *inst;

    bss_lock();
    if (fbus_CheckInstance(self, req) != 0) {
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        fbus_SendError(self, "callDisconnectCb(): GCFStruct_CreateRespHeader() failed.");
        ret = 1;
    } else if (fbus_checkGcfHeaderContent(req, self, &handle) != 0) {
        value = "BSS_FBUS_ERROR_DEFAULT";
    } else if (GCFStruct_GetString(req, "address", &addr) != 0) {
        fbus_SendError(self, "callDisconnectCb(): error when parsing BT address.");
    } else {
        inst = &self->instances[*handle - 1];
        if (inst->used == 0) {
            fbus_SendError(self, "callDisconnectCb(): invalid instance.");
        } else {
            inst->calls[4] = resp;
            msg.type = 2;
            msg.addr = addr;
            if (_io_write(inst->io, &msg, 0) <= 0) {
                CDispatcher_SendInfo2Router(inst->module->owner, "BssIrmc__WT_CB_Connect(): _io_write() failed.");
                inst->calls[4] = 0;
            } else {
                sent = 1;
            }
        }
    }
    if (resp != 0 && !sent) {
        if (value == 0)
            value = "BSS_FBUS_ERROR_DEFAULT";
        if (fbus_sendGCFResp(self, resp, "result", value) != 0) {
            ret = 1;
            GCFStruct_FreeGCFStruct(resp);
        }
        resp = 0;
    }
    bss_unlock();
    return ret;
}
