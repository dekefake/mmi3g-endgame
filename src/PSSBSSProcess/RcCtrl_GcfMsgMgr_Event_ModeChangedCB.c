/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcServiceCfg {
    int type;
};

struct RcData {
    char pad0[0x88];
    struct RcServiceCfg *pServiceCfg;
};

struct RcCtrl {
    void *owner;
};

struct RcModeChangedEvt {
    struct RcCtrl *rc;
    char pad4[0x44 - 4];
    int handle;
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sRcCtrl_GetRcDataPtrBySvcHandle(struct RcCtrl *rc, int handle, int type, struct RcData **ppRcData) __asm__("FUN_0811bab4");
int RcCtrl_BthsModeChanged_Evnt(struct RcCtrl *rc, struct RcData *pRcData, struct RcModeChangedEvt *evt) __asm__("FUN_0811fe38");
void RcCtrl_GcfMsgMgr_Event_ModeChangedCB(void *pEvt, int cmd) __asm__("FUN_0811bc68");

void RcCtrl_GcfMsgMgr_Event_ModeChangedCB(void *pEvt, int cmd)
{
    struct RcModeChangedEvt *evt = pEvt;
    struct RcData *pRcData = 0;

    if (pEvt == 0)
        return;
    if (evt->rc != 0) {
        if (cmd == 1) {
            if (sRcCtrl_GetRcDataPtrBySvcHandle(evt->rc, evt->handle, evt->type, &pRcData) != 0)
                CDispatcher_SendError2Router(evt->rc->owner,
                    "RcCtrl_GcfMsgMgr_Event_ModeChangedCB(), function call sRcCtrl_GetRcDataPtrBySvcHandle() failed. Possible invalid service handle to identify remotectrl instance.");
            else if (pRcData->pServiceCfg == 0)
                CDispatcher_SendError2Router(evt->rc->owner,
                    "RcCtrl_GcfMsgMgr_Event_ModeChangedCB(), internal failure, invalid service pointer.");
            else {
                switch (pRcData->pServiceCfg->type) {
                default:
                    CDispatcher_SendError2Router(evt->rc->owner,
                        "RcCtrl_GcfMsgMgr_Event_ModeChangedCB(), internal failure, invalid service type.");
                    break;
                case 1:
                case 2:
                case 3:
                case 4:
                    if (RcCtrl_BthsModeChanged_Evnt(evt->rc, pRcData, evt) != 0)
                        CDispatcher_SendError2Router(evt->rc->owner,
                            "RcCtrl_GcfMsgMgr_Event_ModeChangedCB(), RcCtrl_RcDisconnected_Event() failed.");
                    break;
                }
            }
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(evt->rc->owner,
                "RcCtrl_GcfMsgMgr_Event_ModeChangedCB(), event BSS_xxx_MODECHANGED aborted.");
        else
            CDispatcher_SendInfo2Router(evt->rc->owner,
                "RcCtrl_GcfMsgMgr_Event_ModeChangedCB(), event BSS_xxx_MODECHANGED discarded.");
    }
    internStarRec_PAL_free(evt);
}
