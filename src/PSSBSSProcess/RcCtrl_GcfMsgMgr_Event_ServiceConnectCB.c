/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcService {
    int type;
    char pad4[12 - 4];
};

struct RcModel {
    char manufacturer[32];
    char model[32];
    int id;
};

struct RcConnState {
    unsigned int opened : 1;
    unsigned int connected : 1;
    unsigned int sco : 1;
};

struct RcData {
    char pad0[0x40];
    int slotState;
    struct RcModel model;
    struct RcService *pService;
    struct RcConnState hsp;
    struct RcConnState hfp;
    struct RcConnState spp;
    struct RcConnState bths;
    struct RcConnState rc;
    int gapHandle;
    int svcHandle;
    char pada8[0xb0 - 0xa8];
    int reason;
    char address[24];
    int swdlActive;
};

struct RcConfig {
    int pad0;
    int pad4;
    struct RcService *services;
};

struct RcCtrl {
    void *owner;
    struct RcConfig *cfg;
    unsigned int mode;
    void *mutex;
};

struct RcServiceConnectEvt {
    struct RcCtrl *rc;
    char address[18];
    char service[64];
    char name[64];
    int gapHandle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int Profile_FromString(const char *s, int *value) __asm__("FUN_08102be8");
int RcCtrl_FindRemote(struct RcCtrl *rc, const char *name, struct RcData **remote) __asm__("FUN_0811b7b8");
int sRcCtrl_Disconnect(struct RcCtrl *rc, struct RcData *pRcData, int service) __asm__("FUN_0811b848");
int RcCtrl_SwDlFsm(struct RcCtrl *rc, struct RcData *slot, int cmd) __asm__("FUN_08104990");
int RcCtrl_RcOpen_Call(struct RcCtrl *rc, struct RcData *pRcData) __asm__("FUN_0811d26c");
int RcCtrl_BSSServiceConnected_Call(struct RcCtrl *rc, int handle, int connected) __asm__("FUN_0811d550");
int RcCtrl_BSSHSPConnect_Call(struct RcCtrl *rc, struct RcData *pRcData) __asm__("FUN_0811da40");
int RcCtrl_BSSHFPOpen_Call(struct RcCtrl *rc, int *pSvcHandle) __asm__("FUN_0811e0b8");
int RcCtrl_BSSHFPConnect_Call(struct RcCtrl *rc, struct RcData *pRcData) __asm__("FUN_0811e370");
int RcCtrl_BSSSPPOpen_Call(struct RcCtrl *rc, int *pSvcHandle) __asm__("FUN_0811e9f0");
int RcCtrl_BSSSPPConnect_Call(struct RcCtrl *rc, struct RcData *pRcData) __asm__("FUN_0811eca8");
int RcCtrl_BthsOpen_Call(struct RcCtrl *rc, int *pSvcHandle) __asm__("FUN_0811f344");
int RcCtrl_BthsConnect_Call(struct RcCtrl *rc, struct RcData *pRcData) __asm__("FUN_0811f5fc");
int RcCtrl_RcConnected_Event(struct RcCtrl *rc, struct RcData *pRcData) __asm__("FUN_0811fc88");
int RcCtrl_DmlMgrGetDeviceProperties_Call(struct RcCtrl *rc, const char *address, const char *service, struct RcModel *model, void *values, void *names) __asm__("FUN_0811ff70");

const struct RcModel rcModel_empty __asm__("d_08309530") = { "" };

static __inline__ int sRcCtrl_GetServiceDataPtrByName(struct RcCtrl *rc, const char *name, struct RcService **ppService)
{
    int ret = 1;
    int type = 0;
    unsigned int i;
    struct RcConfig *cfg;

    if (rc != 0) {
        if (name == 0)
            CDispatcher_SendError2Router(rc->owner,
                "sRcCtrl_GetServiceDataPtrByName(), invalid parameter \"pServiceName\".");
        else if (Profile_FromString(name, &type) == 1)
            CDispatcher_SendError2Router(rc->owner,
                "sRcCtrl_GetServiceDataPtrByName(), function call RcCtrl_GetRcServiceTypeID() failed.");
        else {
            cfg = rc->cfg;
            i = 0;
            *ppService = 0;
            while (cfg->services[i].type != 0 && ret == 1) {
                if (type == cfg->services[i].type) {
                    ret = 0;
                    *ppService = &cfg->services[i];
                } else
                    i++;
            }
        }
    }
    return ret;
}

static __inline__ int RcCtrl_CopyRcModel(struct RcModel *dst, const struct RcModel *src)
{
    int ret = 1;

    if (src == 0)
        ret = 0;
    else
        StarRec_PAL_memcpy(dst, src, sizeof(struct RcModel));
    return ret;
}

void RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(void *pEvt, int cmd) __asm__("FUN_0811c974");

void RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(void *pEvt, int cmd)
{
    struct RcServiceConnectEvt *e = pEvt;
    int err = 0;
    int state = 1;
    struct RcData *pRcData = 0;
    struct RcService *pService = 0;
    void *values = 0;
    void *names = 0;
    struct RcModel model = rcModel_empty;
    int renamed = 0;
    int type;

    if (e == 0)
        return;
    if (e->rc != 0) {
        if (cmd == 1) {
            do {
                if (StarRec_PAL_MutexWait(e->rc->mutex) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(e->rc->owner,
                        "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), function call StarRec_PAL_MutexWait() failed.");
                } else {
                    switch (e->rc->mode) {
                    case 0:
                        break;
                    case 1:
                        state = 0;
                        break;
                    case 2:
                        state = 0;
                        break;
                    default:
                        state = 0;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), invalid control mode.");
                        break;
                    }
                    if (StarRec_PAL_MutexSignal(e->rc->mutex) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), function call StarRec_PAL_MutexSignal() failed.");
                    }
                }
                switch (state) {
                case 0:
                    break;
                case 1:
                    if (RcCtrl_FindRemote(e->rc, e->name, &pRcData) != 0) {
                        state = 16;
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), RcCtrl_GetRcDataPtrByName() failed, wrong or unknown remotectrl instance (please check remotectrl configuration).");
                    } else if (pRcData->slotState == 1)
                        state = 2;
                    else {
                        state = 16;
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), remotectrl disposition isn't set to RC_DISPOS_DYNAMIC (please check remotectrl configuration).");
                    }
                    break;
                case 2:
                    type = 0;
                    if (Profile_FromString(e->service, &type) == 0 && type == 5) {
                        renamed = 1;
                        StarRec_PAL_strcpy(e->service, "SPP");
                    }
                    if (sRcCtrl_GetServiceDataPtrByName(e->rc, e->service, &pService) != 0) {
                        state = 16;
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), sRcCtrl_GetServiceDataPtrByName() failed, wrong or unknown service identifier.");
                    } else
                        state = 3;
                    break;
                case 3:
                    if (pRcData->pService != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), remotectrl instance already connected to service, please dissconnect first.");
                        if (RcCtrl_BSSServiceConnected_Call(e->rc, e->gapHandle, 0) != 0)
                            CDispatcher_SendError2Router(e->rc->owner,
                                "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), RcCtrl_BTServiceConnected_Call() failed.");
                        state = 0;
                    } else if (pRcData->swdlActive != 0 && renamed == 0) {
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), remotectrl instance is in SW download, please try later.");
                        if (RcCtrl_BSSServiceConnected_Call(e->rc, e->gapHandle, 0) != 0)
                            CDispatcher_SendError2Router(e->rc->owner,
                                "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), RcCtrl_BTServiceConnected_Call() failed.");
                        state = 0;
                    } else
                        state = 4;
                    break;
                case 4:
                    if (pRcData == 0 || pService == 0) {
                        state = 0;
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), internal failure, invalid pRcData and pServiceCfg pointer respectively.");
                    } else {
                        pRcData->gapHandle = e->gapHandle;
                        pRcData->pService = pService;
                        StarRec_PAL_strcpy(pRcData->address, e->address);
                        pRcData->reason = 0;
                        switch (pService->type) {
                        case 1:
                            state = 8;
                            break;
                        case 2:
                            state = 5;
                            break;
                        case 3:
                            state = 6;
                            break;
                        case 4:
                            state = 7;
                            break;
                        default:
                            state = 16;
                            err = 1;
                            CDispatcher_SendError2Router(e->rc->owner,
                                "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), internal failure, unknown service identifer.");
                            break;
                        }
                    }
                    break;
                case 5:
                    if (pRcData == 0) {
                        state = 0;
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), internal failure, invalid pRcData pointer.");
                    } else if (RcCtrl_BSSHFPOpen_Call(e->rc, &pRcData->svcHandle) != 0) {
                        pRcData->hfp.opened = 0;
                        state = 16;
                        err = 1;
                    } else {
                        pRcData->hfp.opened = 1;
                        pRcData->hfp.sco = 0;
                        state = 9;
                    }
                    break;
                case 6:
                    if (pRcData == 0) {
                        state = 0;
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), internal failure, invalid pRcData pointer.");
                    } else if (RcCtrl_BSSSPPOpen_Call(e->rc, &pRcData->svcHandle) != 0) {
                        pRcData->spp.opened = 0;
                        state = 16;
                        err = 1;
                        RcCtrl_SwDlFsm(e->rc, pRcData, 7);
                    } else {
                        pRcData->spp.opened = 1;
                        pRcData->spp.sco = 0;
                        state = 10;
                    }
                    break;
                case 7:
                    if (pRcData == 0) {
                        state = 0;
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), internal failure, invalid pRcData pointer.");
                    } else if (RcCtrl_BthsOpen_Call(e->rc, &pRcData->svcHandle) != 0) {
                        pRcData->bths.opened = 0;
                        state = 16;
                        err = 1;
                    } else {
                        pRcData->bths.opened = 1;
                        pRcData->bths.sco = 0;
                        state = 11;
                    }
                    break;
                case 8:
                    if (pRcData == 0) {
                        state = 0;
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), internal failure, invalid pRcData pointer.");
                    } else if (RcCtrl_BSSHSPConnect_Call(e->rc, pRcData) != 0) {
                        pRcData->hsp.opened = 0;
                        pRcData->hsp.connected = 0;
                        pRcData->hsp.sco = 0;
                        pRcData->pService = 0;
                        err = 1;
                        state = 16;
                    } else {
                        pRcData->hsp.opened = 1;
                        pRcData->hsp.connected = 1;
                        pRcData->hsp.sco = 0;
                        state = 12;
                    }
                    break;
                case 9:
                    if (pRcData == 0) {
                        state = 0;
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), internal failure, invalid pRcData pointer.");
                    } else if (RcCtrl_BSSHFPConnect_Call(e->rc, pRcData) != 0) {
                        pRcData->hfp.connected = 0;
                        state = 16;
                        err = 1;
                    } else {
                        pRcData->hfp.connected = 1;
                        state = 12;
                    }
                    break;
                case 10:
                    if (pRcData == 0) {
                        state = 0;
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), internal failure, invalid pRcData pointer.");
                    } else if (RcCtrl_BSSSPPConnect_Call(e->rc, pRcData) != 0) {
                        pRcData->spp.connected = 0;
                        state = 16;
                        err = 1;
                    } else {
                        pRcData->spp.connected = 1;
                        state = 12;
                    }
                    break;
                case 11:
                    if (pRcData == 0) {
                        state = 0;
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), internal failure, invalid pRcData pointer.");
                    } else if (RcCtrl_BthsConnect_Call(e->rc, pRcData) != 0) {
                        pRcData->bths.connected = 0;
                        state = 16;
                        err = 1;
                    } else {
                        pRcData->bths.connected = 1;
                        state = 12;
                    }
                    break;
                case 12:
                    if (pRcData == 0) {
                        state = 0;
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), internal failure, invalid pRcData pointer.");
                    } else {
                        if (RcCtrl_SwDlFsm(e->rc, pRcData, 6) != 0)
                            CDispatcher_SendError2Router(e->rc->owner,
                                "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB: RcCtrl_SwDlFsm() failed.");
                        if (RcCtrl_RcOpen_Call(e->rc, pRcData) != 0) {
                            pRcData->rc.opened = 0;
                            state = 16;
                            err = 1;
                        } else {
                            pRcData->rc.opened = 1;
                            state = 13;
                        }
                    }
                    break;
                case 13:
                    if (pRcData == 0) {
                        state = 0;
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), internal failure, invalid pRcData pointer.");
                    } else {
                        unsigned int manufacturerLen = StarRec_PAL_strlen(pRcData->model.manufacturer);
                        unsigned int modelLen = StarRec_PAL_strlen(pRcData->model.model);

                        if (manufacturerLen != 0 && modelLen != 0) {
                            if (RcCtrl_CopyRcModel(&model, &pRcData->model) == 1)
                                state = 16;
                            else {
                                state = 16;
                                err = 1;
                                CDispatcher_SendError2Router(e->rc->owner,
                                    "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), RcCtrl_CopyRcModel() failed.");
                            }
                        } else
                            state = 15;
                    }
                    break;
                case 15:
                    if (pRcData == 0) {
                        state = 0;
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), internal failure, invalid pRcData pointer.");
                    } else {
                        StarRec_PAL_memset(&model, 0, sizeof(model));
                        if (GCFStrArray_Init(&values) != 0) {
                            state = 16;
                            err = 1;
                            CDispatcher_SendError2Router(e->rc->owner,
                                "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), function call GCFStrArray_Init(1) failed.");
                        } else if (GCFStrArray_Init(&names) != 0) {
                            state = 16;
                            err = 1;
                            CDispatcher_SendError2Router(e->rc->owner,
                                "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), function call GCFStrArray_Init(2) failed.");
                        } else {
                            state = 16;
                            if (RcCtrl_DmlMgrGetDeviceProperties_Call(e->rc, e->address, e->service, &model, values, names) != 0)
                                err = 1;
                        }
                        if (values != 0) {
                            if (GCFStrArray_DeInit(&values) != 0) {
                                state = 16;
                                err = 1;
                                CDispatcher_SendError2Router(e->rc->owner,
                                    "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), function call GCFStrArray_DeInit(1) failed.");
                            }
                        }
                        if (names != 0) {
                            if (GCFStrArray_DeInit(&names) != 0) {
                                state = 16;
                                err = 1;
                                CDispatcher_SendError2Router(e->rc->owner,
                                    "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), function call GCFStrArray_DeInit(2) failed.");
                            }
                        }
                    }
                    break;
                case 16:
                    if (err != 0 && pService != 0)
                        sRcCtrl_Disconnect(e->rc, pRcData, pService->type);
                    if (RcCtrl_BSSServiceConnected_Call(e->rc, e->gapHandle, err ^ 1) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(e->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), RcCtrl_BTServiceConnected_Call() failed.");
                    }
                    if (err == 0) {
                        if (RcCtrl_RcConnected_Event(e->rc, pRcData) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(e->rc->owner,
                                "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), function call RcCtrl_RcConnected_Event() failed.");
                        }
                    }
                    state = 0;
                    break;
                default:
                    state = 0;
                    err = 1;
                    CDispatcher_SendError2Router(e->rc->owner,
                        "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), invalid state.");
                    break;
                }
            } while (state != 0);
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(e->rc->owner,
                "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), event BSS_GAP_SERVICE_CONNECT aborted.");
        else
            CDispatcher_SendInfo2Router(e->rc->owner,
                "RcCtrl_GcfMsgMgr_Event_ServiceConnectCB(), event BSS_GAP_SERVICE_CONNECT discarded.");
    }
    internStarRec_PAL_free(e);
}
