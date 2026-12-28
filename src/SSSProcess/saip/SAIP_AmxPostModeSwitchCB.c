/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

void SAIP_AmxPostModeSwitchCB(void *data, const char *mode)
{
    int active = 1;
    void *devices = 0;
    struct Saip *saip = data;
    int type = 1;
    const char *name = 0;

    if (data == 0 || mode == 0)
        return;
    if (mode == 0)
        return;
    SAIP_GetName(saip, &name);
    if (SAIP_GetModeType(saip, mode, &type) != 1)
        SAIP_SendError(saip, "saip_AmxPostModeSwitchCB():SAIP_CheckMode() failed.");
    else {
        switch ((unsigned int)type) {
        case 0:
            SAIP_SendInfo(saip, "saip_AmxPostModeSwitchCB(): SAIP unknown mode; do nothing.");
            active = 0;
            break;
        case 1:
            active = 0;
            break;
        case 2:
        case 3:
            active = 1;
            break;
        default:
            active = 0;
            break;
        }
        if (active == 1) {
            if (SAIP_GetDevDataList(saip, &devices) != 1)
                SAIP_SendError(saip, "saip_AmxPostModeSwitchCB: SAIP_GetDevDataList() failed.");
            else if (devices == 0)
                SAIP_SendError(saip, "saip_AmxPostModeSwitchCB: invalid deviceDataList.");
            else {
                if (SAIP_SetFirstPcktFlag(saip, 1) != 1)
                    SAIP_SendError(saip, "saip_AmxPostModeSwitchCB: SAIP_SetFirstPcktFlag() failed.\n");
                if (SAIPDevData_StartPALDevices(devices) != 1)
                    SAIP_SendError(saip, "saip_AmxPostModeSwitchCB: SAIPDevData_StartPALDevices() failed.");
            }
        }
    }
}
