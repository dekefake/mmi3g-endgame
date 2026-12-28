/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct GcfResp {
    char pad00[0x08];
    int id;
};

struct sPhone {
    void *owner;
    char pad04[0xef0 - 0x04];
    void *msgMgr;
};

struct DiagCloseCtx {
    struct sPhone *p;
    struct GcfResp *resp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, struct GcfResp **resp) __asm__("GCFStruct_CreateRespHeader");
void *internStarRec_PAL_malloc(unsigned int size) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
void sPhone_GcfMsgMgr_Call_DiagCloseCB(void) __asm__("FUN_08136084");
int sPhone_DiagCloseCallback(struct sPhone *p, struct GcfMsg *msg) __asm__("FUN_08134df8");

int sPhone_DiagCloseCallback(struct sPhone *p, struct GcfMsg *msg)
{
    int err = 0;
    struct GcfResp *resp = 0;
    const char *result = "DIAG_RESULT_OK";
    struct DiagCloseCtx *ctx;

    if (p == 0)
        err = 1;
    else if (msg == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_DiagCloseCallback(): invalid parameter.");
        err = 1;
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(p->owner, "sPhone_DiagCloseCallback(): invalid message type.");
        err = 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        err = 1;
        CDispatcher_SendError2Router(p->owner, "sPhone_DiagCloseCallback(): GCFStruct_CreateRespHeader() failed.");
    } else {
        ctx = internStarRec_PAL_malloc(8);
        if (ctx == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_DiagExecuteCallback(): StarRec_PAL_malloc() failed.");
            result = "DIAG_RESULT_SYSTEM_ERROR";
            err = 1;
        } else {
            StarRec_PAL_memset(ctx, 0, 8);
            ctx->p = p;
            ctx->resp = resp;
            if (GCFMsgMgr_InsertSysCall(p->msgMgr, resp->id, ctx, sPhone_GcfMsgMgr_Call_DiagCloseCB) != 0) {
                internStarRec_PAL_free(ctx);
                CDispatcher_SendError2Router(p->owner, "sPhone_DiagExecuteCallback(): sPhone_SendGCFResp() failed.");
                result = "DIAG_RESULT_SYSTEM_ERROR";
                err = 1;
            }
        }
        if (err == 1) {
            if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_DiagCloseCallback(): sPhone_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(resp);
            }
        }
    }
    return err;
}
