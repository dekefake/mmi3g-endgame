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
    int gapHandle;
    char pada4[0xb0 - 0xa4];
    int reason;
};

struct RcCtrl {
    void *owner;
};

struct RcDisconnectedEvt {
    struct RcCtrl *rc;
    int handle;
    int reason;
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sRcCtrl_GetRcDataPtrBySvcHandle(struct RcCtrl *rc, int handle, int type, struct RcData **ppRcData) __asm__("FUN_0811bab4");
int sRcCtrl_Disconnect(struct RcCtrl *rc, struct RcData *pRcData, int service) __asm__("FUN_0811b848");
int RcCtrl_BSSServiceDisconnected_Call(struct RcCtrl *rc, int handle, int reason, int connected) __asm__("FUN_0811d868");
int RcCtrl_RcDisconnected_Event(struct RcCtrl *rc, struct RcData *pRcData) __asm__("FUN_0811fef0");
int RcCtrl_SwDlFsm(struct RcCtrl *rc, struct RcData *pRcData, int cmd) __asm__("FUN_08104990");
void RcCtrl_GcfMsgMgr_Event_DisconnectedCB(void *pEvt, int cmd) __asm__("FUN_0811c2a8");

void RcCtrl_GcfMsgMgr_Event_DisconnectedCB(void *pEvt, int cmd)
{
    struct RcDisconnectedEvt *evt = pEvt;
    struct RcData *pRcData = 0;

    if (pEvt == 0)
        return;
    if (evt->rc != 0) {
        if (cmd == 1) {
            if (sRcCtrl_GetRcDataPtrBySvcHandle(evt->rc, evt->handle, evt->type, &pRcData) != 0)
                CDispatcher_SendError2Router(evt->rc->owner,
                    "RcCtrl_GcfMsgMgr_Event_DisconnectedCB(), function call sRcCtrl_GetRcDataPtrBySvcHandle() failed. Possible invalid service handle to identify remotectrl instance.");
            else if (pRcData->pServiceCfg == 0)
                CDispatcher_SendError2Router(evt->rc->owner,
                    "RcCtrl_GcfMsgMgr_Event_DisconnectedCB(), internal failure, invalid service pointer.");
            else if (pRcData->pServiceCfg->type < 1 || pRcData->pServiceCfg->type > 4)
                CDispatcher_SendError2Router(evt->rc->owner,
                    "RcCtrl_GcfMsgMgr_Event_DisconnectedCB(), internal failure, invalid service type.");
            else {
                switch (pRcData->pServiceCfg->type) {
                case 1:
                    pRcData->hsp &= ~2;
                    break;
                case 2:
                    pRcData->hfp &= ~2;
                    break;
                case 3:
                    pRcData->spp &= ~2;
                    break;
                case 4:
                    pRcData->bths &= ~2;
                    break;
                }
                pRcData->reason = evt->reason;
                if (sRcCtrl_Disconnect(evt->rc, pRcData, pRcData->pServiceCfg->type) != 0)
                    CDispatcher_SendError2Router(evt->rc->owner,
                        "RcCtrl_GcfMsgMgr_Event_DisconnectedCB(), function call sRcCtrl_Disconnect() failed.");
                else if (RcCtrl_BSSServiceDisconnected_Call(evt->rc, pRcData->gapHandle, pRcData->reason, 1) == 0) {
                    pRcData->gapHandle = -1;
                    RcCtrl_SwDlFsm(evt->rc, pRcData, 4);
                } else if (RcCtrl_RcDisconnected_Event(evt->rc, pRcData) != 0)
                    CDispatcher_SendError2Router(evt->rc->owner,
                        "RcCtrl_GcfMsgMgr_Event_ServiceDisconnectCB(), RcCtrl_RcDisconnected_Event() failed.");
            }
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(evt->rc->owner,
                "RcCtrl_GcfMsgMgr_Event_DisconnectedCB(), event BSS_xxx_DISCONNECTED aborted.");
        else
            CDispatcher_SendInfo2Router(evt->rc->owner,
                "RcCtrl_GcfMsgMgr_Event_DisconnectedCB(), event BSS_xxx_DISCONNECTED discarded.");
    }
    internStarRec_PAL_free(evt);
}
