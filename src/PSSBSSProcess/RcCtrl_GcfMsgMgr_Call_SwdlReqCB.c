/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct;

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
    char pada0[0xd4 - 0xa0];
    struct GCFStruct *swdlGcf;
};

struct RcCtrl {
    void *owner;
};

struct RcSwdlReqData {
    struct RcCtrl *rc;
    struct RcData *pRcData;
    struct GCFStruct *gcf;
    int mode;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int RcCtrl_SwDlFsm(struct RcCtrl *rc, struct RcData *pRcData, int cmd) __asm__("FUN_08104990");
int RcCtrl_SendGCFResp(struct RcCtrl *rc, struct GCFStruct *gcf, const char *name, const char *value) __asm__("FUN_08102de0");
void RcCtrl_GcfMsgMgr_Call_SwdlReqCB(void *pv, int cmd) __asm__("FUN_0811c06c");

void RcCtrl_GcfMsgMgr_Call_SwdlReqCB(void *pv, int cmd)
{
    struct RcSwdlReqData *pData = pv;

    if (pv == 0)
        return;
    if (pData->rc != 0) {
        if (cmd == 1) {
            if (pData->pRcData == 0)
                CDispatcher_SendError2Router(pData->rc->owner,
                    "RcCtrl_GcfMsgMgr_Call_SwdlReqCB: invalid parameter \"pData->pRcData\".");
            else if (pData->pRcData->pServiceCfg == 0) {
                CDispatcher_SendInfo2Router(pData->rc->owner,
                    "RcCtrl_GcfMsgMgr_Call_SwdlReqCB: Invalid parameter \"pData->pRcData->pServiceCfg\".");
                if (pData->mode != 0) {
                    if (RcCtrl_SwDlFsm(pData->rc, pData->pRcData, 5) != 0)
                        CDispatcher_SendError2Router(pData->rc->owner,
                            "RcCtrl_GcfMsgMgr_Call_SwdlReqCB: RcCtrl_SwDlFsm() failed.");
                }
            } else if (!(pData->pRcData->rc & 1))
                CDispatcher_SendError2Router(pData->rc->owner,
                    "RcCtrl_GcfMsgMgr_Call_SwdlReqCB: phone instance not opened.");
            else {
                pData->pRcData->swdlGcf = pData->gcf;
                if (pData->pRcData->hsp & 2) {
                    CDispatcher_SendInfo2Router(pData->rc->owner,
                        "RcCtrl_GcfMsgMgr_Call_SwdlReqCB: HSP connected -> SWDL not possible!");
                    if (RcCtrl_SendGCFResp(pData->rc, pData->gcf, "RcCtrl_SwdlReq", "RC_CTRL_ERROR") != 0)
                        CDispatcher_SendError2Router(pData->rc->owner,
                            "RcCtrl_GcfMsgMgr_Call_SwdlReqCB: RcCtrl_SwDlFsm() failed.");
                } else {
                    if (pData->mode == 1) {
                        if (RcCtrl_SwDlFsm(pData->rc, pData->pRcData, 2) != 0)
                            CDispatcher_SendError2Router(pData->rc->owner,
                                "RcCtrl_GcfMsgMgr_Call_SwdlReqCB: RcCtrl_SwDlFsm() failed.");
                    } else if (pData->mode == 2) {
                        if (RcCtrl_SwDlFsm(pData->rc, pData->pRcData, 3) != 0)
                            CDispatcher_SendError2Router(pData->rc->owner,
                                "RcCtrl_GcfMsgMgr_Call_SwdlReqCB: RcCtrl_SwDlFsm() failed.");
                    } else {
                        if (RcCtrl_SwDlFsm(pData->rc, pData->pRcData, 0) != 0)
                            CDispatcher_SendError2Router(pData->rc->owner,
                                "RcCtrl_GcfMsgMgr_Call_SwdlReqCB: RcCtrl_SwDlFsm() failed.");
                    }
                }
            }
        } else if (cmd == 2) {
            if (RcCtrl_SendGCFResp(pData->rc, pData->gcf, "RcCtrl_SwdlReq", "RC_CTRL_ABORTED") != 0)
                CDispatcher_SendError2Router(pData->rc->owner,
                    "RcCtrl_GcfMsgMgr_Call_SwdlReqCB: RcCtrl_SendGCFResp() failed.");
            else
                pData->gcf = 0;
            CDispatcher_SendInfo2Router(pData->rc->owner,
                "RcCtrl_GcfMsgMgr_Call_SwdlReqCB: system call RcCtrl_SendData aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->rc->owner, "RcCtrl_GcfMsgMgr_Call_SwdlReqCB: discarded.");
    }
    internStarRec_PAL_free(pData);
}
