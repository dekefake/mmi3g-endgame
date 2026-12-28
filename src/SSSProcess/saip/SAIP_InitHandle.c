/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

static inline int SAIP_CreateName(char **out, int instId)
{
    int ret = 1;
    char *num = 0;
    unsigned int len;

    if (instId == 0)
        ret = 4;
    else {
        if (itostr(instId, &num) != 1 || (len = StarRec_PAL_strlen(num)) == 0)
            ret = 3;
        else {
            len += StarRec_PAL_strlen("SAIP");
            *out = internStarRec_PAL_calloc(len + 2, 1);
            if (*out == 0)
                ret = 2;
            else if (StarRec_PAL_strcat(*out, "SAIP") == 0 || StarRec_PAL_strcat(*out, "_") == 0 ||
                     StarRec_PAL_strcat(*out, num) == 0)
                ret = 3;
        }
    }
    if (num != 0) {
        internStarRec_PAL_free(num);
        num = 0;
    }
    if (ret != 1 && out != 0) {
        if (*out != 0) {
            internStarRec_PAL_free(*out);
            *out = 0;
        }
    }
    return ret;
}

int SAIP_InitHandle(struct Saip **out, void *cdispatcher, void *configMgr, struct SaipModule *module, int instId)
{
    int ret = 1;
    struct Saip *saip = 0;
    char *name = 0;
    int prio = 3;
    struct SaipAmxCtrl *dataCtrl = 0;
    struct SaipAmxCtrl *refCtrl = 0;
    void *amx = 0;
    char *dataName = 0;
    char *refName = 0;

    if (out == 0 || cdispatcher == 0 || configMgr == 0 || module == 0)
        ret = 4;
    else if (SAIP_CreateName(&name, instId) != 1)
        ret = 3;
    else {
        saip = internStarRec_PAL_malloc(sizeof(*saip));
        if (saip == 0) {
            internStarRec_PAL_free(name);
            name = 0;
            ret = 2;
        } else {

            saip->state = 0;
            saip->cdispatcher = cdispatcher;
            saip->f32[0] = 0;
            saip->thread = 0;
            saip->sse = 0;
            saip->sseResult = 0;
            saip->dataBufs = 0;
            saip->refBufs = 0;
            saip->amxData = 0;
            saip->amxCtrl = 0;
            saip->amxRefCtrl = 0;
            saip->dataCnt = 0;
            saip->stop = 0;
            saip->threadSema = 0;
            saip->mutex = 0;
            saip->sseMutex = 0;
            saip->pdb = 0;
            saip->f48 = 0;
            saip->f56[0] = 0;
            saip->sema80 = 0;
            saip->sema84 = 0;
            saip->f32[1] = 1;
            saip->f144 = 0;
            saip->f148 = 0;
            saip->f140 = 0;
            saip->devDataList = 0;
            saip->f164[0] = 0;
            saip->recvBufs = 0;
            saip->refCnt = 0;
            saip->recvCnt = 0;
            saip->f152[0] = 0;
            saip->f152[1] = 0;
            saip->f88[0] = 0;
            saip->f88[1] = 0;
            saip->f88[2] = 0;
            saip->f88[3] = 0;
            saip->f88[4] = 0;
            saip->sseError = 0;
            saip->idleMode = 0;
            saip->name = name;
            saip->cc = 0;
            saip->f164[1] = 0;
            saip->confData = 0;
            saip->dbgData = 0;
            saip->events = 0;
            if (CDispatcher_GetSvcCompHandle(cdispatcher, module->amxName, &amx) != 0) {
                SAIP_SendError(saip, "SAIP_Init(): CDispatcher_GetSvcCompHandle() failed.");
                ret = 3;
            } else if (StarRec_PAL_MutexInit(&saip->mutex) != 0) {
                SAIP_SendError(saip, "SAIP_InitHandle(): StarRec_PAL_MutexInit(pStepMutex) failed.");
                ret = 3;
            } else if (StarRec_PAL_MutexInit(&saip->sseMutex) != 0) {
                SAIP_SendError(saip, "SAIP_InitHandle(): StarRec_PAL_MutexInit(pSSEMutex) failed.");
                ret = 3;
            } else if (StarRec_PAL_SemaInit(&saip->threadSema, 0) != 0) {
                SAIP_SendError(saip, "SAIP_InitHandle(): StarRec_PAL_SemaInit() failed.");
                ret = 3;
            } else if (SAIPConfData_Init(&saip->confData, configMgr, module, saip->name) != 1) {
                SAIP_SendError(saip, "SAIP_InitHandle(): SAIPConfData_Init() failed.");
                ret = 3;
            } else if (SAIPConfData_GetAmxIdleName(saip->confData, &saip->idleMode) != 1) {
                SAIP_SendError(saip, "SAIP_InitHandle(): SAIPConfData_GetAMXIdleModeName() failed.");
                ret = 3;
            } else if (SAIPConfData_GetAmxDataInputName(saip->confData, &dataName) != 1) {
                SAIP_SendError(saip, "SAIP_InitHandle(): SAIPConfData_GetAMXMicChannelID() failed.");
                ret = 6;
            } else if (SAIPConfData_GetAmxRefInputName(saip->confData, &refName) != 1) {
                SAIP_SendError(saip, "SAIP_InitHandle(): SAIPConfData_GetAMXRecChannelID() failed.");
                ret = 6;
            } else if (AmxSvcComp_AddInputChannel(amx, dataName, &dataCtrl) != 0) {
                SAIP_SendError(saip, "SAIP_InitHandle(): AmxSvcComp_AddInputChannel(micChannel) failed.");
                ret = 3;
            } else if (AmxSvcComp_AddInputChannel(amx, refName, &refCtrl) != 0) {
                SAIP_SendError(saip, "SAIP_InitHandle(): AmxSvcComp_AddInputChannel(recChannel) failed.");
                ret = 3;
            } else if (SAIP_SetAmxChannels(saip, amx, dataCtrl, refCtrl) != 1) {
                SAIP_SendError(saip, "SAIP_InitHandle(): SAIP_SetAMXHandle() failed.");
                ret = 3;
            } else if (saip->amxCtrl->setModeSwitchCb(saip->amxCtrl, SAIP_AmxPreModeSwitchCB, saip, 0,
                                                      0) != 0 || saip->amxCtrl->setModeSwitchCb(saip->amxCtrl,
                                                                                                SAIP_AmxPostModeSwitchCB, saip, 1, 0) != 0) {
                SAIP_SendError(saip, "SAIP_InitHandle(): fpSetModeSwitchCb() failed.");
                ret = 3;
            } else if (SAIPDevData_DevDataListInit(&saip->devDataList, saip->name) != 1) {
                SAIP_SendError(saip, "SAIP_InitHandle(): SAIP_DevDataListInit() failed.");
                ret = 3;
            } else if (SAIPConfData_GetThreadPrio(saip->confData, &prio) != 1) {
                SAIP_SendError(saip, "SAIP_InitHandle(): SAIPConfData_GetThreadPrio() failed.");
                ret = 6;
            } else if (StarRec_PAL_ThreadInit(&saip->thread, "saip_SyncThread", prio) != 0) {
                SAIP_SendError(saip, "SAIP_InitHandle(): StarRec_PAL_ThreadInit(sync thread) failed.");
                ret = 3;
            } else if (StarRec_PAL_ThreadCreate(saip->thread, SAIP_SyncThread, saip) != 0) {
                SAIP_SendError(saip, "SAIP_InitHandle(): StarRec_PAL_ThreadCreate(sync thread) failed.");
                ret = 3;
            } else if (SAIPDbgData_Init((struct SAIPDbgData **)&saip->dbgData, module->trace, saip->name,
                                        instId) != 1) {
                SAIP_SendError(saip, "SAIP_InitHandle(): SAIPDbgData_Init() failed.");
                ret = 3;
            } else if (SaipEventLists_Init(&saip->events, saip->name, (void *)instId) != 1) {
                SAIP_SendError(saip, "SAIP_InitHandle(): SAIPEvent_Init() failed.");
                ret = 3;
            } else if (dynstring_init(&saip->sseError) != 0) {
                SAIP_SendError(saip, "SAIP_InitHandle(): dynstring_init() failed.");
                ret = 3;
            }
            *out = saip;
        }
    }
    if (dataName != 0) {
        internStarRec_PAL_free(dataName);
        dataName = 0;
    }
    if (refName != 0) {
        internStarRec_PAL_free(refName);
        refName = 0;
    }
    return ret;
}
