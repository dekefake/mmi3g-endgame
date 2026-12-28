/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad04[0xc8 - 0x04];
    int state;
};

struct DA_readResp {
    struct DataAccess *m;
    void *req;
    char data[0x800];
    unsigned int len;
    int status;
    int kind;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int DataAccess_AllocateParseBuffer(struct DataAccess *m, void *req, const char *data, unsigned int len, char **buf, int *bufLen) __asm__("FUN_080635d0");
int DataAccess_BssFBusReadCB(struct DataAccess *m, int status, void *buf, int len) __asm__("FUN_080bb7ec");
int DataAccess_BssFBusL2cReadCB(struct DataAccess *m, int status, void *buf, int len) __asm__("FUN_080bb8fc");

void DataAccess_SCResponse_BssServiceReadCB(void *arg, int status) __asm__("FUN_080b8ed4");

void DataAccess_SCResponse_BssServiceReadCB(void *arg, int status)
{
    struct DA_readResp *ctx = arg;
    char *buf = 0;
    int bufLen = 0;

    if (ctx == 0)
        return;
    if (ctx->m != 0 && ctx->m->owner != 0) {
        if (status == 1) {
            if (ctx->data == 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataAccess_SCResponse_BssServiceReadCB(): Invalid Ptr (pDataBuf).");
            else if (ctx->len > sizeof(ctx->data))
                CDispatcher_SendError2Router(ctx->m->owner,
                    "sDataAccess_Common_RespCB(): GCF-String [pDataBuf] exceeds [DATA_ACCESS_MAX_GCF_BUFSIZE] .");
            else if (DataAccess_AllocateParseBuffer(ctx->m, ctx->req, ctx->data, ctx->len, &buf, &bufLen) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "sDataAccess_Common_RespCB(): function call DataAccess_AllocateParseBuffer() failed.");
            else {
                if (ctx->status == 0)
                    ;
                else if (ctx->status == 1)
                    ctx->m->state = 13;
                else if (ctx->status == 2)
                    ctx->m->state = 13;
                else if (ctx->status == 3)
                    ctx->m->state = 13;
                if (ctx->kind == 0)
                    ;
                else if (ctx->kind == 1) {
                    if (DataAccess_BssFBusReadCB(ctx->m, ctx->status, buf, bufLen) == 1)
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataAccess_SCResponse_BssServiceReadCB(): function call DataAccess_BssFBusReadCB() failed.");
                } else if (ctx->kind == 2) {
                    if (DataAccess_BssFBusL2cReadCB(ctx->m, ctx->status, buf, bufLen) == 1)
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataAccess_SCResponse_BssServiceReadCB(): function call DataAccess_BssFBusReadCB() failed.");
                }
            }
            if (buf != 0) {
                internStarRec_PAL_free(buf);
                buf = 0;
                bufLen = 0;
            }
        } else if (status == 2)
            CDispatcher_SendInfo2Router(ctx->m->owner, "DataAccess_SCResponse_BssServiceReadCB(), GCFMSGMGR_ABORT.");
        else
            CDispatcher_SendInfo2Router(ctx->m->owner, "DataAccess_SCResponse_BssServiceReadCB(), GCFMSGMGR_DISCARD.");
    }
    internStarRec_PAL_free(ctx);
}
