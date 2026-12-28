/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DA_vcBuf {
    int pad0;
    char prop[0x801];
    char line[0x1001];
};

struct DA_oppObj {
    int open;
    int reading;
    int active;
    int pad0c;
    int pending;
    char pad14[0x20 - 0x14];
    char data[0xb0 - 0x20];
    int more;
    struct DA_vcBuf vc;
    char pad18bc[0x20c0 - 0x18bc];
    unsigned int len;
};

struct DA_vcObj {
    char pad0[0xb4];
    char parser[0x4184 - 0xb4];
    int len;
};

struct DataAccess {
    void *owner;
    char pad04[0x54 - 0x04];
    int codec;
    char pad58[0xbc - 0x58];
    int svcOpen;
    char padc0[0xdc - 0xc0];
    int svcType;
    char pade0[0x128 - 0xe0];
    const char *readSysCall;
    char pad12c[0x154 - 0x12c];
    struct DA_vcObj *vc;
};

struct DA_oppReadCtx {
    struct DataAccess *m;
    int codec;
    int error;
    int pad0c;
    struct DA_oppObj *opp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int DataAccess_StrCodecString(int codec, const char **out) __asm__("FUN_08062670");
int DataAccess_VCardParser(struct DataAccess *da, void *parser, int len) __asm__("FUN_08069660");
int DataAccess_BssServiceRead_SendCall(struct DataAccess *da, int codec, const char *pSysCallName) __asm__("FUN_080bad5c");
int DataAccess_SendEvnt_OppData(struct DataAccess *m, int status, void *pOppObject, const char *pData,
                                unsigned int dataLen) __asm__("FUN_080bbbb4");

void DataAccess_SCResponse_BssOppReadCB(void *arg, int status) __asm__("FUN_080b92c0");

void DataAccess_SCResponse_BssOppReadCB(void *arg, int status)
{
    struct DA_oppReadCtx *ctx = arg;
    const char *codec = 0;
    int r;
    int err;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (ctx->opp == 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_SCResponse_BssOppReadCB(): invalid Parameter [pOppObject]");
        else if (&ctx->opp->vc == 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_SCResponse_BssOppReadCB(): invalid Parameter [vcParserObject]");
        else if (ctx->opp->vc.line == 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_SCResponse_BssOppReadCB(): invalid Parameter [vcParserObject->pDataBuf]");
        else if (ctx->opp->len > sizeof(ctx->opp->vc.line))
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_SCResponse_BssOppReadCB(): GCF-String [pDataBuf] exceeds [DATA_ACCESS_MAX_GCF_BUFSIZE] .");
        else if ((r = DataAccess_StrCodecString(ctx->codec, &codec)) != 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_SCResponse_BssOppReadCB(): function call DataAccess_StrCodecString() failed.");
        else if (ctx->m->svcOpen != 1 || ctx->m->svcType != 3)
            CDispatcher_SendError2Router(ctx->m->owner, "DataAccess_SCResponse_BssOppReadCB(): OPP-Service not open");
        else if (status == 1) {
            if (ctx->opp->open == 1 && ctx->opp->active == 1) {
                err = ctx->error;
                ctx->opp->reading = r;
                if (err == 0) {
                    if (ctx->opp->len != 0) {
                        if (DataAccess_VCardParser(ctx->m, ctx->m->vc->parser, ctx->m->vc->len) != 0)
                            CDispatcher_SendError2Router(ctx->m->owner,
                                "DataAccess_SCResponse_BssOppReadCB(): function call DataAccess_VCardParser() failed.");
                        else {
                            ctx->opp->active = err;
                            ctx->opp->pending = err;
                            if (ctx->opp->more == 1 && ctx->opp->reading == 0) {
                                if (DataAccess_BssServiceRead_SendCall(ctx->m, ctx->m->codec, ctx->m->readSysCall) != 0)
                                    CDispatcher_SendError2Router(ctx->m->owner,
                                        "DataAccess_SCResponse_BssOppReadCB(), DataAccess_BssServiceRead_SendCall(OppRead) failed.");
                                else
                                    ctx->opp->reading = status;
                            }
                        }
                    } else {
                        ctx->opp->active = err;
                        ctx->opp->pending = err;
                        StarRec_PAL_memset(ctx->opp->vc.line, 0, sizeof(ctx->opp->vc.line));
                        ctx->opp->len = err;
                    }
                } else if (err == 1) {
                    if (DataAccess_SendEvnt_OppData(ctx->m, 1, ctx->opp, ctx->opp->data,
                                                    StarRec_PAL_strlen(ctx->opp->data)) != 0)
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataAccess_SCResponse_BssOppReadCB(): function call DataAccess_SendEvnt_OppData() failed.");
                } else if (err == 2) {
                    if (DataAccess_SendEvnt_OppData(ctx->m, 1, ctx->opp, ctx->opp->data,
                                                    StarRec_PAL_strlen(ctx->opp->data)) != 0)
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataAccess_SCResponse_BssOppReadCB(): function call DataAccess_SendEvnt_OppData() failed.");
                } else if (err == 3) {
                    if (DataAccess_SendEvnt_OppData(ctx->m, 1, ctx->opp, ctx->opp->data,
                                                    StarRec_PAL_strlen(ctx->opp->data)) != 0)
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataAccess_SCResponse_BssOppReadCB(): function call DataAccess_SendEvnt_OppData() failed.");
                }
            }
        } else if (status == 2)
            CDispatcher_SendInfo2Router(ctx->m->owner, "DataAccess_SCResponse_BssOppReadCB(), GCFMSGMGR_ABORT.");
        else
            CDispatcher_SendInfo2Router(ctx->m->owner, "DataAccess_SCResponse_BssOppReadCB(), GCFMSGMGR_DISCARD.");
    }
    internStarRec_PAL_free(ctx);
}
