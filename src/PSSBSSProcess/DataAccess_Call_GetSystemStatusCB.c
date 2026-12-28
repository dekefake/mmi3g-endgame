/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DAState {
    int opened;
    int f04;
    int f08;
    int status;
};

struct DataAccess {
    void *owner;
    char pad04[0xbc - 0x04];
    struct DAState state;
};

struct DA_callCtx {
    struct DataAccess *m;
    void *req;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int DataAccess_SendGCFResp(struct DataAccess *c, void *gcf, const char *ident, const char *value) __asm__("FUN_08065c18");

void DataAccess_Call_GetSystemStatusCB(void *arg, int status) __asm__("FUN_080b84cc");

void DataAccess_Call_GetSystemStatusCB(void *arg, int status)
{
    const char *str = "DA_STATUS_UNKNOWN";
    struct DA_callCtx *ctx = arg;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (ctx->m->state.opened == 1) {
                if (ctx->m->state.status == 11)
                    str = "DA_STATUS_IDLE";
                else if (ctx->m->state.status == 12)
                    str = "DA_STATUS_BUSY";
                else
                    str = "DA_STATUS_ERROR";
            }
            if (DataAccess_SendGCFResp(ctx->m, ctx->req, "status", str) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataAccess_Call_GetSystemStatusCB(): function call DataAccess_SendGCFResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_Call_GetSystemStatusCB(), system call <DataAccess>_GetSystemStatus aborted.");
            if (DataAccess_SendGCFResp(ctx->m, ctx->req, "_GetSystemStatus", "DA_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataAccess_Call_GetSystemStatusCB(): function call DataAccess_SendGCFResp() failed.");
            else
                ctx->req = 0;
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_Call_GetSystemStatusCB(), system call <DataAccess>_GetSystemStatus discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
