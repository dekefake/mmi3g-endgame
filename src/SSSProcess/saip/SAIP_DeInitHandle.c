/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIP_DeInitHandle(struct Saip **saip)
{
    int ret = 1;
    int result;

    if ((*saip)->thread != 0) {
        (*saip)->stop = 1;
        if (StarRec_PAL_SemaSignal((*saip)->threadSema) != 0) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): StarRec_PAL_SemaSignal() failed.");
            ret = 3;
        } else if (StarRec_PAL_ThreadWait((*saip)->thread, &result) != 0) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): StarRec_PAL_ThreadWait() failed.");
            ret = 3;
        }
        if (StarRec_PAL_ThreadDeInit(&(*saip)->thread) != 0) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): StarRec_PAL_ThreadWait() failed.");
            ret = 3;
        }
    }
    if ((*saip)->pdb != 0) {
        if (StarRec_Pdb_DeInit(&(*saip)->pdb) != 0) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): StarRec_Pdb_DeInit() failed.");
            ret = 3;
        }
    }
    if ((*saip)->threadSema != 0) {
        if (StarRec_PAL_SemaDeInit(&(*saip)->threadSema) != 0) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): StarRec_PAL_SemaDeInit() failed.");
            ret = 3;
        }
    }
    if ((*saip)->sema80 != 0) {
        if (StarRec_PAL_SemaDeInit(&(*saip)->sema80) != 0) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): StarRec_PAL_SemaDeInit() failed.");
            ret = 3;
        }
    }
    if ((*saip)->sema84 != 0) {
        if (StarRec_PAL_SemaDeInit(&(*saip)->sema84) != 0) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): StarRec_PAL_SemaDeInit() failed.");
            ret = 3;
        }
    }
    if ((*saip)->mutex != 0) {
        if (StarRec_PAL_MutexDeInit(&(*saip)->mutex) != 0) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): StarRec_PAL_MutexDeInit() failed.");
            ret = 3;
        }
    }
    if ((*saip)->sseMutex != 0) {
        if (StarRec_PAL_MutexDeInit(&(*saip)->sseMutex) != 0) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): StarRec_PAL_MutexDeInit(pSSEMutex) failed.");
            ret = 3;
        }
    }
    if ((*saip)->dbgData != 0) {
        if (SAIPDbgData_DeInit((struct SAIPDbgData **)&(*saip)->dbgData, (*saip)->sse) != 1) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): SAIPDbgData_DeInit() failed.");
            ret = 3;
        }
    }
    if ((*saip)->sse != 0) {
        if (SAIP_DeInitSSE(*saip) != 1) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): saip_DeInitSSE() failed.");
            ret = 3;
        }
    }
    if ((*saip)->dataBufs != 0) {
        if (SAIP_FreeBuffers(&(*saip)->dataBufs, (*saip)->dataCnt) != 1) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): saip_DeInitSSEInputChannels(data) failed.");
            ret = 3;
        }
    }
    if ((*saip)->refBufs != 0) {
        if (SAIP_FreeBuffers(&(*saip)->refBufs, (*saip)->refCnt) != 1) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): saip_DeInitSSEInputChannels(ref) failed.");
            ret = 3;
        }
    }
    if ((*saip)->recvBufs != 0) {
        if (SAIP_FreeBuffers(&(*saip)->recvBufs, (*saip)->recvCnt) != 1) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): saip_DeInitSSEInputChannels(recv) failed.");
            ret = 3;
        }
    }
    if ((*saip)->devDataList != 0) {
        if (SAIPDevData_DevDataListFree(&(*saip)->devDataList, (*saip)->amxData) != 1) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): SAIPDevData_DevDataListDeInit() failed.");
            ret = 3;
        }
    }
    if ((*saip)->amxCtrl != 0) {
        (*saip)->amxCtrl->setModeSwitchCb((*saip)->amxCtrl, 0, 0, 0, 1);
        (*saip)->amxCtrl->setModeSwitchCb((*saip)->amxCtrl, 0, 0, 1, 1);
        if (AmxSvcComp_RemoveInputChannel((*saip)->amxData, (*saip)->amxCtrl) != 0) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): AmxSvcComp_RemoveInputChannel() failed.");
            ret = 3;
        }
    }
    if ((*saip)->amxRefCtrl != 0) {
        if (AmxSvcComp_RemoveInputChannel((*saip)->amxData, (*saip)->amxRefCtrl) != 0) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): AmxSvcComp_RemoveInputChannel() failed.");
            ret = 3;
        }
    }
    if ((*saip)->events != 0) {
        if (SaipEventLists_DeInit(&(*saip)->events) != 1) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): SAIPEvent_DeInit() failed.");
            ret = 3;
        }
    }
    if (SAIP_DeInitCC(*saip) != 1) {
        SAIP_SendError(*saip, "SAIP_DeInitHandle(): saip_DeInitCC() failed.");
        ret = 3;
    }
    if ((*saip)->confData != 0) {
        if (SAIPConfData_DeInit(&(*saip)->confData) != 1) {
            SAIP_SendError(*saip, " SAIP_DeInitHandle(): SAIPConfData_DeInit() failed.");
            ret = 3;
        }
    }
    if ((*saip)->sseError != 0) {
        if (dynstring_deInit(&(*saip)->sseError) != 0) {
            SAIP_SendError(*saip, "SAIP_DeInitHandle(): dynstring_deInit() failed.");
            ret = 3;
        }
    }
    if ((*saip)->name != 0) {
        internStarRec_PAL_free((void *)(*saip)->name);
        (*saip)->name = 0;
    }
    if ((*saip)->idleMode != 0) {
        internStarRec_PAL_free((void *)(*saip)->idleMode);
        (*saip)->idleMode = 0;
    }
    internStarRec_PAL_free(*saip);
    *saip = 0;
    return ret;
}
