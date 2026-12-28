/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

int SAP_callWriteCb(struct sap_module *m, struct gcf_header *req) __asm__("FUN_081d2ad8");

int SAP_callWriteCb(struct sap_module *m, struct gcf_header *req)
{
    int ret = 0;
    void *resp = 0;
    int handle = 0;
    const char *codec = 0;
    const char *data = 0;
    int sent = 0;
    int len;
    char *buf;
    struct sap *inst;
    struct sap_msg msg;
    int n;

    bss_lock();
    if (sap_checkParams(m, req) != 0) {
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        sap_trace(3, m, "SAP_callWriteCb(): GCFStruct_CreateRespHeader() failed.");
        ret = 1;
    } else if (sap_checkGcfHeaderContent(m, req, 1) != 0) {
    } else if (sap_getGcfParamHandle(m, (int *)req, &handle) != 0) {
        sap_trace(3, m, "SAP_callWriteCb(): error when parsing gcf instance handle.");
    } else if (sap_getGcfParamCodec(m, req, &codec) != 0) {
        sap_trace(3, m, "SAP_callWriteCb(): error when parsing codec.");
    } else if (GCFStruct_GetString(req, "data", &data) != 0) {
        sap_trace(3, m, "SAP_callWriteCb(): GCFStruct_GetString(data) failed.");
    } else {
        inst = &m->instances[handle - 1];
        if (inst->state == 0) {
            sap_trace(3, m, "SAP_callWriteCb(): invalid instance (not marked as used).");
        } else if (inst->io == 0) {
            sap_trace(3, m, "SAP_callWriteCb(): invalid instance (not opened).");
        } else if (inst->f12 == 0) {
            sap_trace(3, m, "SAP_callWriteCb(): no service level connection.");
        } else if (inst->data != 0) {
            sap_trace(3, m, "SAP_callWriteCb(): Write operation busy.");
        } else if (inst->pending[4] != 0 || inst->pending[1] != 0 || inst->pending[2] != 0) {
            sap_trace(3, m, "SAP_callWriteCb(): multiple call");
        } else {
            len = 0;
            buf = 0;
            inst->wcodec = codec;
            if (StarRec_StrCodecMgrDecode(m->codec, codec, data, StarRec_PAL_strlen(data), buf, &len) != 0) {
                sap_trace(3, m, "SAP_callWriteCb(): StarRec_StrCodecMgrDecode() failed.");
            } else if ((buf = internStarRec_PAL_calloc(len, 1)) == 0) {
                sap_trace(3, m, "SAP_callWriteCb(): StarRec_PAL_calloc(GCFString) failed.");
            } else if (StarRec_StrCodecMgrDecode(m->codec, codec, data, StarRec_PAL_strlen(data), buf, &len) != 0) {
                sap_trace(3, m, "SAP_callWriteCb(): StarRec_StrCodecMgrDecode() failed.");
                internStarRec_PAL_free(buf);
            } else {
                inst->pending[4] = resp;
                msg.type = 0;
                msg.len = len;
                msg.data = buf;
                n = _io_write(inst->io, &msg, 0);
                if (n < 0) {
                    sap_trace(3, m, "SAP_callWriteCb(): sap_io_data() failed.");
                    internStarRec_PAL_free(buf);
                    buf = 0;
                    inst->pending[4] = 0;
                } else {
                    if (len != n)
                        sap_trace(2, m, "SAP_callWriteCb(): mismatch in sent data length?");
                    inst->data = buf;
                    sent = 1;
                }
            }
        }
    }
    if (resp != 0 && !sent) {
        ret = sap_sendGCFResp(m, resp, "error", "WRITE_ERROR_DEFAULT");
        resp = 0;
    }
    bss_unlock();
    return ret;
}
