/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DA_svcObj {
    int open;
    int reading;
    int aborted;
    int active;
};

typedef int __attribute__((__may_alias__)) mint;
struct DA_writeEvt {
    int type;
    mint a;
    mint b;
};

struct DataAccess {
    void *owner;
    char pad04[0x50 - 0x04];
    int codec;
    char pad54[0xc8 - 0x54];
    int state;
    char padcc[0xf8 - 0xcc];
    int (*fbusCb)(struct DA_writeEvt *ev, void *userdata);
    void *fbusUserdata;
    int (*fbl2cCb)(struct DA_writeEvt *ev, void *userdata);
    void *fbl2cUserdata;
    char pad108[0x118 - 0x108];
    const char *fbusReadSysCall;
    char pad11c[0x124 - 0x11c];
    const char *fbl2cReadSysCall;
    char pad128[0x148 - 0x128];
    int fbusState;
    struct DA_svcObj *fbus;
    struct DA_svcObj *fbl2c;
};

struct DA_writeCtx {
    struct DataAccess *m;
    int pad04;
    int error;
    int service;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int DataAccess_BssServiceRead_SendCall(struct DataAccess *da, int codec, const char *pSysCallName) __asm__("FUN_080bad5c");

void DataAccess_SCResponse_BssServiceWriteCB(void *arg, int status) __asm__("FUN_080b9f7c");

void DataAccess_SCResponse_BssServiceWriteCB(void *arg, int status)
{
    struct DA_writeCtx *ctx = arg;
    struct DA_writeEvt fbusEv;
    struct DA_writeEvt fbl2cEv;
    char buf[100];
    struct DataAccess *m;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if ((unsigned int)status > 2)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_SCResponse_BssServiceWriteCB(): Invalid Value (execType).");
        else if (status == 1) {
            if (ctx->service == 1) {
                if (ctx->m->fbusCb == 0)
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataAccess_SCResponse_BssServiceWriteCB(): Invalid Ptr (fbusParam.cb).");
                else if (ctx->m->fbusUserdata == 0)
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataAccess_SCResponse_BssServiceWriteCB(): Invalid Ptr (fbusParam.userdata).");
                else {
                    StarRec_PAL_memset(&fbusEv, 0, sizeof(fbusEv));
                    m = ctx->m;
                    if (ctx->error == 0) {
                        fbusEv.type = 3;
                        fbusEv.a = 0;
                        fbusEv.b = 0;
                        m->fbusCb(&fbusEv, m->fbusUserdata);
                        if (ctx->m->fbus->active == 1 && ctx->m->fbus->reading == 0 && ctx->m->fbus->aborted == 0) {
                            if (DataAccess_BssServiceRead_SendCall(ctx->m, ctx->m->codec, ctx->m->fbusReadSysCall) != 0)
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DataAccess_SCResponse_BssServiceWriteCB(), DataAccess_BssServiceRead_SendCall(fbusRead) failed.");
                            else
                                ctx->m->fbus->reading = status;
                        }
                    } else {
                        fbusEv.type = 4;
                        fbusEv.a = 0;
                        fbusEv.b = 0;
                        m->fbusCb(&fbusEv, m->fbusUserdata);
                        ctx->m->state = 13;
                    }
                }
            } else if (ctx->service == 2) {
                if (ctx->m->fbl2cCb == 0)
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataAccess_SCResponse_BssServiceWriteCB(): Invalid Ptr (fbl2cParam.cb).");
                else if (ctx->m->fbl2cUserdata == 0)
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataAccess_SCResponse_BssServiceWriteCB(): Invalid Ptr (fbl2cParam.userdata).");
                else {
                    StarRec_PAL_memset(&fbl2cEv, 0, sizeof(fbl2cEv));
                    m = ctx->m;
                    if (ctx->error == 0) {
                        fbl2cEv.type = 3;
                        fbl2cEv.a = 0;
                        fbl2cEv.b = 0;
                        m->fbl2cCb(&fbl2cEv, m->fbl2cUserdata);
                        if (ctx->m->fbl2c->active == 1 && ctx->m->fbl2c->reading == 0
                            && ctx->m->fbl2c->aborted == 0) {
                            if (DataAccess_BssServiceRead_SendCall(ctx->m, ctx->m->codec, ctx->m->fbl2cReadSysCall) != 0)
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DataAccess_SCResponse_BssServiceWriteCB(), DataAccess_BssServiceRead_SendCall(fbl2cSysCall.Read) failed.");
                            else
                                ctx->m->fbl2c->reading = status;
                        }
                    } else {
                        fbl2cEv.type = 4;
                        fbl2cEv.a = 0;
                        fbl2cEv.b = 0;
                        m->fbl2cCb(&fbl2cEv, m->fbl2cUserdata);
                        ctx->m->state = 13;
                    }
                }
            } else {
                StarRec_PAL_sprintf(buf,
                    "DataAccess_SCResponse_BssServiceWriteCB(), Write.Response BT-Service=[%d] could not be handled.",
                    ctx->service);
                CDispatcher_SendInfo2Router(ctx->m->owner, buf);
            }
        } else if (status == 2)
            CDispatcher_SendInfo2Router(ctx->m->owner, "DataAccess_SCResponse_BssServiceWriteCB(), GCFMSGMGR_ABORT.");
        else
            CDispatcher_SendInfo2Router(ctx->m->owner, "DataAccess_SCResponse_BssServiceWriteCB(), GCFMSGMGR_DISCARD.");
    }
    internStarRec_PAL_free(ctx);
}
