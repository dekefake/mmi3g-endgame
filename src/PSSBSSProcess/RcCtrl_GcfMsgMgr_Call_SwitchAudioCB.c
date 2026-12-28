/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcServiceCfg {
    int type;
};

struct RcData {
    char pad0[0x88];
    struct RcServiceCfg *pServiceCfg;
    unsigned int hsp;
    unsigned int hfp;
    unsigned int spp;
    unsigned int bths;
    unsigned int rc;
};

struct RcCtrl {
    void *owner;
};

struct GCFStruct;

struct RcSwitchAudioData {
    struct RcCtrl *rc;
    struct RcData *pRcData;
    struct GCFStruct *gcf;
    int on;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcCtrl_BSSHSPDisconnectSCO_Call(struct RcCtrl *rc, struct RcData *pRcData, const char **ppResultOfReceiver) __asm__("FUN_0811df14");
int RcCtrl_BSSHSPConnectSCO_Call(struct RcCtrl *rc, struct RcData *pRcData, const char **ppResultOfReceiver) __asm__("FUN_0811dd64");
int RcCtrl_BSSHFPDisconnectSCO_Call(struct RcCtrl *rc, struct RcData *pRcData, const char **ppResultOfReceiver) __asm__("FUN_0811e84c");
int RcCtrl_BSSHFPConnectSCO_Call(struct RcCtrl *rc, struct RcData *pRcData, const char **ppResultOfReceiver) __asm__("FUN_0811e6a8");
int RcCtrl_BSSSPPDisconnectSCO_Call(struct RcCtrl *rc, struct RcData *pRcData, const char **ppResultOfReceiver) __asm__("FUN_0811f194");
int RcCtrl_BSSSPPConnectSCO_Call(struct RcCtrl *rc, struct RcData *pRcData, const char **ppResultOfReceiver) __asm__("FUN_0811eff0");
int RcCtrl_BthsDisconnectSCO_Call(struct RcCtrl *rc, struct RcData *pRcData, const char **ppResultOfReceiver) __asm__("FUN_0811fad8");
int RcCtrl_BthsConnectSCO_Call(struct RcCtrl *rc, struct RcData *pRcData, const char **ppResultOfReceiver) __asm__("FUN_0811f934");
int RcCtrl_AudioSwitched_Evnt(struct RcCtrl *rc, struct RcData *pRcData, int on) __asm__("FUN_0811fd84");
int RcCtrl_SendGCFResp(struct RcCtrl *rc, struct GCFStruct *gcf, const char *name, const char *value) __asm__("FUN_08102de0");
void RcCtrl_GcfMsgMgr_Call_SwitchAudioCB(void *pv, int cmd) __asm__("FUN_0811bd34");

void RcCtrl_GcfMsgMgr_Call_SwitchAudioCB(void *pv, int cmd)
{
    struct RcSwitchAudioData *pData = pv;
    const char *result = "RC_CTRL_ERROR";

    if (pv == 0)
        return;
    if (pData->rc != 0) {
        if (cmd == 1) {
            if (pData->pRcData == 0)
                CDispatcher_SendError2Router(pData->rc->owner,
                    "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: invalid parameter \"pData->pRcData\".");
            else if (pData->pRcData->pServiceCfg == 0)
                CDispatcher_SendError2Router(pData->rc->owner,
                    "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: invalid parameter \"pData->pRcData->pServiceCfg\".");
            else {
                switch (pData->pRcData->pServiceCfg->type) {
                case 1:
                    if (!(pData->pRcData->rc & 1))
                        CDispatcher_SendError2Router(pData->rc->owner,
                            "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: phone instance not opened.");
                    else {
                        if (pData->on == 0) {
                            if (pData->pRcData->hsp & 4) {
                                if (RcCtrl_BSSHSPDisconnectSCO_Call(pData->rc, pData->pRcData, &result) != 0)
                                    CDispatcher_SendError2Router(pData->rc->owner,
                                        "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: RcCtrl_BSSHSPDisconnectSCO_Call() failed.");
                                else
                                    pData->pRcData->hsp &= ~4;
                            }
                        } else {
                            if ((pData->pRcData->hsp & 4) == 0) {
                                if (RcCtrl_BSSHSPConnectSCO_Call(pData->rc, pData->pRcData, &result) != 0)
                                    CDispatcher_SendError2Router(pData->rc->owner,
                                        "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: RcCtrl_BSSHSPConnectSCO_Call() failed.");
                                else
                                    pData->pRcData->hsp |= 4;
                            }
                        }
                    }
                    break;
                case 2:
                    if (!(pData->pRcData->rc & 1))
                        CDispatcher_SendError2Router(pData->rc->owner,
                            "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: phone instance not opened.");
                    else {
                        if (pData->on == 0) {
                            if (pData->pRcData->hfp & 4) {
                                if (RcCtrl_BSSHFPDisconnectSCO_Call(pData->rc, pData->pRcData, &result) != 0)
                                    CDispatcher_SendError2Router(pData->rc->owner,
                                        "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: RcCtrl_BSSHFPDisconnectSCO_Call() failed.");
                                else
                                    pData->pRcData->hfp &= ~4;
                            }
                        } else {
                            if ((pData->pRcData->hfp & 4) == 0) {
                                if (RcCtrl_BSSHFPConnectSCO_Call(pData->rc, pData->pRcData, &result) != 0)
                                    CDispatcher_SendError2Router(pData->rc->owner,
                                        "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: RcCtrl_BSSHFPConnectSCO_Call() failed.");
                                else
                                    pData->pRcData->hfp |= 4;
                            }
                        }
                    }
                    break;
                case 3:
                    if (!(pData->pRcData->rc & 1))
                        CDispatcher_SendError2Router(pData->rc->owner,
                            "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: remote instance not opened.");
                    else {
                        if (pData->on == 0) {
                            if (pData->pRcData->spp & 4) {
                                if (RcCtrl_BSSSPPDisconnectSCO_Call(pData->rc, pData->pRcData, &result) != 0)
                                    CDispatcher_SendError2Router(pData->rc->owner,
                                        "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: RcCtrl_BSSSPPDisconnectSCO_Call() failed.");
                                else
                                    pData->pRcData->spp &= ~4;
                            }
                        } else {
                            if ((pData->pRcData->spp & 4) == 0) {
                                if (RcCtrl_BSSSPPConnectSCO_Call(pData->rc, pData->pRcData, &result) != 0)
                                    CDispatcher_SendError2Router(pData->rc->owner,
                                        "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: RcCtrl_BSSSPPConnectSCO_Call() failed.");
                                else
                                    pData->pRcData->spp |= 4;
                            }
                        }
                    }
                    break;
                case 4:
                    if (!(pData->pRcData->rc & 1))
                        CDispatcher_SendError2Router(pData->rc->owner,
                            "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: remote instance not opened.");
                    else {
                        if (pData->on == 0) {
                            if (pData->pRcData->bths & 4) {
                                if (RcCtrl_BthsDisconnectSCO_Call(pData->rc, pData->pRcData, &result) != 0)
                                    CDispatcher_SendError2Router(pData->rc->owner,
                                        "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: RcCtrl_BSSBTHSDisconnectSCO_Call() failed.");
                                else
                                    pData->pRcData->bths &= ~4;
                            }
                        } else {
                            if ((pData->pRcData->bths & 4) == 0) {
                                if (RcCtrl_BthsConnectSCO_Call(pData->rc, pData->pRcData, &result) != 0)
                                    CDispatcher_SendError2Router(pData->rc->owner,
                                        "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: RcCtrl_BSSBTHSConnectSCO_Call() failed.");
                                else
                                    pData->pRcData->bths |= 4;
                            }
                        }
                    }
                    break;
                default:
                    CDispatcher_SendError2Router(pData->rc->owner,
                        "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: invalid parameter service type.");
                    break;
                }
            }
            if (StarRec_PAL_strcmp(result, "RC_CTRL_OK") == 0) {
                if (RcCtrl_AudioSwitched_Evnt(pData->rc, pData->pRcData, pData->on) != 0)
                    CDispatcher_SendError2Router(pData->rc->owner,
                        "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: RcCtrl_AudioSwitched_Evnt() failed.");
            }
            if (RcCtrl_SendGCFResp(pData->rc, pData->gcf, "result", result) != 0)
                CDispatcher_SendError2Router(pData->rc->owner,
                    "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: RcCtrl_SendGCFResp() failed.");
            else
                pData->gcf = 0;
        } else if (cmd == 2) {
            if (RcCtrl_SendGCFResp(pData->rc, pData->gcf, "result", "RC_CTRL_ABORTED") != 0)
                CDispatcher_SendError2Router(pData->rc->owner,
                    "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: RcCtrl_SendGCFResp() failed.");
            else
                pData->gcf = 0;
            CDispatcher_SendInfo2Router(pData->rc->owner,
                "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: system call RcCtrl_SendData aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->rc->owner, "RcCtrl_GcfMsgMgr_Call_SwitchAudioCB: discarded.");
    }
    if (pData->gcf != 0)
        GCFStruct_FreeGCFStruct(pData->gcf);
    internStarRec_PAL_free(pData);
}
