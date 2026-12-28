/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DAState {
    int opened;
    int protocol;
    int status;
};

struct DataAccess {
    void *owner;
    char pad04[0x08 - 0x04];
    void *protocol;
    char pad0c[0xa4 - 0x0c];
    int pendingCmd;
    void *pendingReq;
    int pendingArg;
    char padb0[0xbc - 0xb0];
    struct DAState state;
};

struct DA_callCtx {
    struct DataAccess *m;
    void *req;
    int type;
};

struct ProtocolCmd {
    int cmd;
    int arg[4];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int DataAccess_SendGCFResp(struct DataAccess *c, void *gcf, const char *ident, const char *value) __asm__("FUN_08065c18");
int Protocol_write(void *protocol, struct ProtocolCmd *cmd) __asm__("FUN_080ae710");

void DataAccess_Call_ConnectCB(void *arg, int status) __asm__("FUN_080b7680");

void DataAccess_Call_ConnectCB(void *arg, int status)
{
    int ret = 0;
    const char *str = "DA_RESULT_OK";
    struct ProtocolCmd cmd;
    struct DA_callCtx *ctx = arg;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (ctx->m->state.opened != 1 || ctx->m->state.protocol != 7 || ctx->m->state.status != 8) {
                str = "DA_RESULT_NOT_ALLOWED";
                ret = 1;
            } else if (ctx->type == 1 || ctx->type == 2) {
                cmd.cmd = 0;
                ctx->m->pendingCmd = 0;
                ctx->m->pendingReq = ctx->req;
                ctx->m->pendingArg = 0;
                if (Protocol_write(ctx->m->protocol, &cmd) != 0) {
                    ret = 1;
                    str = "DA_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataAccess_Call_ConnectCB(): function call Protocol_write(PROTOCOL_CMD_CONNECT) failed.");
                } else
                    ctx->m->state.protocol = 5;
            } else if (ctx->type == 0 || ctx->type == 6) {
                ret = 1;
                ctx->m->state.protocol = 4;
            } else if (ctx->type == 3) {
                str = "DA_RESULT_NOT_SUPPORTED";
                ret = 1;
            } else if (ctx->type == 4) {
                str = "DA_RESULT_NOT_SUPPORTED";
                ret = 1;
            } else if (ctx->type == 5) {
                ret = 1;
                ctx->m->state.protocol = 4;
            } else {
                str = "DA_RESULT_NOT_SUPPORTED";
                ret = 1;
            }
            if (ret == 1) {
                if (DataAccess_SendGCFResp(ctx->m, ctx->req, "result", str) != 0)
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataAccess_Call_ConnectCB(): function call DataAccess_SendGCFResp() failed.");
                else
                    ctx->req = 0;
                ctx->m->pendingCmd = 0xff;
                ctx->m->pendingReq = 0;
                ctx->m->pendingArg = 0;
            }
        } else if (status == 2) {
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_Call_ConnectCB(), system call <DataAccess>_Connect aborted.");
            if (DataAccess_SendGCFResp(ctx->m, ctx->req, "result", "DA_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataAccess_Call_ConnectCB(): function call DataAccess_SendGCFResp() failed.");
            else
                ctx->req = 0;
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_Call_ConnectCB(), system call <DataAccess>_Connect discarded.");
    }
    StarRec_PAL_MemFree(ctx);
}
