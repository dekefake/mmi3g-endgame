/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

static inline int SAIP_DeInitCCResultBuffer(struct Saip *saip)
{
    int ret = 1;

    if (saip == 0)
        ret = 2;
    else if (saip->f164[1] != 0) {
        internStarRec_PAL_free((void *)saip->f164[1]);
        saip->f164[1] = 0;
    }
    return ret;
}

static inline int SAIP_ResetTriggerSema(void *sema)
{
    int ret = 1;
    unsigned int r;

    if (sema == 0)
        ret = 4;
    else {
        do {
            r = StarRec_PAL_SemaTryWait(sema);
            if (r > 1)
                ret = 3;
        } while (r != 1 && ret == 1);
    }
    return ret;
}

int SAIP_DeInitMode(struct Saip *saip)
{
    int ret = 1;

    if (saip == 0)
        ret = 5;
    else {
        saip->f88[3] = 0;
        if (saip->amxCtrl != 0) {
            if (saip->f88[0] == 1) {
                if (saip->amxCtrl->setCallbackActivation(saip->amxCtrl, 1) != 0)
                    SAIP_SendError(saip, "SAIP_DeInitMode: fpSetCallbackActivation(data channel) failed.");
            }
            saip->f88[1] = 0;
            saip->f88[2] = 0;
            if (saip->amxCtrl->setInputSendCb(saip->amxCtrl, 1, SAIP_ActivateSendRecogDataCB, saip) != 0)
                SAIP_SendError(saip, "SAIP_DeInitMode: fpSetInputSendCb(data channel) failed.");
        }
        if (saip->amxRefCtrl != 0) {
            if (saip->f88[0] == 1) {
                if (saip->amxRefCtrl->setCallbackActivation(saip->amxRefCtrl, 1) != 0)
                    SAIP_SendError(saip, "SAIP_DeInitMode: fpSetCallbackActivation(ref channel) failed.");
            }
        }
        if (SAIPDevData_DevDataListDeInit(&saip->devDataList, saip->amxData) != 1)
            SAIP_SendError(saip, "SAIP_DeInitMode: SAIPDevData_DevDataListDeInit() failed.");
        if (SAIP_DeInitCC(saip) != 1)
            SAIP_SendError(saip, "SAIP_DeInitMode: saip_DeInitCC() failed.");
        ret = SAIP_DeInitCCResultBuffer(saip);
        if (ret != 1)
            SAIP_SendError(saip, "SAIP_DeInitMode: saip_DeInitCCResultBuffer() failed.");
        if (SAIP_ResetDbgStatus(saip) != 1)
            SAIP_SendError(saip, "SAIPDeInitMode: SAIP_ResetDbgStatus() failed.");
        if (SAIP_DeInitSSE(saip) != 1) {
            SAIP_SendError(saip, "SAIP_DeInitMode: SAIP_DeInitSSE() failed .");
            ret = 3;
        }
        saip->f88[4] = 0;
        if (saip->dataBufs != 0) {
            if (SAIP_FreeBuffers(&saip->dataBufs, saip->dataCnt) != 1) {
                SAIP_SendError(saip, "SAIPDeInitMode: saip_DeInitSSEInputChannels(data input channel) failed.");
                ret = 3;
            }
        }
        if (saip->refBufs != 0) {
            if (SAIP_FreeBuffers(&saip->refBufs, saip->refCnt) != 1) {
                SAIP_SendError(saip, "SAIPDeInitMode: saip_DeInitSSEInputChannels(reference channel) failed.");
                ret = 3;
            }
        }
        if (saip->recvBufs != 0) {
            if (SAIP_FreeBuffers(&saip->recvBufs, saip->recvCnt) != 1) {
                SAIP_SendError(saip, "SAIPDeInitMode: saip_DeInitSSEInputChannels(recSignal channel) failed.");
                ret = 3;
            }
        }
        saip->dataCnt = 0;
        saip->recvCnt = 0;
        saip->refCnt = 0;
        saip->f88[0] = 0;
        if (SAIP_ResetTriggerSema(saip->threadSema) != 1) {
            SAIP_SendError(saip, "SAIPDeInitMode: SAIP_ResetTriggerSema() failed.");
            ret = 3;
        }
        if (saip->pdb != 0) {
            if (StarRec_Pdb_DeInit(&saip->pdb) != 0) {
                SAIP_SendError(saip, "SAIPDeInitMode():StarRec_Pdb_Reset() failed.");
                ret = 3;
            }
        }
        if (saip->sema80 != 0) {
            if (StarRec_PAL_SemaDeInit(&saip->sema80) != 0) {
                SAIP_SendError(saip, "SAIPDeInitMode():StarRec_PAL_SemaDeInit() failed.");
                ret = 3;
            }
        }
        if (saip->sema84 != 0) {
            if (StarRec_PAL_SemaDeInit(&saip->sema84) != 0) {
                SAIP_SendError(saip, "SAIPDeInitMode():StarRec_PAL_SemaDeInit() failed.");
                ret = 3;
            }
        }
        if (SAIP_SetOperationMode(saip, 0) != 1) {
            SAIP_SendError(saip, "SAIPDeInitMode():SAIP_SetOperationMode() failed.");
            ret = 3;
        }
        if (saip->sseError != 0)
            dynstring_reset(saip->sseError);
        saip->f32[0] = 0;
        saip->f32[1] = 0;
    }
    return ret;
}
