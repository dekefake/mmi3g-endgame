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

struct RcSwdlReq {
    struct RcCtrl *rc;
    void *remote;
    struct GCFStruct *resp;
    int mode;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *msg, const char *name, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void *internStarRec_PAL_malloc(unsigned int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int callId, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int RcCtrl_FindRemote(struct RcCtrl *rc, const char *name, void **remote) __asm__("FUN_0811b7b8");
void sRcCtrl_SwdlReqResp(void) __asm__("FUN_0811c06c");
int RcCtrl_SendGCFResp(struct RcCtrl *rc, void *gcf, const char *name, const char *value) __asm__("FUN_08102de0");
int sRcCtrl_SysCallSwdlReqCallback(struct RcCtrl *rc, struct RcMsg *msg) __asm__("FUN_08102f80");

int sRcCtrl_SysCallSwdlReqCallback(struct RcCtrl *rc, struct RcMsg *msg)
{
    int failed = 0;
    void *resp = 0;
    void *remote = 0;
    const char *instance = 0;
    int *mode = 0;
    struct RcSwdlReq *p;

    if (rc == 0) {
        failed = 1;
    } else if (msg == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_SysCallSwdlReqCallback: invalid parameter \"pCallGCFStruct\".");
    } else if (msg->type != 1) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallSwdlReqCallback: invalid message type.");
    } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallSwdlReqCallback: GCFStruct_CreateRespHeader() failed");
    } else if (GCFStruct_GetString(msg, "instance", &instance) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallSwdlReqCallback: GCFStruct_GetString() failed");
    } else if (GCFStruct_GetInteger(msg, "mode", &mode) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallSwdlReqCallback: GCFStruct_GetInteger() failed");
    } else if (RcCtrl_FindRemote(rc, instance, &remote) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallSwdlReqCallback: unknown remote name.");
    } else if ((p = internStarRec_PAL_malloc(16)) == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallSwdlReqCallback: StarRec_PAL_malloc() failed.");
    } else {
        p->rc = rc;
        p->remote = remote;
        p->resp = (struct GCFStruct *)resp;
        p->mode = *mode;
        if (GCFMsgMgr_InsertSysCall(rc->msgMgr, msg->callId, p, sRcCtrl_SwdlReqResp) != 0) {
            { register int k __asm__ ("r11"); __asm__ ("" : "=r" (k)); __asm__ ("" : : "r" (k)); }
            internStarRec_PAL_free(p);
            failed = 1;
            p = 0;
            CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallSwdlReqCallback: GCFMsgMgr_InsertEvent() failed.");
        }
        if (failed != 0) {
            if (RcCtrl_SendGCFResp(rc, resp, "result", "RC_CTRL_ERROR") != 0) {
                failed = 1;
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallSwdlReqCallback: RcCtrl_SendGCFResp() failed");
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
