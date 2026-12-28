/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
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
    char pad08[0x78 - 0x08];
    void *pullResp;
    void *pullArg;
    void *pullBuf;
    char pad84[0xb34 - 0x84];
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
int BssPbftp_SendGCFResp(struct BssPbftp *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081bebfc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void BssPbftp_WT_CB_Pull(struct BssPbftpCtx *ctx) __asm__("FUN_081bff30");

void BssPbftp_WT_CB_Pull(struct BssPbftpCtx *ctx)
{
    int fail = 0;
    struct BssPbftpInst *inst = ctx->inst;

    if (inst != 0) {
        struct BssPbftp *self;
        struct BssPbftpMsg msg;
        struct BssPbftpSlot *slots;
        void *io;
        int id;

        self = inst->self;
        id = inst->id;
        msg.type = 5;
        msg.buf = inst->pullBuf;
        slots = self->slots;
        io = slots[id - 1].io;
        if (io_write(io, &msg, 0) != 1) {
            if (BssPbftp_SendGCFResp(self, inst->pullResp, "error", "BSS_PBFTP_ERROR_DEFAULT") != 0) {
                fail = 1;
                CDispatcher_SendError2Router(self->owner, "BssPbftp__WT_CB_Pull(): BssPbftp__SendGCFResp() failed.");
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
