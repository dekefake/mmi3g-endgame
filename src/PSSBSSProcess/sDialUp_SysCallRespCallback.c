/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DialUp {
    void *owner;
    void *msgMgr;
    void *procList;
};

struct DialUpCallCtx {
    struct DialUp *d;
    void *resp;
    void *args;
};

const char *DialUp_ResultToString(int value) __asm__("FUN_08160c58");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void sDialUp_SysCallRespCallback(int status, int result, struct DialUpCallCtx *ctx) __asm__("FUN_08160d20");

void sDialUp_SysCallRespCallback(int status, int result, struct DialUpCallCtx *ctx)
{
    if (status == 1) {
        GCFStruct_AppendIdentFV(ctx->resp, "result", DialUp_ResultToString(result));
        if (CDispatcher_SendGCFStruct2Router(ctx->d->owner, ctx->resp) == 0)
            ctx->resp = 0;
    }
    if (ctx->resp != 0)
        GCFStruct_FreeGCFStruct(ctx->resp);
    internStarRec_PAL_free(ctx->args);
    internStarRec_PAL_free(ctx);
}
