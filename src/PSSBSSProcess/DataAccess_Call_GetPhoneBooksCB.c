/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DA_pbInfoArgs {
    void *model;
    int a;
    int b;
};

struct DAState {
    int opened;
    int protocol;
    int status;
    int f0c;
    struct DA_pbInfoArgs args;
    int f1c;
    int mode;
    int f24;
};

struct DataAccess {
    void *owner;
    char pad04[0xa4 - 0x04];
    int pendingCmd;
    void *pendingReq;
    int pendingArg;
    char padb0[0xbc - 0xb0];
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
int DataAccess_GcfAppend_PbTypeList(struct DataAccess *m, void *resp, const char *name, int *list, int count) __asm__("FUN_080bd518");
int DataAccess_GetPhonebookInfo(struct DataAccess *m, struct DA_pbInfoArgs args, int d, int c, int **list, int *count) __asm__("FUN_080bd3e8");

void DataAccess_Call_GetPhoneBooksCB(void *arg, int status) __asm__("FUN_080b7bf8");

void DataAccess_Call_GetPhoneBooksCB(void *arg, int status)
{
    const char *str = "DA_RESULT_OK";
    int *list = 0;
    struct DA_callCtx *ctx = arg;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (ctx->m->state.opened != 1)
                str = "DA_RESULT_NOT_ALLOWED";
            else {
                int count = 0;

                if (DataAccess_GetPhonebookInfo(ctx->m, ctx->m->state.args, ctx->m->state.f24, ctx->m->state.mode, &list, &count) != 0
                    || count == 0)
                    str = "DA_RESULT_NOT_SUPPORTED";
                if (DataAccess_GcfAppend_PbTypeList(ctx->m, ctx->req, "phonebook_list", list, count) != 0) {
                    str = "DA_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataAccess_Call_GetPhoneBooksCB(), DataAccess_GcfAppend_PbTypeList() failure");
                }
            }
            if (DataAccess_SendGCFResp(ctx->m, ctx->req, "result", str) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataAccess_Call_GetPhoneBooksCB(): function call DataAccess_SendGCFResp() failed.");
            else
                ctx->req = 0;
            ctx->m->pendingCmd = 0xff;
            ctx->m->pendingReq = 0;
            ctx->m->pendingArg = 0;
        } else if (status == 2) {
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_Call_GetPhoneBooksCB(), system call <DataAccess>_GetPhoneBooks aborted.");
            if (DataAccess_SendGCFResp(ctx->m, ctx->req, "result", "DA_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataAccess_Call_GetPhoneBooksCB(): function call DataAccess_SendGCFResp() failed.");
            else
                ctx->req = 0;
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_Call_GetPhoneBooksCB(), system call <DataAccess>_GetPhoneBooks discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
