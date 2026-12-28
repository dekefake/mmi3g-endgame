/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssfbus.h"

int callFbusReadCb(struct bssfbus *self, void *req) __asm__("FUN_081ca768");

int callFbusReadCb(struct bssfbus *self, void *req)
{
    int ret = 0;
    int *handle = 0;
    const char *codec = 0;
    void *resp = 0;
    struct bssfbus_inst *inst;

    bss_lock();
    if (fbus_CheckInstance(self, req) != 0) {
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        fbus_SendError(self, "callReadCb(): GCFStruct_CreateRespHeader() failed.");
        ret = 1;
    } else if (fbus_checkGcfHeaderContent(req, self, &handle) != 0) {
    } else if (GCFStruct_GetIdentifier(req, "codec", (void **)&codec) != 0) {
        fbus_SendError(self, "callReadCb(): error when parsing codec.");
    } else if (fbus_getCodec(codec) < 0) {
        fbus_SendError(self, "callReadCb(): invalid codec.");
    } else {
        inst = &self->instances[*handle - 1];
        if (inst->used == 0) {
            fbus_SendError(self, "callReadCb(): invalid instance.");
        } else if (inst->reading == 1) {
            fbus_SendError(self, "callReadCb(): there is already a pending read.");
        } else {
            inst->codec = fbus_getCodec(codec);
            inst->reading = 1;
            inst->calls[6] = resp;
            ret = fbus_handleAppTx(inst);
            resp = 0;
        }
    }
    if (resp != 0) {
        if (GCFStruct_AppendStringFV(resp, "data", "") != 0)
            fbus_SendError(self, "callReadCb(): GCFStruct_AppendStringFV(data) failed.");
        ret = 0;
        if (fbus_sendGCFResp(self, resp, "error", "BSS_FBUS_ERROR_DEFAULT") != 0) {
            fbus_SendError(self, "callReadCb(): fbus_sendGCFResp() failed.");
            ret = 1;
            GCFStruct_FreeGCFStruct(resp);
        }
        resp = 0;
    }
    bss_unlock();
    return ret;
}
