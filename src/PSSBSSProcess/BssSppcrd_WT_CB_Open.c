/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfHeader {
    char *name;
};

struct Gcf {
    int f00[4];
    struct GcfHeader *hdr;
};

struct BssSppcrdInst {
    struct BssSppcrd *self;
    int id;
    int used;
    int f0c;
    void *io;
    char *name;
    struct Gcf *resp;
    char pad1c[0x128 - 0x1c];
};

struct BssSppcrd {
    void *owner;
    void *cfg;
    int pad[4];
    struct BssSppcrdInst *insts;
};

struct BssSppcrdCtx {
    void *f00;
    struct BssSppcrdInst *inst;
};

struct BssSppcrdIoConfig {
    void (*callback)(void *);
    void *ctx;
};

struct BssSppcrdScoParams {
    int enabled;
    int packetType;
    int txBandwidth;
    int rxBandwidth;
    int maxLatency;
    int retransmission;
};

struct BssSppcrdScoMsg {
    int type;
    union {
        struct BssSppcrdScoParams params;
        void *p;
    };
};

void *io_open(const char *path, void *config) __asm__("FUN_081d8018");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
void BssSppcrd_Callback(void *ctx) __asm__("FUN_081c34bc");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, int *out)
    __asm__("ConfigMgr_GetValueIntegerElemDef");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int BssSppcrd_SendGCFResp(struct BssSppcrd *self, void *gcf, const char *ident, const char *value)
    __asm__("FUN_081c0cdc");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

void BssSppcrd_WT_CB_Open(struct BssSppcrdCtx *ctx) __asm__("FUN_081c29a4");

static int ReadConfiguration(struct BssSppcrd *self, struct BssSppcrdScoParams *p)
{
    int ok = 0;

    if (Config_GetInt(self->cfg, "SPPCRDService", "SppcrdScoParameters", 0, 0, 1, 0, &p->enabled) != 0)
        CDispatcher_SendError2Router(self->owner,
            "ReadConfiguration(): ConfigMgr_GetValueStringDef() failed on maxLat.");
    if (Config_GetInt(self->cfg, "SPPCRDService", "SppcrdScoParameters", 1, 0, 0xff, 7, &p->maxLatency) != 0)
        CDispatcher_SendError2Router(self->owner,
            "ReadConfiguration(): ConfigMgr_GetValueStringDef() failed on maxLat.");
    else if (Config_GetInt(self->cfg, "SPPCRDService", "SppcrdScoParameters", 2, 0, 0x1ff, 7, &p->packetType) != 0)
        CDispatcher_SendError2Router(self->owner,
            "ReadConfiguration(): ConfigMgr_GetValueStringDef() failed on packet type.");
    else if (Config_GetInt(self->cfg, "SPPCRDService", "SppcrdScoParameters", 3, 0, 0xff, 1, &p->retransmission) != 0)
        CDispatcher_SendError2Router(self->owner,
            "ReadConfiguration(): ConfigMgr_GetValueStringDef() failed on retransmission effort.");
    else if (Config_GetInt(self->cfg, "SPPCRDService", "SppcrdScoParameters", 4, 0, 0xffff, 0x1f40,
        &p->rxBandwidth) != 0)
        CDispatcher_SendError2Router(self->owner,
            "ReadConfiguration(): ConfigMgr_GetValueStringDef() failed on receive bandwidth.");
    else if (Config_GetInt(self->cfg, "SPPCRDService", "SppcrdScoParameters", 5, 0, 0xffff, 0x1f40,
        &p->txBandwidth) != 0)
        CDispatcher_SendError2Router(self->owner,
            "ReadConfiguration(): ConfigMgr_GetValueStringDef() failed on transmit bandwidth.");
    else
        ok = 1;
    return ok;
}

void BssSppcrd_WT_CB_Open(struct BssSppcrdCtx *ctx)
{
    int fail = 0;
    struct BssSppcrdInst *inst = ctx->inst;

    if (inst != 0) {
        struct BssSppcrdScoMsg msg;
        struct BssSppcrdScoParams params;
        struct BssSppcrdIoConfig cfg;
        char *name;
        unsigned int len;
        struct BssSppcrd *self = inst->self;
        int id = inst->id;

        cfg.callback = BssSppcrd_Callback;
        cfg.ctx = inst;
        inst->io = io_open("/dev/bt/sppcrd/", &cfg);
        if (inst->io == 0) {
            inst->used = 0;
            if (GCFStruct_AppendIntFV(self->insts[id - 1].resp, "handle", 0) != 0) {
                CDispatcher_SendError2Router(self->owner, "BssSppcrd__WT_CB_Open(): GCFStruct_AppendIntFV() failed.");
                fail = 1;
            } else if (BssSppcrd_SendGCFResp(self, self->insts[id - 1].resp, "error",
                "BSS_SPPCRD_ERROR_DEFAULT") != 0) {
                CDispatcher_SendError2Router(self->owner, "BssSppcrd__WT_CB_Open(): BssSppcrd__SendGCFResp() failed.");
                fail = 1;
            }
        } else {
            name = inst->resp->hdr->name;
            len = StarRec_PAL_strlen(name);

            if (ReadConfiguration(self, &params) == 0)
                CDispatcher_SendError2Router(self->owner, "BssSppcrd__WT_CB_Open(): ReadConfiguration() failed.");
            else {
                msg.type = 9;
                msg.params.enabled = params.enabled;
                msg.params.maxLatency = params.maxLatency;
                msg.params.packetType = params.packetType;
                msg.params.retransmission = params.retransmission;
                msg.params.rxBandwidth = params.rxBandwidth;
                msg.params.txBandwidth = params.txBandwidth;
                io_write(self->insts[id - 1].io, &msg, 0);
            }
            inst->name = internStarRec_PAL_calloc(len + 1, 1);
            if (inst->name == 0) {
                fail = 1;
                CDispatcher_SendError2Router(self->owner,
                    "BssSppcrd__WT_CB_Open(): StarRec_PAL_calloc(GCFString) failed.");
            } else
                StarRec_PAL_strncpy(inst->name, name, len);
            if (GCFStruct_AppendIntFV(self->insts[id - 1].resp, "handle", id) != 0) {
                CDispatcher_SendError2Router(self->owner, "BssSppcrd__WT_CB_Open(): GCFStruct_AppendIntFV() failed.");
                fail = 1;
            } else if (BssSppcrd_SendGCFResp(self, self->insts[id - 1].resp, "error", "BSS_SPPCRD_ERROR_NONE") != 0) {
                CDispatcher_SendError2Router(self->owner, "BssSppcrd__WT_CB_Open(): BssSppcrd__SendGCFResp() failed.");
                fail = 1;
            }
        }
        if (fail)
            GCFStruct_FreeGCFStruct(self->insts[id - 1].resp);
        self->insts[id - 1].resp = 0;
    }
}
