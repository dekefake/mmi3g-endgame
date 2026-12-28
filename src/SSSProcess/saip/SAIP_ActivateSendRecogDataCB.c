/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIP_ActivateSendRecogDataCB(struct SaipAmxCtrl *ctrl, struct Saip *saip, unsigned int event)
{
    int ret = 0;

    if (saip == 0)
        ret = 1;
    else if (ctrl == 0)
        ret = 1;
    else if (ctrl == saip->amxCtrl) {
        switch (event) {
        case 3:
            if (saip->f32[0] == 0 && saip->state != 2) {
                if (StarRec_PAL_MutexWait(saip->sseMutex) != 0) {
                    SAIP_SendError(saip, "saip_ActivateSendRecogDataCB(): StarRec_PAL_MutexWait(pSSEMutex) failed.");
                    ret = 2;
                } else {
                    if (sseSetDataString(saip->sse, "sse_PESTSwitch", "sseOn") != 0) {
                        SAIP_SendError(saip,
                            "saip_ActivateSendRecogDataCB(): sseSetDataString(sse_PESTSwitch, sseOn) failed.");
                        ret = 2;
                        SAIP_SendSSEError(saip);
                        saip->f32[0] = 0;
                    } else
                        saip->f32[0] = 1;
                    if (StarRec_PAL_MutexSignal(saip->sseMutex) != 0) {
                        SAIP_SendError(saip, "saip_SyncThread(): StarRec_PAL_MutexSignal(pSSEMutex) failed.");
                        ret = 2;
                    }
                }
            }
            saip->f88[1] = 1;
            saip->f88[2]++;
            break;
        case 0:
            saip->f88[1] = 1;
            saip->f88[2]++;
            if (saip->f32[2] == 1) {
                if (saip->f32[1] == 0) {
                    if (StarRec_PAL_MutexWait(saip->sseMutex) != 0) {
                        SAIP_SendError(saip,
                            "saip_ActivateSendRecogDataCB(): StarRec_PAL_MutexWait(pSSEMutex) failed.");
                        ret = 2;
                    } else {
                        if (sseSetDataString(saip->sse, "sse_AdaptSwitch", "sseOn") != 0) {
                            SAIP_SendError(saip,
                                "saip_ActivateSendRecogDataCB(): sseSetDataString(sse_AdaptSwitch, sseOn) failed.");
                            SAIP_SendSSEError(saip);
                            ret = 2;
                        } else
                            saip->f32[1] = 1;
                        if (StarRec_PAL_MutexSignal(saip->sseMutex) != 0) {
                            SAIP_SendError(saip, "saip_SyncThread(): StarRec_PAL_MutexSignal(pSSEMutex) failed.");
                            ret = 2;
                        }
                    }
                }
            }
            break;
        case 4:
            if (saip->state != 2 && saip->f32[0] == 1) {
                if (StarRec_PAL_MutexWait(saip->sseMutex) != 0) {
                    SAIP_SendError(saip, "saip_ActivateSendRecogDataCB(): StarRec_PAL_MutexWait(pSSEMutex) failed.");
                    ret = 2;
                } else {
                    if (sseSetDataString(saip->sse, "sse_PESTSwitch", "sseOff") != 0) {
                        SAIP_SendError(saip,
                            "saip_ActivateSendRecogDataCB(): sseSetDataString(sse_PESTSwitch, sseOff) failed.");
                        ret = 2;
                        SAIP_SendSSEError(saip);
                    }
                    saip->f32[0] = 0;
                    if (StarRec_PAL_MutexSignal(saip->sseMutex) != 0) {
                        SAIP_SendError(saip, "saip_SyncThread(): StarRec_PAL_MutexSignal(pSSEMutex) failed.");
                        ret = 2;
                    }
                }
            }
            saip->f88[2]--;
            if (saip->f88[2] == 0)
                saip->f88[1] = 0;
            break;
        case 1:
        case 2:
            saip->f88[2]--;
            if (saip->f88[2] == 0) {
                saip->f88[1] = 0;
                if (saip->f32[2] == 1 && saip->f32[1] == 1) {
                    if (StarRec_PAL_MutexWait(saip->sseMutex) != 0) {
                        SAIP_SendError(saip,
                            "saip_ActivateSendRecogDataCB(): StarRec_PAL_MutexWait(pSSEMutex) failed.");
                        ret = 2;
                    } else {
                        if (sseSetDataString(saip->sse, "sse_AdaptSwitch", "sseOff") != 0) {
                            SAIP_SendSSEError(saip);
                            ret = 2;
                        } else
                            saip->f32[1] = 0;
                        if (StarRec_PAL_MutexSignal(saip->sseMutex) != 0) {
                            SAIP_SendError(saip, "saip_SyncThread(): StarRec_PAL_MutexSignal(pSSEMutex) failed.");
                            ret = 2;
                        }
                    }
                }
            }
            break;
        default:
            ret = 1;
            break;
        }
    }
    return ret;
}
