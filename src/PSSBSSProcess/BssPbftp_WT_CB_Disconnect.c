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
    char pad08[0x60 - 0x08];
    void *discResp;
    void *discArg;
    void *discBuf;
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

void BssPbftp_WT_CB_Disconnect(struct BssPbftpCtx *ctx) __asm__("FUN_081bfe88");

void BssPbftp_WT_CB_Disconnect(struct BssPbftpCtx *ctx)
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
        msg.type = 1;
        msg.buf = inst->discBuf;
        slots = self->slots;
        io = slots[id - 1].io;
        if (io_write(io, &msg, 0) != 1) {
            if (BssPbftp_SendGCFResp(self, inst->discResp, "error", "BSS_PBFTP_ERROR_DEFAULT") != 0) {
                fail = 1;
                CDispatcher_SendError2Router(self->owner,
                    "BssPbftp__WT_CB_Disconnect(): BssPbftp__SendGCFResp() failed.");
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
