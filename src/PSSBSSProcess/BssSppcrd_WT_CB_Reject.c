/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssSppcrdSlot {
    char pad[0x10];
    void *io;
    char pad14[0x128 - 0x14];
};

struct BssSppcrd {
    void *owner;
    int pad[5];
    struct BssSppcrdSlot *slots;
};

struct BssSppcrdInst {
    struct BssSppcrd *self;
    int id;
    int used;
    int f0c;
    void *io;
    char pad14[0x78 - 0x14];
    void *rejResp;
    void *rejArg;
    void *rejBuf;
};

struct BssSppcrdCtx {
    void *f00;
    struct BssSppcrdInst *inst;
};

struct BssSppcrdIoConfig {
    void (*callback)(void *);
    void *ctx;
};

struct BssSppcrdMsg {
    int type;
    union { void *p; } buf;
    int pad[5];
};

void *io_open(const char *path, void *config) __asm__("FUN_081d8018");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
int io_close(void *io) __asm__("FUN_081d8098");
void BssSppcrd_Callback(void *ctx) __asm__("FUN_081c34bc");
int BssSppcrd_SendGCFResp(struct BssSppcrd *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081c0cdc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void BssSppcrd_WT_CB_Reject(struct BssSppcrdCtx *ctx) __asm__("FUN_081c2cb4");

void BssSppcrd_WT_CB_Reject(struct BssSppcrdCtx *ctx)
{
    register void *zero __asm__ ("r10") = 0;
    struct BssSppcrdInst *inst = ctx->inst;

    if (inst != 0) {
        struct BssSppcrd *self = inst->self;
        int id = inst->id;
        struct BssSppcrdMsg msg;
        struct BssSppcrdIoConfig cfg;

        cfg.callback = BssSppcrd_Callback;
        cfg.ctx = inst;
        inst->io = io_open("/dev/bt/sppcrd/", &cfg);
        if (inst->io == 0) {
            inst->used = zero;
            inst->f0c = zero;
            internStarRec_PAL_free(inst->rejBuf);
            inst->rejBuf = zero;
            inst->rejArg = zero;
            if (BssSppcrd_SendGCFResp(self, inst->rejResp, "result", "BSS_SPPCRD_ERROR_DEFAULT") != 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssSppcrd__WT_CB_Reject(): BssSppcrd__SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(inst->rejResp);
            }
            inst->rejResp = zero;
        } else {
            msg.type = 1;
            msg.buf.p = inst->rejBuf;
            if (io_write(self->slots[id - 1].io, &msg, 0) > 0)
                return;
            internStarRec_PAL_free(inst->rejBuf);
            inst->rejBuf = 0;
            inst->rejArg = 0;
            io_close(inst->io);
            inst->io = 0;
            inst->used = 0;
            inst->f0c = 0;
            if (BssSppcrd_SendGCFResp(self, inst->rejResp, "result", "BSS_SPPCRD_ERROR_DEFAULT") != 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssSppcrd__WT_CB_Reject(): BssSppcrd__SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(inst->rejResp);
            }
            inst->rejResp = 0;
        }
    }
}
