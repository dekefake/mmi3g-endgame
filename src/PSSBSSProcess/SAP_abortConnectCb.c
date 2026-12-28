/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

int SAP_abortConnectCb(struct sap_module *m, struct gcf_header *req) __asm__("FUN_081d3cb4");

int SAP_abortConnectCb(struct sap_module *m, struct gcf_header *req)
{
    int ret = 0;
    void *resp = 0;
    int sent = 0;
    int closed = 0;
    struct sap *inst = 0;

    bss_lock();
    if (sap_checkParams(m, req) != 0) {
        ret = 1;
    } else if (sap_checkGcfHeaderContent(m, req, 3) != 0) {
        ret = 1;
    } else if (sap_findPendingCall(m, req, 1, &inst) != 0) {
        sap_trace(3, m, "SAP_abortConnectCb(): Couldn\264t find a pending call to abort.");
        ret = 1;
    } else {
        resp = inst->pending[1];
        if (sap_io_disconnect(inst) == 0)
            sap_trace(2, m, "SAP_abortConnectCb(): sap_io_disconnect() failed.\n");
        else
            sent = 1;
    }
    if (resp != 0 && !sent && closed == 1) {
        if (GCFStruct_AppendIntFV(resp, "handle", 0) != 0)
            sap_trace(3, m, "SAP_abortConnectCb(): GCFStruct_AppendIntFV(handle) failed.");
        ret = sap_terminateCall(inst, 1, "result", "BSS_SAP_ERROR_DEFAULT");
        resp = 0;
        inst->pending[1] = resp;
        _io_close(inst->io);
        internStarRec_PAL_free(inst->buf);
        inst->buf = resp;
        sap_resetInstance(inst);
    }
    bss_unlock();
    return ret;
}
