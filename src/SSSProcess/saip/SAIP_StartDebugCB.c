/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saipmodule.h"

int SAIP_StartDebugCB(struct Saip *saip, struct GCFStruct *gcf)
{
    int ret = 0;
    int mode = 8;
    int res = 1;
    unsigned int opMode = 0;
    const char *name = 0;

    if (saip == 0 || gcf == 0)
        ret = 1;
    else {
        SAIP_GetName(saip, &name);
        if (gcf->type != GCF_CALL) {
            SAIP_SendError(saip, "SAIP_StartDebugCB: Invalid GCF message type.");
            ret = 1;
        } else if (SAIP_GetOperationMode(saip, &opMode) != 1) {
            SAIP_SendError(saip, "SAIP_StartDebugCB: SAIP_GetOperationMode() failed.");
            saip_BuildAndSendSimpleResp(saip, 3, gcf);
        } else {
            if (SAIP_WaitSAIPMutex(saip) != 1) {
                SAIP_SendError(saip, "SAIP_StartDebugCB: SAIP_WaitSAIPMutex() failed.");
                res = 3;
            } else {
                if (opMode <= 1 || ((res = SAIP_SetDebugMode(saip, gcf, &mode)) == 1 && mode != 8))
                    res = SAIP_AddDbgRequest(saip, gcf);
                else if (res == 1) {
                    res = SAIP_ResetDbgModes(saip);
                    if (res != 1)
                        SAIP_SendError(saip, "SAIP_StartDebugCB: SAIP_ResetDbgModes() failed.");
                }
                if (SAIP_SignalSAIPMutex(saip) != 1) {
                    SAIP_SendError(saip, "SAIP_SetSSEParamCB: SAIP_SignalSAIPMutex() failed.");
                    res = 3;
                }
            }
            saip_BuildAndSendSimpleResp(saip, res, gcf);
        }
    }
    return ret;
}
