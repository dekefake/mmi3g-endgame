/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DA_pbftpData {
    char pad00[0x0c];
    int busy;
};

struct DataAccess {
    void *owner;
    char pad04[0xb0 - 0x04];
    int state;
    void *resp;
    int count;
    char padbc[0x148 - 0xbc];
    struct DA_pbftpData *pbftp;
};

struct DA_abortCtx {
    struct DataAccess *m;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int DataAccess_SendGCFResp(struct DataAccess *m, void *resp, const char *name, const char *value) __asm__("FUN_08065c18");

void DataAccess_SCResponse_BssPBFTPAbortCB(void *arg, int status) __asm__("FUN_080b9dcc");

void DataAccess_SCResponse_BssPBFTPAbortCB(void *arg, int status)
{
    struct DA_abortCtx *ctx = arg;
    void *resp = 0;
    int have = 0;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (ctx->m->resp != 0) {
            resp = ctx->m->resp;
            have = 1;
        }
        if (status == 1) {
            ctx->m->pbftp->busy = 0;
            if (have == 1 && resp != 0) {
                if (DataAccess_SendGCFResp(ctx->m, resp, "result", "DA_RESULT_OK") != 0) {
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataAccess_SCResponse_BssPBFTPAbortCB(): function call DataAccess_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                }
                ctx->m->state = 0xff;
                ctx->m->resp = 0;
                ctx->m->count = 0;
            }
        } else if (status == 2)
            CDispatcher_SendInfo2Router(ctx->m->owner, "DataAccess_SCResponse_BssPBFTPAbortCB(), GCFMSGMGR_ABORT.");
        else
            CDispatcher_SendInfo2Router(ctx->m->owner, "DataAccess_SCResponse_BssPBFTPAbortCB(), GCFMSGMGR_DISCARD.");
    }
    internStarRec_PAL_free(ctx);
}
