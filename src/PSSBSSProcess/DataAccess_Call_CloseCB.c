/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardParser;
struct dsdk_thr;

struct DAState {
    int opened;
    int protocol;
    int status;
    int mode;
};

struct DA_opp {
    char pad00[0xb4];
    struct VCardParser *parser[1];
};

struct DA_sync {
    char pad00[0x34];
    struct dsdk_thr *thr;
};

struct DataAccess {
    void *owner;
    char pad004[0x024 - 0x004];
    int wakeup;
    char pad028[0x040 - 0x028];
    void *lockMutex;
    char pad044[0x0a4 - 0x044];
    int pendingCmd;
    void *pendingReq;
    int pendingArg;
    int pendingCmd2;
    void *pendingReq2;
    int pendingArg2;
    struct DAState state;
    char pad0cc[0x0e4 - 0x0cc];
    void *bufe4;
    int fe8;
    int fec;
    int ff0;
    int ff4;
    int ff8;
    int ffc;
    int f100;
    int f104;
    void *buf108;
    void *buf10c;
    void *buf110;
    void *buf114;
    void *buf118;
    void *buf11c;
    void *buf120;
    void *buf124;
    void *buf128;
    void *buf12c;
    void *buf130;
    void *buf134;
    void *buf138;
    void *buf13c;
    void *buf140;
    char pad144[0x148 - 0x144];
    void *buf148;
    void *buf14c;
    void *buf150;
    struct DA_opp *buf154;
    void *buf158;
    struct DA_sync *buf15c;
    char pad160[0x164 - 0x160];
    char f164[32];
    int f184;
    int invalid;
    char pad18c[0x1b4 - 0x18c];
    void *pdiParser;
    char pad1b8[0x2b4 - 0x1b8];
    void *buf2b4;
};

