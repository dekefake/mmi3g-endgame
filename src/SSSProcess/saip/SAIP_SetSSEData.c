/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIP_SetSSEData(struct Saip *saip, const char *id, const char *data)
{
    int ret = 1;

    if (saip == 0)
        ret = 5;
    else if (saip->state <= 1) {
        SAIP_SendError(saip, "SAIP_SetSSEData(): IDLE state; SSE not initialized.");
        ret = 3;
    } else if (sseSetDataString(saip->sse, id, data) != 0) {
        SAIP_SendSSEError(saip);
        ret = 8;
    }
    return ret;
}
