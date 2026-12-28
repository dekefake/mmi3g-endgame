/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-strict-aliasing */
struct BssPbftpSlot {
    char pad[0x10];
    void *io;
    char pad14[0xb38 - 0x14];
};

struct BssPbftp {
    void *owner;
    int pad[4];
    struct BssPbftpSlot *slots;
};

struct BssPbftpInst {
    struct BssPbftp *self;
    int id;
    char pad08[0x48 - 0x08];
    void *connResp;
    void *connArg;
    void *connBuf;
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
int BssPbftp_SendGCFResp(struct BssPbftp *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081bebfc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void BssPbftp_WT_CB_Connect(struct BssPbftpCtx *ctx) __asm__("FUN_081bfde0");

void BssPbftp_WT_CB_Connect(struct BssPbftpCtx *ctx)
{
    int fail = 0;
    struct BssPbftpInst *inst = ctx->inst;

    if (inst != 0) {
        struct BssPbftp *self = inst->self;
        struct BssPbftpMsg msg;
        struct BssPbftpSlot *slots;
        void *io;
        int id;

        id = inst->id;
        msg.buf = inst->connBuf;
        slots = self->slots;
        msg.type = 0;
        io = slots[id - 1].io;
        if (io_write(io, &msg, 0) != 1) {
            if (BssPbftp_SendGCFResp(self, inst->connResp, "error", "BSS_PBFTP_ERROR_DEFAULT") != 0) {
                fail = 1;
                CDispatcher_SendError2Router(self->owner, "BssPbftp__WT_CB_Connect(): BssPbftp__SendGCFResp() failed.");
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