struct DA_callCtx {
    struct DataAccess *m;
    void *req;
    long type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int DataAccess_SendGCFResp(struct DataAccess *c, void *gcf, const char *ident, const char *value) __asm__("FUN_08065c18");
int sDataAccess_ProtocolClose(struct DataAccess *self) __asm__("FUN_08062b4c");
int DataAccess_VCardParserDeInit(struct DataAccess *da, struct VCardParser **p) __asm__("FUN_0806388c");
int dsdk_Free(struct dsdk_thr **pp) __asm__("FUN_080905a0");
int DataAccess_PDIParser_DeInit(struct DataAccess *m) __asm__("FUN_08069fd4");

void DataAccess_Call_CloseCB(void *arg, int status) __asm__("FUN_080b7140");

void DataAccess_Call_CloseCB(void *arg, int status)
{
    int ret;
    const char *str = "DA_RESULT_OK";
    struct DA_callCtx *ctx = arg;

    if (ctx == 0)
        return;
    if (ctx->m != 0 && StarRec_PAL_MutexWait(ctx->m->lockMutex) == 0) {
        if (status == 1) {
            if (ctx->m->state.opened != 1) {
                str = "DA_RESULT_NOT_ALLOWED";
            } else {
                ctx->m->state.opened = 3;
                ctx->m->state.protocol = 7;
                ctx->m->state.status = 9;
                ctx->m->state.mode = 10;
                if (ctx->type == 1 || ctx->type == 2) {
                    ret = sDataAccess_ProtocolClose(ctx->m);
                    if (ret != 0) {
                        str = "DA_RESULT_SYSTEM_ERROR";
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataAccess_Call_CloseCB(): function call sDataAccess_ProtocolClose() failed.");
                    } else {
                        ctx->m->ff8 = 0;
                        ctx->m->ffc = 0;
                        ctx->m->f100 = 0;
                        ctx->m->f104 = 0;
                        ctx->m->ff0 = 0;
                        ctx->m->ff4 = 0;
                        if (ctx->m->bufe4 != 0) {
                            StarRec_PAL_MemFree(ctx->m->bufe4);
                            ctx->m->bufe4 = 0;
                            ctx->m->fe8 = 0;
                            ctx->m->fec = 0;
                        }
                    }
                    ctx->m->wakeup = 1;
                } else if ((ctx->type == 0) | (ctx->type == 6)) {
                    StarRec_PAL_memset(ctx->m->buf148, 0, 20);
                    if (ctx->m->pdiParser != 0)
                        DataAccess_PDIParser_DeInit(ctx->m);
                } else if (ctx->type == 3) {
                    if (DataAccess_VCardParserDeInit(ctx->m, ctx->m->buf154->parser) != 0) {
                        str = "DA_RESULT_SYSTEM_ERROR";
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataAccess_Call_CloseCB(), DataAccess_VCardParserDeInit(OPP) failed.");
                    }
                    StarRec_PAL_memset(ctx->m->buf154, 0, 0x62d4);
                } else if (ctx->type == 4) {
                    StarRec_PAL_memset(ctx->m->buf158, 0, 44);
                    if (ctx->m->pdiParser != 0)
                        DataAccess_PDIParser_DeInit(ctx->m);
                } else if (ctx->type == 5) {
                    if (dsdk_Free(&ctx->m->buf15c->thr) != 1) {
                        str = "DA_RESULT_SYSTEM_ERROR";
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataAccess_Call_CloseCB(), DataSync_deInit(SYNCML) failed.");
                    }
                    StarRec_PAL_memset(ctx->m->buf15c, 0, 88);
                    if (ctx->m->pdiParser != 0)
                        DataAccess_PDIParser_DeInit(ctx->m);
                }
                if (ctx->m->buf2b4 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf2b4);
                    ctx->m->buf2b4 = 0;
                }
                if (ctx->m->pendingReq != 0) {
                    if (DataAccess_SendGCFResp(ctx->m, ctx->m->pendingReq, "result",
                                               ctx->m->invalid != 0 ? "DA_RESULT_INVALID_DATA" : "DA_RESULT_ABORTED") != 0) {
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataAccess_Call_CloseCB(): function call DataAccess_SendGCFResp() failed.");
                        GCFStruct_FreeGCFStruct(ctx->m->pendingReq);
                    }
                    ctx->m->pendingCmd = 0xff;
                    ctx->m->pendingReq = 0;
                    ctx->m->pendingArg = 0;
                }
                if (ctx->m->buf108 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf108);
                    ctx->m->buf108 = 0;
                }
                if (ctx->m->buf10c != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf10c);
                    ctx->m->buf10c = 0;
                }
                if (ctx->m->buf110 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf110);
                    ctx->m->buf110 = 0;
                }
                if (ctx->m->buf114 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf114);
                    ctx->m->buf114 = 0;
                }
                if (ctx->m->buf118 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf118);
                    ctx->m->buf118 = 0;
                }
                if (ctx->m->buf11c != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf11c);
                    ctx->m->buf11c = 0;
                }
                if (ctx->m->buf120 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf120);
                    ctx->m->buf120 = 0;
                }
                if (ctx->m->buf124 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf124);
                    ctx->m->buf124 = 0;
                }
                if (ctx->m->buf128 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf128);
                    ctx->m->buf128 = 0;
                }
                if (ctx->m->buf12c != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf12c);
                    ctx->m->buf12c = 0;
                }
                if (ctx->m->buf130 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf130);
                    ctx->m->buf130 = 0;
                }
                if (ctx->m->buf134 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf134);
                    ctx->m->buf134 = 0;
                }
                if (ctx->m->buf138 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf138);
                    ctx->m->buf138 = 0;
                }
                if (ctx->m->buf13c != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf13c);
                    ctx->m->buf13c = 0;
                }
                if (ctx->m->buf140 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf140);
                    ctx->m->buf140 = 0;
                }
                if (ctx->m->pendingReq != 0) {
                    GCFStruct_FreeGCFStruct(ctx->m->pendingReq);
                    ctx->m->pendingCmd = 0xff;
                    ctx->m->pendingReq = 0;
                    ctx->m->pendingArg = 0;
                }
                if (ctx->m->pendingReq2 != 0) {
                    GCFStruct_FreeGCFStruct(ctx->m->pendingReq2);
                    ctx->m->pendingCmd2 = 0xff;
                    ctx->m->pendingReq2 = 0;
                    ctx->m->pendingArg2 = 0;
                }
                if (ctx->m->buf148 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf148);
                    ctx->m->buf148 = 0;
                }
                if (ctx->m->buf14c != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf14c);
                    ctx->m->buf14c = 0;
                }
                if (ctx->m->buf150 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf150);
                    ctx->m->buf150 = 0;
                }
                if (ctx->m->buf154 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf154);
                    ctx->m->buf154 = 0;
                }
                if (ctx->m->buf158 != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf158);
                    ctx->m->buf158 = 0;
                }
                if (ctx->m->buf15c != 0) {
                    StarRec_PAL_MemFree(ctx->m->buf15c);
                    ctx->m->buf15c = 0;
                }
                StarRec_PAL_memset(ctx->m->f164, 0, 32);
            }
            if (DataAccess_SendGCFResp(ctx->m, ctx->req, "result", str) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataAccess_Call_CloseCB(): function call DataAccess_SendGCFResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_Call_CloseCB(), system call <DataAccess>_Close aborted.");
            if (DataAccess_SendGCFResp(ctx->m, ctx->req, "result", "DA_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataAccess_Call_CloseCB(): function call DataAccess_SendGCFResp() failed.");
            else
                ctx->req = 0;
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_Call_CloseCB(), system call <DataAccess>_Close discarded.");
        if (StarRec_PAL_MutexSignal(ctx->m->lockMutex) != 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DB_RecordOp(): StarRec_PAL_MutexSignal( pData->pDA->pLockMutex ) failed.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
