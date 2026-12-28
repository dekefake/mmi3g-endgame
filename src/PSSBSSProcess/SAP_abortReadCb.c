/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-cse-skip-blocks */
#include "sap.h"

int SAP_abortReadCb(struct sap_module *m, struct gcf_header *req) __asm__("FUN_081d3be0");

int SAP_abortReadCb(struct sap_module *m, struct gcf_header *req)
{
    int ret = 0;
    struct sap *inst = 0;

    bss_lock();
    ret = 1;
    __asm__ volatile ("" : : "r" (ret));
    if (sap_checkParams(m, req) == 0 && sap_checkGcfHeaderContent(m, req, 3) == 0) {
        if (sap_findPendingCall(m, req, 3, &inst) != 0) {
            sap_trace(3, m, "SAP_abortReadCb(): Couldn\264t find a pending call to abort.");
        } else {
            if (GCFStruct_AppendStringFV(inst->pending[3], "data", "") != 0)
                sap_trace(3, m, "SAP_abortReadCb(): GCFStruct_AppendStringFV(data) failed.");
            ret = sap_terminateCall(inst, 3, "error", "READ_ERROR_NONE");
            inst->pending[3] = 0;
        }
    }
    __asm__ volatile ("" : : "r" (ret));
    bss_unlock();
    return ret;
}
