/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssPbap {
    void *owner;
    int pad04[3];
    void *codec;
};

struct BssPbapPull {
    void *resp;
    int arg;
    char *buf;
    char pad0c[0x3c - 0x0c];
};

struct BssPbapInst {
    struct BssPbap *self;
    int id;
    int used;
    int connected;
    void *io;
    char pad14[0x144 - 0x14];
    void *readResp;
    char pad148[0x16c - 0x148];
    char *readCodec;
    char pad170[0x180 - 0x170];
    struct BssPbapPull pull[3];
    char pad234[0x2ac - 0x234];
    int readPending;
    char rxBuf[0xa6c];
    unsigned long rxLen;
    int pending;
};

struct BssPbapCtx {
    void *f00;
    struct BssPbapInst *inst;
};

struct BssPbapMsg {
    int type;
    void *buf;
    int pad[7];
};

int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssPbap_SendGCFResp(struct BssPbap *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081bb844");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out, int *outLen)
    __asm__("StarRec_StrCodecMgrEncode");

void BssPbap_WT_CB_Read(struct BssPbapCtx *ctx) __asm__("FUN_081bd390");

void BssPbap_WT_CB_Read(struct BssPbapCtx *ctx)
{
    int fail = 0;
    struct BssPbapInst *inst = 0;
    int len = 0;
    struct BssPbap *self;
    struct BssPbapMsg msg;
    char *buf;
    int rc;

    inst = ctx->inst;
    if (inst == 0)
        return;
    self = inst->self;
    if (inst->pull[0].resp == 0 && inst->pull[1].resp == 0 && inst->pull[2].resp == 0) {
        if (inst->readResp != 0) {
            if (GCFStruct_AppendStringFV(inst->readResp, "data", "") != 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssPbap__Callback(): GCFStruct_AppendStringFV(data) failed.");
                fail = 1;
            } else if (BssPbap_SendGCFResp(self, inst->readResp, "error", "READ_ERROR_DEFAULT") != 0) {
                CDispatcher_SendError2Router(self->owner, "BssPbap__Callback(): BssPbap__SendGCFResp() failed.");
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
            CDispatcher_SendError2Router(self->owner, "BssPbap__WT_CB_Read(): StarRec_StrCodecMgrEncode() failed.");
            fail = 1;
        } else if ((buf = internStarRec_PAL_calloc(len, 1)) == 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbap__WT_CB_Read(): StarRec_PAL_calloc(GCFString) failed.");
            fail = 1;
        } else if (StarRec_StrCodecMgrEncode(self->codec, inst->readCodec, inst->rxBuf, inst->rxLen, buf, &len) != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbap__WT_CB_Read(): StarRec_StrCodecMgrEncode() failed.");
            internStarRec_PAL_free(buf);
            fail = 1;
        } else {
            if (GCFStruct_AppendStringFV(inst->readResp, "data", buf) != 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssPbap__WT_CB_Read(): GCFStruct_AppendStringFV(data) failed.");
                fail = 1;
            } else {
                if (len - 1 != StarRec_PAL_strlen(buf)) {
                    if (BssPbap_SendGCFResp(self, inst->readResp, "error", "READ_ERROR_DATA_LEAK") != 0) {
                        CDispatcher_SendError2Router(self->owner, "BssPbap__WT_CB_Read(): BssPbap__SendGCFResp() failed.");
                        fail = 1;
                    }
                } else if (BssPbap_SendGCFResp(self, inst->readResp, "error", "READ_ERROR_NONE") != 0) {
                    CDispatcher_SendError2Router(self->owner, "BssPbap__WT_CB_Read(): BssPbap__SendGCFResp() failed.");
                    fail = 1;
                }
            }
            internStarRec_PAL_free(buf);
        }
        if (fail)
            GCFStruct_FreeGCFStruct(inst->readResp);
        inst->readResp = 0;
        inst->rxLen = 0;
        msg.type = 3;
        if (io_write(inst->io, &msg, 0) != 1)
            CDispatcher_SendError2Router(self->owner, "ERROR BssPbap__WT_CB_Read(): Resuming failed.");
        if (inst->pending != 0) {
            struct BssPbapPull *p = 0;

            if (inst->pull[0].resp != 0)
                p = &inst->pull[0];
            else if (inst->pull[1].resp != 0)
                p = &inst->pull[1];
            else if (inst->pull[2].resp != 0)
                p = &inst->pull[2];
            if (p != 0) {
                if (BssPbap_SendGCFResp(self, p->resp, "result", "BSS_PBAP_OK") != 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssPbap__Callback(): ET_PULL_COMPLETE : BssPbap__SendGCFResp() failed.");
                    fail = 1;
                }
                if (fail)
                    GCFStruct_FreeGCFStruct(p->resp);
                p->resp = 0;
                internStarRec_PAL_free(p->buf);
                p->buf = 0;
                p->arg = 0;
            }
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
