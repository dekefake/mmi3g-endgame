/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DA_pbapObj {
    int open;
    int reading;
    int aborted;
    int active;
    char pad10[0x28 - 0x10];
    int more;
};

struct DA_pdiParser {
    char pad00[0x0c];
    int status;
    char pad10[0x1c - 0x10];
    int (*parse)(void *obj, void *buf, int len);
    char pad20[0x38 - 0x20];
    void *obj;
};

struct DA_svcBuf {
    char pad00[0x0c];
    int busy;
};

struct DataAccess {
    void *owner;
    char pad04[0x58 - 0x04];
    int codec;
    char pad5c[0xbc - 0x5c];
    int svcOpen;
    char padc0[0xc8 - 0xc0];
    int state;
    char padcc[0xdc - 0xcc];
    int svcType;
    char pade0[0x13c - 0xe0];
    const char *readSysCall;
    const char *abortSysCall;
    char pad144[0x158 - 0x144];
    struct DA_svcBuf *svc;
    char pad15c[0x17c - 0x15c];
    struct DA_pdiParser parser;
};

struct DA_pbapReadCtx {
    struct DataAccess *m;
    int codec;
    int error;
    int pad0c;
    struct DA_pbapObj *pbap;
    void *parseBuf;
    int len;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int DataAccess_StrCodecString(int codec, const char **out) __asm__("FUN_08062670");
int DataAccess_BssServiceRead_SendCall(struct DataAccess *da, int codec, const char *pSysCallName) __asm__("FUN_080bad5c");
int DataAccess_BssPBAPAbort_SendCall(struct DataAccess *da, const char *pSysCallName) __asm__("FUN_080bb6d4");

void DataAccess_SCResponse_BssPBAPReadCB(void *arg, int status) __asm__("FUN_080b9568");

void DataAccess_SCResponse_BssPBAPReadCB(void *arg, int status)
{
    struct DA_pbapReadCtx *ctx = arg;
    const char *codec = 0;
    int ok;
    int r;

    if (ctx != 0 && ctx->m != 0) {
        if (ctx->pbap == 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_SCResponse_BssPBAPReadCB(): invalid Parameter [pPBAPObject]");
        else if (ctx->m->parser.obj == 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_SCResponse_BssPBAPReadCB(): invalid Parameter [pPDIParserObject]");
        else if (ctx->parseBuf == 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_SCResponse_BssPBAPReadCB(): invalid Parameter [pParseBuf]");
        else if (DataAccess_StrCodecString(ctx->codec, &codec) != 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_SCResponse_BssPBAPReadCB(): function call DataAccess_StrCodecString() failed.");
        else if (ctx->m->svcOpen != 1 || ctx->m->svcType != 4)
            CDispatcher_SendError2Router(ctx->m->owner, "DataAccess_SCResponse_BssPBAPReadCB(): PBAP-Service not open");
        else if (status == 1) {
            if (ctx->pbap->open == 1 && ctx->pbap->reading == 1 && ctx->pbap->aborted == 0
                && ctx->pbap->active == 1) {
                ctx->pbap->reading = 0;
                if (ctx->error == 0 && ctx->len != 0) {
                    ok = 0;
                    r = ctx->m->parser.parse(ctx->m->parser.obj, ctx->parseBuf, ctx->len);
                    switch (r) {
                    case 0:
                        ok = 1;
                        break;
                    case -1:
                        ctx->m->parser.status = status;
                        break;
                    case -3:
                        break;
                    default:
                        ok = 0;
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataAccess_SCResponse_BssPBAPReadCB(): function call PDIParser_ParseData() failed");
                        break;
                    }
                    if (ok == 1) {
                        if (ctx->pbap->more == 1 && ctx->pbap->reading == 0 && ctx->pbap->aborted == 0
                            && ctx->pbap->active == 1) {
                            if (DataAccess_BssServiceRead_SendCall(ctx->m, ctx->m->codec, ctx->m->readSysCall) != 0)
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DataAccess_Call_ReadPhoneBookCB(), DataAccess_BssServiceRead_SendCall(OppRead) failed.");
                            else
                                ctx->pbap->reading = 1;
                        }
                    } else if (ctx->pbap->active == 1) {
                        if (DataAccess_BssPBAPAbort_SendCall(ctx->m, ctx->m->abortSysCall) != 0)
                            CDispatcher_SendError2Router(ctx->m->owner,
                                "DataAccess_Call_ReadPhoneBookCB(), DataAccess_BssPBAPAbort_SendCall(pbapSysCall.Abort) failed.");
                        else
                            ctx->pbap->aborted = 1;
                        ctx->m->state = 11;
                        ctx->m->svc->busy = 0;
                    }
                }
            }
        } else if (status == 2)
            CDispatcher_SendInfo2Router(ctx->m->owner, "DataAccess_SCResponse_BssPBAPReadCB(), GCFMSGMGR_ABORT.");
        else
            CDispatcher_SendInfo2Router(ctx->m->owner, "DataAccess_SCResponse_BssPBAPReadCB(), GCFMSGMGR_DISCARD.");
    }
    if (ctx->parseBuf != 0)
        internStarRec_PAL_free(ctx->parseBuf);
    if (ctx != 0)
        internStarRec_PAL_free(ctx);
}
