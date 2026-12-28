/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssIrmcSlot {
    char pad[0x10];
    void *io;
    char pad14[0xb38 - 0x14];
};

struct BssIrmc {
    void *owner;
    int pad[4];
    struct BssIrmcSlot *slots;
};

struct BssIrmcInst {
    struct BssIrmc *self;
    int id;
    char pad08[0x78 - 0x08];
    void *pullResp;
    void *pullArg;
    void *pullBuf;
    char pad84[0xb34 - 0x84];
    int pending;
};

struct BssIrmcCtx {
    void *f00;
    struct BssIrmcInst *inst;
};

struct BssIrmcMsg {
    int type;
    void *buf;
    int pad[7];
};

int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
int BssIrmc_SendGCFResp(struct BssIrmc *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081b97f8");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void BssIrmc_WT_CB_Pull(struct BssIrmcCtx *ctx) __asm__("FUN_081bab2c");

void BssIrmc_WT_CB_Pull(struct BssIrmcCtx *ctx)
{
    int fail = 0;
    struct BssIrmcInst *inst = ctx->inst;

    if (inst != 0) {
        struct BssIrmc *self;
        struct BssIrmcMsg msg;
        struct BssIrmcSlot *slots;
        void *io;
        int id;

        self = inst->self;
        id = inst->id;
        msg.type = 5;
        msg.buf = inst->pullBuf;
        slots = self->slots;
        io = slots[id - 1].io;
        if (io_write(io, &msg, 0) != 1) {
            if (BssIrmc_SendGCFResp(self, inst->pullResp, "error", "BSS_IRMC_ERROR_DEFAULT") != 0) {
                fail = 1;
                CDispatcher_SendError2Router(self->owner, "BssIrmc__WT_CB_Pull(): BssIrmc__SendGCFResp() failed.");
            }
            if (fail)
                GCFStruct_FreeGCFStruct(inst->pullResp);
            inst->pullResp = 0;
            internStarRec_PAL_free(inst->pullBuf);
            inst->pullBuf = 0;
            inst->pullArg = 0;
        } else
            inst->pending = 0;
    }
}
