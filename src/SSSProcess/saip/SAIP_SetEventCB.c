/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIP_SetEventCB(void *data, struct GCFStruct *gcf)
{
    int ret = 0;
    struct Saip *saip;
    int res;
    const char *name = 0;
    const char *mode = 0;

    if (data == 0 || gcf == 0)
        ret = 1;
    else {
        saip = data;
        SAIP_GetName(saip, &name);
        if (gcf->type != 1) {
            SAIP_SendError(saip, "SAIP_SetEventCB: Invalid GCF message type.");
            ret = 1;
        }
        if (GCFStruct_GetIdentifier(gcf, "mode", &mode) != 0) {
            SAIP_SendError(saip, "SAIP_SetEventCB: GCFStruct_GetIdentifier(mode) failed.");
            ret = 1;
            res = 3;
        } else if (StarRec_PAL_strcmp(mode, "SAIP_MODE_RESET") == 0) {
            if (SAIP_WaitSAIPMutex(saip) != 1) {
                SAIP_SendError(saip, "SAIP_SetEventCB: SAIP_WaitSAIPMutex() failed.");
                res = 3;
            } else {
                res = SAIP_RemoveEvent(saip, gcf);
                if (res != 1)
                    SAIP_SendError(saip, "SAIP_SetEventCB: SAIP_RemoveEvent() failed.");
                if (SAIP_SignalSAIPMutex(saip) != 1) {
                    SAIP_SendError(saip, "SAIP_SetEventCB: SAIP_SignalSAIPMutex() failed.");
                    res = 3;
                }
            }
        } else if (StarRec_PAL_strcmp(mode, "SAIP_MODE_SET") == 0) {
            if (SAIP_WaitSAIPMutex(saip) != 1) {
                SAIP_SendError(saip, "SAIP_SetEventCB: SAIP_WaitSAIPMutex() failed.");
                res = 3;
            } else {
                res = SAIP_AddEvent(saip, gcf);
                if (res != 1)
                    SAIP_SendError(saip, "SAIP_SetEventCB: SAIP_AddEvent() failed.");
                if (SAIP_SignalSAIPMutex(saip) != 1) {
                    SAIP_SendError(saip, "SAIP_SetEventCB: SAIP_SignalSAIPMutex() failed.");
                    res = 3;
                }
            }
        } else {
            SAIP_SendError(saip, "SAIP_SetEventCB: invalid mode value.");
            res = 3;
        }
        SAIP_SendResponse(saip, res, gcf);
    }
    return ret;
}
