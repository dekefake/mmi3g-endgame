/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfHeader {
    char *name;
};

struct Gcf {
    int f00[4];
    struct GcfHeader *hdr;
};

struct BssHfpInst {
    struct BssHfp *self;
    int id;
    int used;
    int f0c;
    void *io;
    char *name;
    struct Gcf *resp;
    char pad1c[0x118 - 0x1c];
};

struct BssHfp {
    void *owner;
    int pad[5];
    struct BssHfpInst *insts;
};

struct BssHfpCtx {
    void *f00;
    struct BssHfpInst *inst;
};

struct BssHfpIoConfig {
    void (*callback)(void *);
    void *ctx;
};

void *io_open(const char *path, void *config) __asm__("FUN_081d8018");
void BssHfp_Callback(void *ctx) __asm__("FUN_081b7210");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int BssHfp_SendGCFResp(struct BssHfp *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081b51b8");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

void BssHfp_WT_CB_Open(struct BssHfpCtx *ctx) __asm__("FUN_081b69b8");

void BssHfp_WT_CB_Open(struct BssHfpCtx *ctx)
{
    int fail = 0;
    struct BssHfpInst *inst = ctx->inst;

    if (inst != 0) {
        struct BssHfp *self = inst->self;
        int id = inst->id;
        struct BssHfpIoConfig cfg;

        cfg.callback = BssHfp_Callback;
        cfg.ctx = inst;
        inst->io = io_open("/dev/bt/hfp/", &cfg);
        if (inst->io == 0) {
            inst->used = 0;
            if (GCFStruct_AppendIntFV(self->insts[id - 1].resp, "handle", 0) != 0) {
                CDispatcher_SendError2Router(self->owner, "BssHfp__WT_CB_Open(): GCFStruct_AppendIntFV() failed.");
                fail = 1;
            } else if (BssHfp_SendGCFResp(self, self->insts[id - 1].resp, "error", "BSS_HFP_ERROR_DEFAULT") != 0) {
                CDispatcher_SendError2Router(self->owner, "BssHfp__WT_CB_Open(): BssHfp__SendGCFResp() failed.");
                fail = 1;
            }
        } else {
            char *name = inst->resp->hdr->name;
            unsigned int len = StarRec_PAL_strlen(name);

            inst->name = internStarRec_PAL_calloc(len + 1, 1);
            if (inst->name == 0) {
                fail = 1;
                CDispatcher_SendError2Router(self->owner,
                    "BssHfp__WT_CB_Open(): StarRec_PAL_calloc(GCFString) failed.");
            } else
                StarRec_PAL_strncpy(inst->name, name, len);
            if (GCFStruct_AppendIntFV(self->insts[id - 1].resp, "handle", id) != 0) {
                CDispatcher_SendError2Router(self->owner, "BssHfp__WT_CB_Open(): GCFStruct_AppendIntFV() failed.");
                fail = 1;
            } else if (BssHfp_SendGCFResp(self, self->insts[id - 1].resp, "error", "BSS_HFP_ERROR_NONE") != 0) {
                CDispatcher_SendError2Router(self->owner, "BssHfp__WT_CB_Open(): BssHfp__SendGCFResp() failed.");
                fail = 1;
            }
        }
        if (fail)
            GCFStruct_FreeGCFStruct(self->insts[id - 1].resp);
        self->insts[id - 1].resp = 0;
    }
}
