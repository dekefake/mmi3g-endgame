/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfHeader {
    char *name;
};

struct Gcf {
    int f00[4];
    struct GcfHeader *hdr;
};

struct BssBthsInst {
    struct BssBths *self;
    int id;
    int used;
    int f0c;
    void *io;
    char *name;
    struct Gcf *resp;
    char pad1c[0x128 - 0x1c];
};

struct BssBths {
    void *owner;
    int pad[5];
    struct BssBthsInst *insts;
};

struct BssBthsCtx {
    void *f00;
    struct BssBthsInst *inst;
};

struct BssBthsIoConfig {
    void (*callback)(void *);
    void *ctx;
};

void *io_open(const char *path, void *config) __asm__("FUN_081d8018");
void BssBths_Callback(void *ctx) __asm__("FUN_081c4620");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int BssBths_SendGCFResp(struct BssBths *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081c0cdc");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

void BssBths_WT_CB_Open(struct BssBthsCtx *ctx) __asm__("FUN_081c3d8c");

void BssBths_WT_CB_Open(struct BssBthsCtx *ctx)
{
    int fail = 0;
    struct BssBthsInst *inst = ctx->inst;

    if (inst != 0) {
        struct BssBths *self = inst->self;
        int id = inst->id;
        struct BssBthsIoConfig cfg;

        cfg.callback = BssBths_Callback;
        cfg.ctx = inst;
        inst->io = io_open("/dev/bt/bths/", &cfg);
        if (inst->io == 0) {
            inst->used = 0;
            if (GCFStruct_AppendIntFV(self->insts[id - 1].resp, "handle", 0) != 0) {
                CDispatcher_SendError2Router(self->owner, "BssBths__WT_CB_Open(): GCFStruct_AppendIntFV() failed.");
                fail = 1;
            } else if (BssBths_SendGCFResp(self, self->insts[id - 1].resp, "error", "BSS_SPPCRD_ERROR_DEFAULT") != 0) {
                CDispatcher_SendError2Router(self->owner, "BssBths__WT_CB_Open(): BssBths__SendGCFResp() failed.");
                fail = 1;
            }
        } else {
            char *name = inst->resp->hdr->name;
            unsigned int len = StarRec_PAL_strlen(name);

            inst->name = internStarRec_PAL_calloc(len + 1, 1);
            if (inst->name == 0) {
                fail = 1;
                CDispatcher_SendError2Router(self->owner,
                    "BssBths__WT_CB_Open(): StarRec_PAL_calloc(GCFString) failed.");
            } else
                StarRec_PAL_strncpy(inst->name, name, len);
            if (GCFStruct_AppendIntFV(self->insts[id - 1].resp, "handle", id) != 0) {
                CDispatcher_SendError2Router(self->owner, "BssBths__WT_CB_Open(): GCFStruct_AppendIntFV() failed.");
                fail = 1;
            } else if (BssBths_SendGCFResp(self, self->insts[id - 1].resp, "error", "BSS_BTHS_ERROR_NONE") != 0) {
                CDispatcher_SendError2Router(self->owner, "BssBths__WT_CB_Open(): BssSppcrd__SendGCFResp() failed.");
                fail = 1;
            }
        }
        if (fail)
            GCFStruct_FreeGCFStruct(self->insts[id - 1].resp);
        self->insts[id - 1].resp = 0;
    }
}
