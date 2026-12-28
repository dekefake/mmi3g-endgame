/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

int sap_terminateCall(struct sap *inst, unsigned slot, const char *ident, const char *value)
{
    struct gcf_header *call;
    int *handle;
    const char *data;

    if (inst == 0)
        return 1;
    call = inst->pending[slot];
    if (call == 0)
        return 1;
    handle = 0;
    data = 0;
    switch (slot) {
    case 1:
        if (GCFStruct_GetInteger((int *)call, "handle", &handle) != 0)
            if (GCFStruct_AppendIntFV(call, "handle", 0) != 0)
                sap_trace(3, inst->module, "sap_terminateCall(): GCFStruct_AppendIntFV(handle) failed.");
        break;
    case 3:
        if (GCFStruct_GetString(call, "data", &data) != 0)
            if (GCFStruct_AppendStringFV(call, "data", "") != 0)
                sap_trace(3, inst->module, "sap_terminateCall(): GCFStruct_AppendStringFV(data) failed.");
        break;
    case 4:
        internStarRec_PAL_free(inst->data);
        inst->data = 0;
        inst->wcodec = 0;
        break;
    }
    if (sap_sendGCFResp(inst->module, inst->pending[slot], ident, value) != 0)
        sap_trace(3, inst->module, "sap_terminateCall(): sap_sendGCFResp() failed.");
    inst->pending[slot] = 0;
    switch (slot) {
    case 3:
        inst->rcodec = 0;
        break;
    case 4:
        inst->data = 0;
        inst->wcodec = 0;
        break;
    }
    return 0;
}
