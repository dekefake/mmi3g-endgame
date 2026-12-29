/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssPbftp {
    void *owner;
    int pad04[3];
    void *codec;
};

struct BssPbftpInst {
    struct BssPbftp *self;
    int id;
    int used;
    int connected;
    void *io;
    char *name;
    char pad18[0x78 - 0x18];
    void *pullResp;
    int pullArg;
    char *pullBuf;
    char pad84[0xa8 - 0x84];
    void *readResp;
    char padac[0xb4 - 0xac];
    char *readCodec;
    char padb8[0xc0 - 0xb8];
    int readPending;
    char rxBuf[0xa6c];
    unsigned long rxLen;
    int pending;
};

struct BssPbftpCtx {
    void *f00;
    struct BssPbftpInst *inst;
};

struct BssPbftpMsg {
    int type;
    void *buf;
    int pad[7];
};

int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssPbftp_SendGCFResp(struct BssPbftp *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081bebfc");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out, int *outLen)
    __asm__("StarRec_StrCodecMgrEncode");

void BssPbftp_WT_CB_Read(struct BssPbftpCtx *ctx) __asm__("FUN_081c0114");

void BssPbftp_WT_CB_Read(struct BssPbftpCtx *ctx)
{
    int fail = 0;
    struct BssPbftpInst *inst = 0;
    int len = 0;
    struct BssPbftp *self;
    struct BssPbftpMsg msg;
    char *buf;
    int rc;

    inst = ctx->inst;
    if (inst == 0)
        return;
    self = inst->self;
    if (inst->pullResp == 0) {
        if (inst->readResp != 0) {
            if (GCFStruct_AppendStringFV(inst->readResp, "data", "") != 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssPbftp__Callback(): GCFStruct_AppendStringFV(data) failed.");
                fail = 1;
            } else if (BssPbftp_SendGCFResp(self, inst->readResp, "error", "READ_ERROR_DEFAULT") != 0) {
                CDispatcher_SendError2Router(self->owner, "BssPbftp__Callback(): BssPbftp__SendGCFResp() failed.");
                fail = 1;
            }
        }
        if (fail)
            GCFStruct_FreeGCFStruct(inst->readResp);
        inst->readResp = 0;
        if (inst->readCodec != 0) {
            internStarRec_PAL_free(inst->readCodec);
            inst->readCodec = 0;
        }
        return;
    }
    if (inst->rxLen != 0) {
        if (StarRec_StrCodecMgrEncode(self->codec, inst->readCodec, inst->rxBuf, inst->rxLen, 0, &len) != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbftp__WT_CB_Read(): StarRec_StrCodecMgrEncode() failed.");
            fail = 1;
        } else if ((buf = internStarRec_PAL_calloc(len, 1)) == 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbftp__WT_CB_Read(): StarRec_PAL_calloc(GCFString) failed.");
            fail = 1;
        } else if (StarRec_StrCodecMgrEncode(self->codec, inst->readCodec, inst->rxBuf, inst->rxLen, buf, &len) != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbftp__WT_CB_Read(): StarRec_StrCodecMgrEncode() failed.");
            internStarRec_PAL_free(buf);
            fail = 1;
        } else {
            if (GCFStruct_AppendStringFV(inst->readResp, "data", buf) != 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssPbftp__WT_CB_Read(): GCFStruct_AppendStringFV(data) failed.");
                fail = 1;
            } else {
                if (len - 1 != StarRec_PAL_strlen(buf)) {
                    if (BssPbftp_SendGCFResp(self, inst->readResp, "error", "READ_ERROR_DATA_LEAK") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssPbftp__WT_CB_Read(): BssPbftp__SendGCFResp() failed.");
                        fail = 1;
                    }
                } else if (BssPbftp_SendGCFResp(self, inst->readResp, "error", "READ_ERROR_NONE") != 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssPbftp__WT_CB_Read(): BssPbftp__SendGCFResp() failed.");
                    fail = 1;
                }
            }
            internStarRec_PAL_free(buf);
        }
        if (fail)
            GCFStruct_FreeGCFStruct(inst->readResp);
        inst->rxLen = 0;
        inst->readResp = 0;
        msg.type = 3;
        if (io_write(inst->io, &msg, 0) != 1)
            CDispatcher_SendError2Router(self->owner, "ERROR BssPbftp__WT_CB_Read(): Resuming failed.");
        if (inst->pending != 0 && inst->pullResp != 0) {
            if (BssPbftp_SendGCFResp(self, inst->pullResp, "result", "BSS_PBFTP_OK") != 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssPbftp__Callback(): ET_PULL_COMPLETE : BssPbftp__SendGCFResp() failed.");
                fail = 1;
            }
            if (fail)
                GCFStruct_FreeGCFStruct(inst->pullResp);
            inst->pullResp = 0;
            internStarRec_PAL_free(inst->pullBuf);
            inst->pullBuf = 0;
            inst->pullArg = 0;
        }
        internStarRec_PAL_free(inst->readCodec);
        inst->readCodec = 0;
    } else
        inst->readPending = 1;
    if (fail) {
        GCFStruct_FreeGCFStruct(inst->readResp);
        inst->readResp = 0;
    }
}
