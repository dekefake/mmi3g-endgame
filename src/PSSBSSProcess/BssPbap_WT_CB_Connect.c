/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-strict-aliasing */
struct BssPbapSlot {
    char pad[0x10];
    void *io;
    char pad14[0xd24 - 0x14];
};

struct BssPbap {
    void *owner;
    int pad[4];
    struct BssPbapSlot *slots;
};

struct BssPbapInst {
    struct BssPbap *self;
    int id;
    char pad08[0x90 - 0x08];
    void *connResp;
    void *connArg;
    void *connBuf;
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
int BssPbap_SendGCFResp(struct BssPbap *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081bb844");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void BssPbap_WT_CB_Connect(struct BssPbapCtx *ctx) __asm__("FUN_081bce7c");

void BssPbap_WT_CB_Connect(struct BssPbapCtx *ctx)
{
    int fail = 0;
    struct BssPbapInst *inst = ctx->inst;

    if (inst != 0) {
        struct BssPbap *self = inst->self;
        struct BssPbapMsg msg;
        struct BssPbapSlot *slots;
        void *io;
        int id;

        id = inst->id;
        msg.buf = inst->connBuf;
        slots = self->slots;
        msg.type = 0;
        io = slots[id - 1].io;
        if (io_write(io, &msg, 0) != 1) {
            if (BssPbap_SendGCFResp(self, inst->connResp, "result", "BSS_PBAP_ERROR_DEFAULT") != 0) {
                fail = 1;
                CDispatcher_SendError2Router(self->owner, "BssPbap__WT_CB_Connect(): BssPbap__SendGCFResp() failed.");
            }
            if (fail)
                GCFStruct_FreeGCFStruct(inst->connResp);
            inst->connResp = 0;
            internStarRec_PAL_free(inst->connBuf);
            inst->connBuf = 0;
            inst->connArg = 0;
        }
    }
}
