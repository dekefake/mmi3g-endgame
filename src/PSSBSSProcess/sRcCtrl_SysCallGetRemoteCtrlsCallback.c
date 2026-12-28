/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
    char pad4[0x1c - 4];
    void *msgMgr;
};

struct RcMsg {
    int type;
    int pad4;
    int callId;
};

struct RcSysCall {
    struct RcCtrl *rc;
    void *resp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void *internStarRec_PAL_malloc(unsigned int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int callId, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
void sRcCtrl_GetRemoteCtrlsResp(void) __asm__("FUN_0811c410");
int RcCtrl_SendGCFResp(struct RcCtrl *rc, void *gcf, const char *name, const char *value) __asm__("FUN_08102de0");
int sRcCtrl_SysCallGetRemoteCtrlsCallback(struct RcCtrl *rc, struct RcMsg *msg) __asm__("FUN_08102e7c");

int sRcCtrl_SysCallGetRemoteCtrlsCallback(struct RcCtrl *rc, struct RcMsg *msg)
{
    int failed = 0;
    void *resp = 0;
    struct RcSysCall *p;

    if (rc == 0) {
        failed = 1;
    } else if (msg == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_SysCallGetRemoteCtrlsCallback(), invalid parameter \"pCallGCFStruct\".");
    } else if (msg->type != 1) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallGetRemoteCtrlsCallback(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_SysCallGetRemoteCtrlsCallback(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        p = internStarRec_PAL_malloc(8);
        if (p == 0) {
            failed = 1;
            CDispatcher_SendError2Router(rc->owner,
                "sRcCtrl_SysCallGetRemoteCtrlsCallback(), function call StarRec_PAL_malloc() failed.");
        } else {
            p->rc = rc;
            p->resp = resp;
            if (GCFMsgMgr_InsertSysCall(rc->msgMgr, msg->callId, p, sRcCtrl_GetRemoteCtrlsResp) != 0) {
                internStarRec_PAL_free(p);
                failed = 1;
                CDispatcher_SendError2Router(rc->owner,
                    "sRcCtrl_SysCallGetRemoteCtrlsCallback(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (failed != 0 && RcCtrl_SendGCFResp(rc, resp, "result", "RC_CTRL_ERROR") != 0) {
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(rc->owner,
                "sRcCtrl_SysCallGetRemoteCtrlsCallback(): function call RcCtrl_SendGCFResp() failed.");
        }
    }
    return failed;
}
