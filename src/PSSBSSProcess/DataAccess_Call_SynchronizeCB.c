/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DAState {
    int opened;
    int protocol;
    int service;
    int phase;
    char pad10[0x20 - 0x10];
    int mode;
};

struct DASync {
    int pad0;
    char addr[48];
    void *ds;
    int pendingCmd;
    void *pendingReq;
    int pendingArg;
};

struct DataAccess {
    void *owner;
    char pad04[0xbc - 0x04];
    struct DAState state;
    char pade0[0x15c - 0xe0];
    struct DASync *sync;
};

struct DA_syncCall {
    struct DataAccess *m;
    void *req;
    int pad8;
    char addr[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int DataSync_synchronize(void *ds, const char *addr, void *cfg) __asm__("FUN_080905f0");
int DataAccess_SendGCFResp(struct DataAccess *c, void *gcf, const char *ident, const char *value) __asm__("FUN_08065c18");

void DataAccess_Call_SynchronizeCB(void *arg, int status) __asm__("FUN_080b874c");

void DataAccess_Call_SynchronizeCB(void *arg, int status)
{
    int ret = 0;
    const char *str = "DA_RESULT_OK";
    struct DA_syncCall *ctx = arg;
    struct DASync *sync;

    if (ctx == 0)
        return;
    if (ctx->m != 0 && ctx->m->owner != 0) {
        sync = ctx->m->sync;
        if (sync == 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_Call_SynchronizeCB(), invalid parameter [pSyncMlObject]");
        else if (status == 1) {
            if (ctx->m->state.opened != 1 || ctx->m->state.service != 8 || ctx->m->state.mode != 5) {
                str = "DA_RESULT_NOT_ALLOWED";
                ret = 1;
            } else {
                if (StarRec_PAL_strncpy(sync->addr, ctx->addr, StarRec_PAL_strlen(ctx->addr)) == 0) {
                    ret = 1;
                    str = "DA_RESULT_PARAMETER_ERROR";
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataAccess_Call_SynchronizeCB(), function gcf_strncpy(bdAddrString) failed.");
                }
                sync->pendingCmd = 4;
                sync->pendingReq = ctx->req;
                sync->pendingArg = 0;
                if (DataSync_synchronize(sync->ds, ctx->addr, (char *)ctx->m + 0xcc) != 1) {
                    ret = 1;
                    str = "DA_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataAccess_Call_SynchronizeCB(), function DataSync_synchronize() failed.");
                }
                ctx->m->state.phase = 12;
            }
            if (ret == 1) {
                if (DataAccess_SendGCFResp(ctx->m, ctx->req, "result", str) != 0)
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataAccess_Call_SynchronizeCB(): function call DataAccess_SendGCFResp() failed.");
                else
                    ctx->req = 0;
                ctx->m->sync->pendingCmd = 0xff;
                ctx->m->sync->pendingReq = 0;
                ctx->m->sync->pendingArg = 0;
            }
        } else if (status == 2) {
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_Call_SynchronizeCB(), system call <DataAccess>_Synchronize aborted.");
            if (DataAccess_SendGCFResp(ctx->m, ctx->req, "result", "DA_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataAccess_Call_SynchronizeCB(): function call DataAccess_SendGCFResp() failed.");
            else
                ctx->req = 0;
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_Call_SynchronizeCB(), system call <DataAccess>_Synchronize discarded.");
    }
    StarRec_PAL_MemFree(ctx);
}
