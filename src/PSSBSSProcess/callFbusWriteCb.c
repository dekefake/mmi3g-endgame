/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssfbus.h"

int callFbusWriteCb(struct bssfbus *self, void *req) __asm__("FUN_081ca4ec");

int callFbusWriteCb(struct bssfbus *self, void *req)
{
    int ret = 0;
    int *handle = 0;
    const char *codec = 0;
    const char *data = 0;
    void *resp = 0;
    const char *value = 0;
    int len;
    char *buf;
    struct bssfbus_inst *inst;
    struct bssfbus_msg msg;

    bss_lock();
    if (fbus_CheckInstance(self, req) != 0) {
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        fbus_SendError(self, "callWriteCb(): GCFStruct_CreateRespHeader() failed.");
        ret = 1;
    } else if (fbus_checkGcfHeaderContent(req, self, &handle) != 0) {
    } else if (GCFStruct_GetIdentifier(req, "codec", (void **)&codec) != 0) {
        fbus_SendError(self, "callWriteCb(): error when parsing codec.");
    } else if (fbus_getCodec(codec) < 0) {
        fbus_SendError(self, "callWriteCb(): invalid codec.");
    } else if (GCFStruct_GetString(req, "data", &data) != 0) {
        fbus_SendError(self, "callWriteCb(): GCFStruct_GetString(data) failed.");
    } else {
        inst = &self->instances[*handle - 1];
        if (inst->used == 0) {
            fbus_SendError(self, "callWriteCb(): invalid instance.");
        } else if (inst->connected == 0) {
            fbus_SendError(self, "callWriteCb(): no active bluetooth connection.");
            value = "WRITE_ERROR_DEFAULT";
        }
        if (inst->rxbuf != 0) {
            fbus_SendError(self, "callWriteCb(): Write operation busy.");
        } else {
            len = 0;
            buf = 0;
            inst->codec = fbus_getCodec(codec);
            if (StarRec_StrCodecMgrDecode(self->codec, codec, data, StarRec_PAL_strlen(data), buf, &len) != 0) {
                fbus_SendError(self, "callWriteCb(): StarRec_StrCodecMgrDecode() failed.");
            } else if ((buf = internStarRec_PAL_calloc(len, 1)) == 0) {
                fbus_SendError(self, "callWriteCb(): StarRec_PAL_calloc(GCFString) failed.");
            } else if (StarRec_StrCodecMgrDecode(self->codec, codec, data, StarRec_PAL_strlen(data), buf, &len) != 0) {
                fbus_SendError(self, "callWriteCb(): StarRec_StrCodecMgrDecode() failed.");
                internStarRec_PAL_free(buf);
            } else {
                msg.type = 0;
                msg.len = len;
                msg.addr = buf;
                if (_io_write(inst->io, &msg, 0) < 0) {
                    fbus_SendError(self, "callWriteCb(): _io_write() failed.");
                    internStarRec_PAL_free(buf);
                } else {
                    value = "WRITE_ERROR_NONE";
                    inst->codec = fbus_getCodec(codec);
                    inst->rxbuf = buf;
                }
            }
        }
    }
    if (resp != 0) {
        if (value == 0)
            value = "WRITE_ERROR_DEFAULT";
        if (fbus_sendGCFResp(self, resp, "error", value) != 0) {
            fbus_SendError(self, "callWriteCb(): fbus_sendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(resp);
            ret = 1;
        } else {
            ret = 0;
        }
    }
    resp = 0;
    bss_unlock();
    return ret;
}
