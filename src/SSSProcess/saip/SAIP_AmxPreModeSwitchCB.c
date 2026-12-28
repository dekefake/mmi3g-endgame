/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

void SAIP_AmxPreModeSwitchCB(void *data, const char *modeName)
{
    struct Saip *saip = data;
    int ret = 1;
    int res;
    int go;
    unsigned int mode = 0;
    const char *name = 0;

    if (saip == 0 || modeName == 0)
        return;
    if (modeName == 0)
        return;
    SAIP_GetName(saip, &name);
    res = SAIP_GetModeType(saip, modeName, &mode);
    if (res != 1)
        SAIP_SendError(saip, "saip_AmxPreModeSwitchCB():SAIP_CheckMode() failed.");
    else {
        switch (mode) {
        case 0:
            SAIP_SendInfo(saip,
                "saip_AmxPreModeSwitchCB(): SAIP unknown mode; closing audio devices; stop audio processing.");
            mode = 1;
            go = 1;
            break;
        case 1:
            go = 1;
            break;
        default:
            go = 1;
            break;
        }
        if (go == 1) {
            ret = SAIP_WaitSAIPMutex(saip);
            if (ret != 1)
                SAIP_SendError(saip, "saip_AmxPreModeSwitchCB: SAIP_WaitSAIPMutex() failed.");
            else {
                if (SaipEventLists_Send(saip->events, saip, 0, saip->state) != 1)
                    SAIP_SendError(saip, "saip_AmxPreModeSwitchCB: SAIPEvent_SendEvent(SAIP_PRE_MODE_SWITCH) failed.");
                if (SAIP_SendEndMsgToAMX(saip) != 1)
                    SAIP_SendError(saip, "saip_AmxPreModeSwitchCB():SAIP_SendEndMsgToAMX() failed.");
                ret = SAIP_DeInitMode(saip);
                if (ret != 1)
                    SAIP_SendError(saip, "saip_AmxPreModeSwitchCB():SAIP_DeInitMode() failed.");
                if (mode == 1) {
                    if (SAIP_SetOperationMode(saip, 1) != 1) {
                        SAIP_SendError(saip, "saip_AmxPreModeSwitchCB():SAIP_SetOperationMode() failed.");
                        ret = 3;
                    }
                } else if (res == 1) {
                    ret = SAIP_InitMode(saip, modeName);
                    if (ret != 1) {
                        SAIP_SendError(saip, "saip_AmxPreModeSwitchCB: SAIP_InitMode() failed.");
                        if (SAIP_DeInitMode(saip) != 1)
                            SAIP_SendError(saip, "saip_AmxPreModeSwitchCB: SAIP_DeInitMode() failed.");
                    }
                }
            }
            if (ret == 1 && mode != 1) {
                if (SAIP_SetDebugModes(saip) != 1)
                    SAIP_SendError(saip, "saip_AmxPreModeSwitchCB(): SAIP_SetDebugModes() failed.");
            }
            if (SAIP_SignalSAIPMutex(saip) != 1)
                SAIP_SendError(saip, "saip_AmxPreModeSwitchCB: SAIP_SignalSAIPMutex() failed.");
        }
    }
}
