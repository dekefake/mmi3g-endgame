/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

int SAP_callDisconnectCb(struct sap_module *m, struct gcf_header *req) __asm__("FUN_081d3178");

int SAP_callDisconnectCb(struct sap_module *m, struct gcf_header *req)
{
    int ret = 0;
    int sent = 0;
    const char *value = "BSS_SAP_OK";
    void *resp = 0;
    int handle = 0;
    struct sap *inst;

    bss_lock();
    if (sap_checkParams(m, req) != 0) {
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        sap_trace(3, m, "SAP_callDisconnectCb(): GCFStruct_CreateRespHeader() failed.");
        ret = 1;
    } else if (sap_checkGcfHeaderContent(m, req, 1) != 0) {
        value = "BSS_SAP_ERROR_DEFAULT";
    } else if (sap_getGcfParamHandle(m, (int *)req, &handle) != 0) {
        sap_trace(3, m, "SAP_callDisconnectCb(): error when parsing gcf instance handle.");
        value = "BSS_SAP_ERROR_DEFAULT";
    } else {
        inst = &m->instances[handle - 1];
        if (inst->state == 0) {
            sap_trace(1, m, "SAP_callDisconnectCb(): invalid instance (not marked as used).");
        } else if (inst->io == 0) {
            sap_trace(1, m, "SAP_callDisconnectCb(): invalid instance (not opened).");
        } else if (inst->f12 == 0) {
            sap_trace(1, m, "SAP_callDisconnectCb(): no service level connection.");
        } else if (inst->pending[2] != 0 || inst->pending[1] != 0) {
            sap_trace(3, m, "SAP_callDisconnectCb(): multiple call");
            value = "BSS_SAP_ERROR_DEFAULT";
        } else {
            inst->pending[2] = resp;
            if (sap_io_disconnect(inst) == 0) {
                sap_trace(2, m, "SAP_callDisconnectCb(): sap_io_disconnect() failed.\n");
                inst->pending[2] = 0;
            } else {
                sent = 1;
            }
        }
    }
    if (resp != 0 && !sent) {
        ret = sap_sendGCFResp(m, resp, "result", value);
        resp = 0;
    }
    bss_unlock();
    return ret;
}
