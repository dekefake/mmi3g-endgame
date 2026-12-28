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

struct RcSwitchAudio {
    struct RcCtrl *rc;
    void *remote;
    struct GCFStruct *resp;
    int on;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *msg, const char *name, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void *internStarRec_PAL_malloc(unsigned int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int callId, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertSysCall");
int RcCtrl_FindRemote(struct RcCtrl *rc, const char *name, void **remote) __asm__("FUN_0811b7b8");
void RcCtrl_GcfMsgMgr_Call_SwitchAudioCB(void *pv, int cmd) __asm__("FUN_0811bd34");
int RcCtrl_SendGCFResp(struct RcCtrl *rc, void *gcf, const char *name, const char *value) __asm__("FUN_08102de0");
int sRcCtrl_SysCallSwitchAudioCallback(struct RcCtrl *rc, struct RcMsg *msg) __asm__("FUN_08103124");

int sRcCtrl_SysCallSwitchAudioCallback(struct RcCtrl *rc, struct RcMsg *msg)
{
    int failed = 0;
    void *resp = 0;
    void *remote = 0;
    const char *instance = 0;
    int *mode = 0;
    struct RcSwitchAudio *p;

    if (rc == 0) {
        failed = 1;
    } else if (msg == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_SysCallSwitchAudioCallback: invalid parameter \"pCallGCFStruct\".");
    } else if (msg->type != 1) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallSwitchAudioCallback: invalid message type.");
    } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_SysCallSwitchAudioCallback: GCFStruct__CreateRespHeader() failed");
    } else if (GCFStruct_GetString(msg, "instance", &instance) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallSwitchAudioCallback: GCFStruct_GetString() failed");
    } else if (GCFStruct_GetInteger(msg, "mode", &mode) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallSwitchAudioCallback: GCFStruct_GetInteger() failed");
    } else if (RcCtrl_FindRemote(rc, instance, &remote) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallSwitchAudioCallback: unknown remote name.");
    } else if ((p = internStarRec_PAL_malloc(16)) == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallSwitchAudioCallback: StarRec_PAL_malloc() failed.");
    } else {
        p->rc = rc;
        p->remote = remote;
        p->resp = (struct GCFStruct *)resp;
        p->on = *mode > 0;
        if (GCFMsgMgr_InsertSysCall(rc->msgMgr, msg->callId, p, RcCtrl_GcfMsgMgr_Call_SwitchAudioCB) != 0) {
            internStarRec_PAL_free(p);
            failed = 1;
            p = 0;
            CDispatcher_SendError2Router(rc->owner,
                "sRcCtrl_SysCallSwitchAudioCallback: GCFMsgMgr_InsertEvent() failed.");
        }
        if (failed != 0) {
            if (RcCtrl_SendGCFResp(rc, resp, "result", "RC_CTRL_ERROR") != 0) {
                failed = 1;
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(rc->owner,
                    "sRcCtrl_SysCallSwitchAudioCallback: RcCtrl_SendGCFResp() failed");
            } else {
                resp = 0;
            }
            if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
            if (p != 0)
                internStarRec_PAL_free(p);
        }
    }
    return failed;
}
