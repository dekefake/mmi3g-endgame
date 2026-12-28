/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIP_DeInit(struct Saip **saip)
{
    int ret = 0;
    const char *name = 0;

    if (saip == 0 || *saip == 0)
        ret = 1;
    else {
        SAIP_GetName(*saip, &name);
        if (SAIP_WaitSAIPMutex(*saip) != 1)
            SAIP_SendError(*saip, "SAIP_DeInit: SAIP_WaitSAIPMutex() failed.");
        else {
            if (SAIP_SendEndMsgToAMX(*saip) != 1)
                SAIP_SendError(*saip, "ERROR SAIP_DeInit():SAIP_SendEndMsgToAMX() failed.");
            if (SAIP_DeInitMode(*saip) != 1)
                SAIP_SendError(*saip, "ERROR SAIP_DeInit():SAIP_DeInitMode() failed.");
            if (SAIP_SignalSAIPMutex(*saip) != 1)
                SAIP_SendError(*saip, "SAIP_DeInit: SAIP_SignalSAIPMutex() failed.");
        }
        if (SAIP_DeInitHandle(saip) != 1)
            SAIP_SendError(*saip, "SAIP_DeInit: SAIP_DeInitHandle() failed.");
    }
    return ret;
}
