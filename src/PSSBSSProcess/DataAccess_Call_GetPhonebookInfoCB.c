/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
};

struct DA_pbInfoArgs {
    void *model;
    int a;
    int b;
};

struct DA_pbInfoCtx {
    struct DataAccess *m;
    void *req;
    struct DA_pbInfoArgs args;
    int c;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int DataAccess_SendGCFResp(struct DataAccess *c, void *gcf, const char *ident, const char *value) __asm__("FUN_08065c18");
int DataAccess_GetPhonebookInfo(struct DataAccess *m, struct DA_pbInfoArgs args, int d, int c, int **list, int *count) __asm__("FUN_080bd3e8");
int DataAccess_GcfAppend_PbTypeList(struct DataAccess *m, void *resp, const char *name, int *list, int count) __asm__("FUN_080bd518");

void DataAccess_Call_GetPhonebookInfoCB(void *arg, int status) __asm__("FUN_080b83b0");

void DataAccess_Call_GetPhonebookInfoCB(void *arg, int status)
{
    const char *str = "DA_RESULT_OK";
    int *list = 0;
    int count = 0;
    struct DA_pbInfoCtx *ctx = arg;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (DataAccess_GetPhonebookInfo(ctx->m, ctx->args, 0, ctx->c, &list, &count) != 0 || count == 0)
                str = "DA_RESULT_NOT_SUPPORTED";
            if (DataAccess_GcfAppend_PbTypeList(ctx->m, ctx->req, "phonebook_list", list, count) != 0) {
                str = "DA_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataAccess_Call_GetPhonebookInfoCB(), DataAccess_GcfAppend_PbTypeList() failure");
            }
            if (DataAccess_SendGCFResp(ctx->m, ctx->req, "result", str) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataAccess_Call_GetPhonebookInfoCB(): function call DataAccess_SendGCFResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_Call_GetPhonebookInfoCB(), system call <DataAccess>_SelectModel aborted.");
            if (DataAccess_SendGCFResp(ctx->m, ctx->req, "result", "DA_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataAccess_Call_GetPhonebookInfoCB(): function call DataAccess_SendGCFResp() failed.");
            else
                ctx->req = 0;
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_Call_GetPhonebookInfoCB(), system call <DataAccess>_SelectModel discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
