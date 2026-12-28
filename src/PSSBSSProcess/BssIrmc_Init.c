/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssIrmcInst {
    struct BssIrmc *module;
    int id;
    char pad08[0xc0 - 0x08];
    int fc0;
    char padc4[0xb30 - 0xc4];
    int fb30;
    int fb34;
};

struct BssIrmc {
    void *owner;
    void *config;
    void **dispatcher;
    int count;
    void *codec;
    struct BssIrmcInst *instances;
};

struct BssIrmcCallback {
    const char *msg;
    const char *a;
    const char *b;
    void (*c)();
};

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_StrCodecMgrInit(void **mgr, const void **codecs) __asm__("StarRec_StrCodecMgrInit");
int StarRec_StrCodecMgrDeInit(void **mgr) __asm__("StarRec_StrCodecMgrDeInit");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, int msg, int a, int b, int c, void *ctx)
    __asm__("CDispatcher_AddCallMsgListener");

void StarRec_NoneCodecEncode();
void StarRec_NoneCodecDecode();
void StarRec_HexCodecEncode();
void StarRec_HexCodecDecode();

const void *irmc_codecs[] __asm__("d_083b5c78") = {
    "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode, "CODEC_HEX", StarRec_HexCodecEncode,
    StarRec_HexCodecDecode, 0, 0, 0
};

void BssIrmc_GCF_CB_Open() __asm__("FUN_081b9b60");
void BssIrmc_GCF_CB_Close() __asm__("FUN_081b9ce0");
void BssIrmc_GCF_CB_Connect() __asm__("FUN_081b9e48");
void BssIrmc_GCF_CB_Disconnect() __asm__("FUN_081ba044");
void BssIrmc_GCF_CB_Pull() __asm__("FUN_081ba240");
void BssIrmc_GCF_CB_Abort() __asm__("FUN_081ba44c");
void BssIrmc_GCF_CB_Read() __asm__("FUN_081ba5e4");

struct BssIrmcCallback irmc_callbacks[] __asm__("d_083b5c9c") = {
    { "BSS_IRMC_Open", "",
        "handle:INT, error:[BSS_IRMC_OK, BSS_IRMC_ERROR_TIMEOUT, BSS_IRMC_ERROR_NO_FREE_INSTANCE, BSS_IRMC_ERROR_DEFAULT]",
        BssIrmc_GCF_CB_Open },
    { "BSS_IRMC_Close", "handle:INT", "error:[BSS_IRMC_OK, BSS_IRMC_ERROR_TIMEOUT, BSS_IRMC_ERROR_DEFAULT]",
        BssIrmc_GCF_CB_Close },
    { "BSS_IRMC_Connect", "handle:INT, address:STRING",
        "error:[BSS_IRMC_OK, BSS_IRMC_ERROR_TIMEOUT, BSS_IRMC_ERROR_DEFAULT]", BssIrmc_GCF_CB_Connect },
    { "BSS_IRMC_Disconnect", "handle:INT, address:STRING",
        "error:[BSS_IRMC_OK, BSS_IRMC_ERROR_TIMEOUT, BSS_IRMC_ERROR_DEFAULT]", BssIrmc_GCF_CB_Disconnect },
    { "BSS_IRMC_Pull", "handle:INT, name:STRING",
        "error:[BSS_IRMC_OK, BSS_IRMC_ERROR_TIMEOUT, BSS_IRMC_ERROR_DEFAULT]", BssIrmc_GCF_CB_Pull },
    { "BSS_IRMC_Abort", "handle:INT", "error:[BSS_IRMC_OK, BSS_IRMC_ERROR_TIMEOUT, BSS_IRMC_ERROR_DEFAULT]",
        BssIrmc_GCF_CB_Abort },
    { "BSS_IRMC_Read", "handle:INT, codec:[CODEC_NONE, CODEC_HEX]",
        "data:STRING, error:[READ_ERROR_NONE, READ_ERROR_DATA_LEAK, READ_ERROR_TIMEOUT, READ_ERROR_DEFAULT]",
        BssIrmc_GCF_CB_Read },
    { 0 },
};

static inline int irmc_registerCallbacks(struct BssIrmc *self)
{
    int fail = 0;
    struct BssIrmcCallback *p;
    int go;

    p = irmc_callbacks;
    go = (p->msg != 0) & !fail;
    for (;;) {
        if (!go)
            break;
        if (CDispatcher_AddCallMsgListener(self->owner, *self->dispatcher, p->msg, p->a, p->b, p->c, self) != 0) {
            CDispatcher_SendError2Router(self->owner, "RegisterCallbacks(): CDispatcher_AddCallMsgListener() failed.");
            fail = 1;
        }
        p++;
        go = (p->msg != 0) & !fail;
    }
    return fail;
}

int BssIrmc_Init(struct BssIrmc **out, void *owner, void *config, void **dispatcher) __asm__("FUN_081b9640");

int BssIrmc_Init(struct BssIrmc **out, void *owner, void *config, void **dispatcher)
{
    int ret = 0;
    struct BssIrmc *m;
    int i;

    if (out == 0 || owner == 0 || config == 0 || dispatcher == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_calloc(1, sizeof *m)) == 0) {
        __asm__ volatile ("" : : "r" (ret), "r" (owner));
        CDispatcher_SendError2Router(owner, "IRMC_Init(): StarRec_PAL_calloc(IrmcServiceData) failed.");
        ret = 1;
    } else {
        m->owner = owner;
        m->config = config;
        m->dispatcher = dispatcher;
        m->count = 1;
        m->instances = internStarRec_PAL_calloc(1, sizeof *m->instances);
        if (m->instances == 0) {
            CDispatcher_SendError2Router(owner, "IRMC_Init(): StarRec_PAL_calloc(IrmcInstance) failed.");
            internStarRec_PAL_free(m);
            ret = 1;
        } else if (StarRec_StrCodecMgrInit(&m->codec, irmc_codecs) != 0) {
            CDispatcher_SendError2Router(owner, "IRMC_Init(): StarRec_StrCodecMgrInit() failed.");
            internStarRec_PAL_free(m->instances);
            m->instances = 0;
            internStarRec_PAL_free(m);
            ret = 1;
        } else {
            for (i = 0; i < m->count; i++) {
                m->instances[i].id = i + 1;
                m->instances[i].fc0 = 0;
                m->instances[i].fb30 = 0;
                m->instances[i].fb34 = 0;
                m->instances[i].module = m;
            }
            if (ret != 0) {
                StarRec_StrCodecMgrDeInit(&m->codec);
                internStarRec_PAL_free(m->instances);
                m->instances = 0;
                internStarRec_PAL_free(m);
            } else if (irmc_registerCallbacks(m) != 0) {
                CDispatcher_SendError2Router(owner, "IRMC_Init(): RegisterCallbacks() failed.");
                StarRec_StrCodecMgrDeInit(&m->codec);
                internStarRec_PAL_free(m->instances);
                m->instances = 0;
                internStarRec_PAL_free(m);
                ret = 1;
            } else {
                *out = m;
            }
        }
    }
    return ret;
}
