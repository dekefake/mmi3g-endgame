/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssfbus.h"

int callFbusReadAbortCb(struct bssfbus *self, void *req) __asm__("FUN_081c9c38");

int callFbusReadAbortCb(struct bssfbus *self, void *req)
{
    int ret = 0;
    const char *value = 0;
    int *handle = 0;
    void *resp = 0;
    struct bssfbus_inst *inst;
    void *call;

    bss_lock();
    if (fbus_CheckInstance(self, req) != 0) {
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        fbus_SendError(self, "callReadAbortCb(): GCFStruct_CreateRespHeader() failed.");
        ret = 1;
    } else if (fbus_checkGcfHeaderContent(req, self, &handle) != 0) {
        value = "BSS_FBUS_ERROR_DEFAULT";
    } else {
        inst = &self->instances[*handle - 1];
        call = inst->calls[6];
        if (inst->reading == 1) {
            if (GCFStruct_AppendStringFV(call, "data", "") != 0) {
                fbus_SendError(self, "callReadAbortCb(): GCFStruct_AppendStringFV(data) failed.");
                GCFStruct_FreeGCFStruct(call);
            }
            if (fbus_sendGCFResp(self, call, "error", "READ_ERROR_NONE") != 0) {
                GCFStruct_FreeGCFStruct(call);
                ret = 1;
            }
            inst->reading = 0;
            value = "BSS_FBUS_OK";
        } else {
            value = "BSS_FBUS_ERROR_DEFAULT";
        }
        call = 0;
        inst->calls[6] = 0;
    }
    if (resp != 0) {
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
