/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssBths {
    void *owner;
};

struct BssBthsInst {
    struct BssBths *self;
    void *f04;
    void *f08;
    void *f0c;
    void *io;
    void *buf;
    char pad18[0x30 - 0x18];
    void *resp;
};

struct BssBthsCtx {
    void *f00;
    struct BssBthsInst *inst;
};

int io_close(void *io) __asm__("FUN_081d8098");
void BssSppcrd_RespondAllCalls(struct BssBthsInst *inst, void *resp) __asm__("FUN_081c0d60");
int BssSppcrd_SendGCFResp(struct BssBths *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081c0cdc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void BssBths_WT_CB_Close(struct BssBthsCtx *ctx) __asm__("FUN_081c3efc");

void BssBths_WT_CB_Close(struct BssBthsCtx *ctx)
{
    int fail = 0;
    struct BssBthsInst *inst = ctx->inst;

    if (inst != 0) {
        struct BssBths *self = inst->self;

        if (io_close(inst->io) == 0) {
            BssSppcrd_RespondAllCalls(inst, inst->resp);
            if (BssSppcrd_SendGCFResp(self, inst->resp, "error", "BSS_BTHS_ERROR_NONE") != 0) {
                fail = 1;
                CDispatcher_SendError2Router(self->owner, "BssBths__WT_CB_Close(): BssBths__SendGCFResp() failed.");
            }
        }
        if (fail)
            GCFStruct_FreeGCFStruct(inst->resp);
        inst->io = 0;
        inst->resp = 0;
        internStarRec_PAL_free(inst->buf);
        inst->buf = 0;
        inst->f08 = 0;
        inst->f0c = 0;
    }
}
