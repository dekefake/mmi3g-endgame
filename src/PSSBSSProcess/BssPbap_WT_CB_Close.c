/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssPbap {
    void *owner;
};

struct BssPbapInst {
    struct BssPbap *self;
    void *f04;
    void *f08;
    void *f0c;
    void *io;
    void *buf;
    char pad18[0x54 - 0x18];
    void *resp;
};

struct BssPbapCtx {
    void *f00;
    struct BssPbapInst *inst;
};

int io_close(void *io) __asm__("FUN_081d8098");
void BssPbap_RespondAllCalls(struct BssPbapInst *inst, void *resp) __asm__("FUN_081bb8b4");
int BssPbap_SendGCFResp(struct BssPbap *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081bb844");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void BssPbap_WT_CB_Close(struct BssPbapCtx *ctx) __asm__("FUN_081bcdd8");

void BssPbap_WT_CB_Close(struct BssPbapCtx *ctx)
{
    int fail = 0;
    struct BssPbapInst *inst = ctx->inst;

    if (inst != 0) {
        struct BssPbap *self = inst->self;

        if (io_close(inst->io) == 0) {
            BssPbap_RespondAllCalls(inst, inst->resp);
            if (BssPbap_SendGCFResp(self, inst->resp, "result", "BSS_PBAP_OK") != 0) {
                fail = 1;
                CDispatcher_SendError2Router(self->owner, "BssPbap__WT_CB_Close(): BssPbap__SendGCFResp() failed.");
            }
        }
        if (fail)
            GCFStruct_FreeGCFStruct(inst->resp);
        inst->resp = 0;
        inst->io = 0;
        internStarRec_PAL_free(inst->buf);
        inst->buf = 0;
        inst->f08 = 0;
        inst->f0c = 0;
    }
}
