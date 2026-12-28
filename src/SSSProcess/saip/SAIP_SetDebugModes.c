/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIP_SetDebugModes(struct Saip *saip)
{
    int more = 1;
    int ret = 3;
    struct GCFStruct *gcf = 0;
    int mode = 8;

    if (saip != 0) {
        ret = SAIPDbgData_ModeListReset(saip->dbgData);
        while (ret == 1 && more) {
            ret = SAIPDbgData_ModeListGetNext(saip->dbgData, &gcf);
            if (ret != 1)
                SAIP_SendError(saip, "SAIP_SetDebugModes(): SAIPDbgData_ModeListGetNext() failed.");
            else if (gcf == 0)
                more = 0;
            else {
                ret = SAIP_SetDebugMode(saip, gcf, &mode);
                if (ret != 1)
                    SAIP_SendError(saip, "SAIP_SetDebugModes(): SAIP_SetDebugMode() failed.");
                else if (mode == 8) {
                    if (SAIP_ResetDbgModes(saip) != 1)
                        SAIP_SendError(saip, "SAIP_StartDebugCB: SAIP_ResetDbgModes() failed.");
                }
            }
        }
    }
    return ret;
}
