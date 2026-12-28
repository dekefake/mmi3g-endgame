/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIP_SetSSEParamCB(struct Saip *saip, struct GCFStruct *gcf)
{
    int ret = 0;
    const char *id = 0;
    const char *data = 0;
    int res;
    const char *name = 0;

    if (saip == 0 || gcf == 0)
        ret = 1;
    else {
        SAIP_GetName(saip, &name);
        if (gcf->type != 1) {
            SAIP_SendError(saip, "SAIP_SetSSEParamCB: Invalid GCF message type.");
            ret = 1;
            res = 3;
        } else if (GCFStruct_GetString(gcf, "sse_param_id", &id) != 0) {
            SAIP_SendError(saip, "SAIP_SetSSEParamCB: GCFStruct_GetString(sse_data_label) failed.");
            res = 3;
        } else if (GCFStruct_GetString(gcf, "sse_param", &data) != 0) {
            SAIP_SendError(saip, "SAIP_SetSSEParamCB: GCFStruct_GetString(sse_data) failed.");
            res = 3;
        } else {
            if (SAIP_WaitSAIPMutex(saip) != 1) {
                SAIP_SendError(saip, "SAIP_SetSSEParamCB: SAIP_WaitSAIPMutex() failed.");
                res = 3;
            } else {
                res = SAIP_SetSSEData(saip, id, data);
                if (res != 1)
                    SAIP_SendError(saip, "SAIP_SetSSEParamCB: SAIP_SetSSEData() failed.");
            }
            if (SAIP_SignalSAIPMutex(saip) != 1) {
                SAIP_SendError(saip, "SAIP_SetSSEParamCB: SAIP_SignalSAIPMutex() failed.");
                res = 3;
            }
        }
        SAIP_SendResponse(saip, res, gcf);
    }
    return ret;
}
