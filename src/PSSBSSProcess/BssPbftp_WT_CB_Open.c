/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfHeader {
    char *name;
};

struct Gcf {
    int f00[4];
    struct GcfHeader *hdr;
};

struct BssPbftpInst {
    struct BssPbftp *self;
    int id;
    int used;
    int f0c;
    void *io;
    char *name;
    struct Gcf *resp;
    char pad1c[0xb38 - 0x1c];
};

struct BssPbftp {
    void *owner;
    int pad[4];
    struct BssPbftpInst *insts;
};

struct BssPbftpCtx {
    void *f00;
    struct BssPbftpInst *inst;
};

struct BssPbftpIoConfig {
    void (*callback)(void *);
    void *f04;
    void *ctx;
};

void *io_open(const char *path, void *config) __asm__("FUN_081d8018");
void BssPbftp_Callback(void *ctx) __asm__("FUN_081c03ac");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int BssPbftp_SendGCFResp(struct BssPbftp *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081bebfc");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

void BssPbftp_WT_CB_Open(struct BssPbftpCtx *ctx) __asm__("FUN_081bfbf0");

void BssPbftp_WT_CB_Open(struct BssPbftpCtx *ctx)
{
    int fail = 0;
    struct BssPbftpInst *inst = ctx->inst;

    if (inst != 0) {
        struct BssPbftp *self = inst->self;
        int id = inst->id;
        struct BssPbftpIoConfig cfg;

        cfg.callback = BssPbftp_Callback;
        cfg.ctx = inst;
        inst->io = io_open("/dev/bt/ftp/", &cfg);
        if (inst->io == 0) {
            inst->used = 0;
            if (GCFStruct_AppendIntFV(self->insts[id - 1].resp, "handle", 0) != 0) {
                CDispatcher_SendError2Router(self->owner, "BssPbftp__WT_CB_Open(): GCFStruct_AppendIntFV() failed.");
                fail = 1;
            } else if (BssPbftp_SendGCFResp(self, self->insts[id - 1].resp, "error", "BSS_PBFTP_ERROR_DEFAULT") != 0) {
                CDispatcher_SendError2Router(self->owner, "BssPbftp__WT_CB_Open(): BssPbftp__SendGCFResp() failed.");
                fail = 1;
            }
        } else {
            char *name = inst->resp->hdr->name;
            unsigned int len = StarRec_PAL_strlen(name);

            inst->name = internStarRec_PAL_calloc(len + 1, 1);
            if (inst->name == 0) {
                fail = 1;
                CDispatcher_SendError2Router(self->owner,
                    "BssPbftp__WT_CB_Open(): StarRec_PAL_calloc(GCFString) failed.");
            } else
                StarRec_PAL_strncpy(inst->name, name, len);
            if (GCFStruct_AppendIntFV(self->insts[id - 1].resp, "handle", id) != 0) {
                CDispatcher_SendError2Router(self->owner, "BssPbftp__WT_CB_Open(): GCFStruct_AppendIntFV() failed.");
                fail = 1;
            } else if (BssPbftp_SendGCFResp(self, self->insts[id - 1].resp, "error", "BSS_PBFTP_OK") != 0) {
                CDispatcher_SendError2Router(self->owner, "BssPbftp__WT_CB_Open(): BssPbftp__SendGCFResp() failed.");
                fail = 1;
            }
        }
        if (fail)
            GCFStruct_FreeGCFStruct(self->insts[id - 1].resp);
        self->insts[id - 1].resp = 0;
    }
}
