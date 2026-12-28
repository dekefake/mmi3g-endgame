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
};

struct RcCtrl {
    void *owner;
};

struct RcConDisconSCOEvt {
    struct RcCtrl *rc;
    int handle;
    int connected;
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sRcCtrl_GetRcDataPtrBySvcHandle(struct RcCtrl *rc, int handle, int type, struct RcData **ppRcData) __asm__("FUN_0811bab4");
void RcCtrl_GcfMsgMgr_Event_ConDisconSCOCB(void *pEvt, int cmd) __asm__("FUN_0811c7fc");

void RcCtrl_GcfMsgMgr_Event_ConDisconSCOCB(void *pEvt, int cmd)
{
    struct RcConDisconSCOEvt *evt = pEvt;
    struct RcData *pRcData = 0;

    if (pEvt == 0)
        return;
    if (evt->rc != 0) {
        if (cmd == 1) {
            if (sRcCtrl_GetRcDataPtrBySvcHandle(evt->rc, evt->handle, evt->type, &pRcData) != 0)
                CDispatcher_SendError2Router(evt->rc->owner,
                    "RcCtrl_GcfMsgMgr_Event_ConDisconSCOCB(), sRcCtrl_GetRcDataPtrBySvcHandle() failed.");
            else if (pRcData->pServiceCfg == 0)
                CDispatcher_SendError2Router(evt->rc->owner,
                    "RcCtrl_GcfMsgMgr_Event_ConDisconSCOCB(), invalid remotectrl service config data.");
            else {
                switch (pRcData->pServiceCfg->type) {
                case 1:
                    if (evt->connected == 1) {
                        if (!(pRcData->hsp & 4))
                            pRcData->hsp |= 4;
                    } else if (pRcData->hsp & 4)
                        pRcData->hsp &= ~4;
                    break;
                case 2:
                    if (evt->connected == 1) {
                        if (!(pRcData->hfp & 4))
                            pRcData->hfp |= 4;
                    } else if (pRcData->hfp & 4)
                        pRcData->hfp &= ~4;
                    break;
                case 3:
                    if (evt->connected == 1) {
                        if (!(pRcData->spp & 4))
                            pRcData->spp |= 4;
                    } else if (pRcData->spp & 4)
                        pRcData->spp &= ~4;
                    break;
                case 4:
                    if (evt->connected == 1) {
                        if (!(pRcData->bths & 4))
                            pRcData->bths |= 4;
                    } else if (pRcData->bths & 4)
                        pRcData->bths &= ~4;
                    break;
                default:
                    CDispatcher_SendError2Router(evt->rc->owner,
                        "RcCtrl_GcfMsgMgr_Event_ConDisconSCOCB(), invalid remotectrl service.");
                    break;
                }
            }
        } else
            CDispatcher_SendInfo2Router(evt->rc->owner,
                "RcCtrl_GcfMsgMgr_Event_ConDisconSCOCB(), event BSS_<service>_DISCONNECTED_SCO / BSS_<service>_CONNECTED_SCO aborted.");
    }
    internStarRec_PAL_free(evt);
}
