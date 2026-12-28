/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

int SAP_callReadCb(struct sap_module *m, struct gcf_header *req) __asm__("FUN_081d2fd0");

int SAP_callReadCb(struct sap_module *m, struct gcf_header *req)
{
    int ret = 0;
    int sent = 0;
    void *resp = 0;
    int handle = 0;
    const char *codec = 0;
    struct sap *inst;

    bss_lock();
    if (sap_checkParams(m, req) != 0) {
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        sap_trace(3, m, "SAP_callReadCb(): GCFStruct_CreateRespHeader() failed.");
        ret = 1;
    } else if (sap_checkGcfHeaderContent(m, req, 1) != 0) {
    } else if (sap_getGcfParamHandle(m, (int *)req, &handle) != 0) {
        sap_trace(3, m, "SAP_callReadCb(): error when parsing gcf instance handle.");
    } else if (sap_getGcfParamCodec(m, req, &codec) != 0) {
        sap_trace(3, m, "SAP_callReadCb(): error when parsing codec.");
    } else {
        inst = &m->instances[handle - 1];
        if (inst->state == 0) {
            sap_trace(3, m, "SAP_callReadCb(): invalid instance (not marked as used).");
        } else if (inst->io == 0) {
            sap_trace(3, m, "SAP_callReadCb(): invalid instance (not opened).");
        } else if (inst->f12 == 0) {
            sap_trace(3, m, "SAP_callReadCb(): no service level connection.");
        } else if (inst->pending[3] != 0 || inst->pending[1] != 0 || inst->pending[2] != 0) {
            sap_trace(3, m, "SAP_callReadCb(): multiple call");
        } else {
            inst->rcodec = codec;
            inst->pending[3] = resp;
            ret = sap_handleAppTx(inst);
            if (ret == 0)
                sent = 1;
            resp = 0;
        }
    }
    if (resp != 0 && !sent) {
        if (GCFStruct_AppendStringFV(resp, "data", "") != 0)
            sap_trace(3, m, "SAP_callReadCb(): GCFStruct_AppendStringFV(data) failed.");
        ret = sap_sendGCFResp(m, resp, "error", "READ_ERROR_DEFAULT");
        resp = 0;
    }
    bss_unlock();
    return ret;
}
