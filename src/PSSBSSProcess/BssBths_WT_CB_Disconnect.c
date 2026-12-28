/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-strict-aliasing */
struct BssBthsSlot {
    char pad[0x10];
    void *io;
    char pad14[0x128 - 0x14];
};

struct BssBths {
    void *owner;
    int pad[5];
    struct BssBthsSlot *slots;
};

struct BssBthsInst {
    struct BssBths *self;
    int id;
    char pad08[0x60 - 0x08];
    void *discResp;
    void *discArg;
    void *discBuf;
};

struct BssBthsCtx {
    void *f00;
    struct BssBthsInst *inst;
};

struct BssBthsMsg {
    int type;
    void *arg;
    void *buf;
};

int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
int BssBths_SendGCFResp(struct BssBths *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081c0cdc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void BssBths_WT_CB_Disconnect(struct BssBthsCtx *ctx) __asm__("FUN_081c4038");

void BssBths_WT_CB_Disconnect(struct BssBthsCtx *ctx)
{
    int fail = 0;
    struct BssBthsInst *inst = ctx->inst;

    if (inst != 0) {
        struct BssBths *self = inst->self;
        struct BssBthsMsg msg;
        struct BssBthsSlot *slots;
        void *io;
        int id;

        id = inst->id;
        msg.type = 2;
        slots = self->slots;
        msg.buf = inst->discBuf;
        io = slots[id - 1].io;
        if (io_write(io, &msg, 0) != 1) {
            if (BssBths_SendGCFResp(self, inst->discResp, "error", "BSS_BTHS_ERROR_DEFAULT") != 0) {
                fail = 1;
                CDispatcher_SendError2Router(self->owner,
                    "BssBths__WT_CB_Disconnect(): BssBths__SendGCFResp() failed.");
            }
            if (fail)
                GCFStruct_FreeGCFStruct(inst->discResp);
            inst->discResp = 0;
            internStarRec_PAL_free(inst->discBuf);
            inst->discBuf = 0;
            inst->discArg = 0;
        }
    }
}
