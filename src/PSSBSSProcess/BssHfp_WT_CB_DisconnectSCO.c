/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssHfpSlot {
    char pad[0x10];
    void *io;
    char pad14[0x118 - 0x14];
};

struct BssHfp {
    void *owner;
    int pad[5];
    struct BssHfpSlot *slots;
};

struct BssHfpInst {
    struct BssHfp *self;
    long id;
    char pad08[0xa8 - 0x08];
    void *scoDiscResp;
};

struct BssHfpCtx {
    void *f00;
    struct BssHfpInst *inst;
};

struct BssHfpMsg {
    int type;
    int pad[2];
};

int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
int BssHfp_SendGCFResp(struct BssHfp *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081b51b8");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

void BssHfp_WT_CB_DisconnectSCO(struct BssHfpCtx *ctx) __asm__("FUN_081b6eb0");

void BssHfp_WT_CB_DisconnectSCO(struct BssHfpCtx *ctx)
{
    int fail = 0;
    struct BssHfpInst *inst = ctx->inst;

    if (inst != 0) {
        struct BssHfp *self = inst->self;
        struct BssHfpMsg msg;
        struct BssHfpSlot *slots;
        void *io;
        int id;

        id = inst->id;
        msg.type = 5;
        slots = self->slots;
        io = slots[id - 1].io;
        if (io_write(io, &msg, 0) != 0) {
            if (BssHfp_SendGCFResp(self, inst->scoDiscResp, "error", "BSS_HFP_ERROR_DEFAULT") != 0) {
                fail = 1;
                CDispatcher_SendError2Router(self->owner,
                    "BssHfp__WT_CB_DisconnectSCO(): BssHfp__SendGCFResp() failed.");
            }
            if (fail)
                GCFStruct_FreeGCFStruct(inst->scoDiscResp);
            inst->scoDiscResp = 0;
        }
    }
}
