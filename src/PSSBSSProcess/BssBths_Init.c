/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssBthsInst {
    struct BssBths *module;
    int id;
    char pad08[0x120 - 0x08];
    int f120;
    void *queue;
};

struct BssBths {
    void *owner;
    void *config;
    void **dispatcher;
    int count;
    int queueSize;
    void *codec;
    struct BssBthsInst *instances;
};

struct BssBthsCallback {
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
int MsgQueue_Init(void **queue, int size) __asm__("MsgQueue_Init");
int MsgQueue_DeInit(void **queue) __asm__("MsgQueue_DeInit");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, int msg, int a, int b, int c, void *ctx)
    __asm__("CDispatcher_AddCallMsgListener");

void StarRec_NoneCodecEncode();
void StarRec_NoneCodecDecode();
void StarRec_HexCodecEncode();
void StarRec_HexCodecDecode();

const void *bths_codecs[] __asm__("d_083b5ea4") = {
    "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode, "CODEC_HEX", StarRec_HexCodecEncode,
    StarRec_HexCodecDecode, 0, 0, 0
};

void BssSppcrd_GCF_CB_Open() __asm__("FUN_081c10f4");
void BssSppcrd_GCF_CB_Close() __asm__("FUN_081c14c0");
void BssSppcrd_GCF_CB_Connect() __asm__("FUN_081c1664");
void BssSppcrd_GCF_CB_Disconnect() __asm__("FUN_081c1884");
void BssSppcrd_GCF_CB_Reject() __asm__("FUN_081c12ac");
void BssSppcrd_GCF_CB_ConnectSCO() __asm__("FUN_081c1aa4");
void BssSppcrd_GCF_CB_DisconnectSCO() __asm__("FUN_081c1ca0");
void BssSppcrd_GCF_CB_Write() __asm__("FUN_081c1e44");
void BssSppcrd_GCF_CB_Read() __asm__("FUN_081c212c");
void BssSppcrd_GCF_CB_SetSniffModeParams() __asm__("FUN_081c2358");
void BssSppcrd_GCF_CB_ChangeMode() __asm__("FUN_081c267c");

struct BssBthsCallback bths_callbacks[] __asm__("d_083b5ec8") = {
    { "BSS_SPPCRD_Open", "",
        "handle:INT, error:[BSS_SPPCRD_ERROR_NONE, BSS_SPPCRD_ERROR_TIMEOUT, BSS_SPPCRD_ERROR_NO_FREE_INSTANCE, BSS_SPPCRD_ERROR_DEFAULT]",
        BssSppcrd_GCF_CB_Open },
    { "BSS_SPPCRD_Close", "handle:INT",
        "error:[BSS_SPPCRD_ERROR_NONE, BSS_SPPCRD_ERROR_TIMEOUT, BSS_SPPCRD_ERROR_DEFAULT]", BssSppcrd_GCF_CB_Close },
    { "BSS_SPPCRD_Connect", "handle:INT, address:STRING",
        "error:[BSS_SPPCRD_ERROR_NONE, BSS_SPPCRD_ERROR_TIMEOUT, BSS_SPPCRD_ERROR_DEFAULT]", BssSppcrd_GCF_CB_Connect },
    { "BSS_SPPCRD_Disconnect", "handle:INT, address:STRING",
        "error:[BSS_SPPCRD_ERROR_NONE, BSS_SPPCRD_ERROR_TIMEOUT, BSS_SPPCRD_ERROR_DEFAULT]",
        BssSppcrd_GCF_CB_Disconnect },
    { "BSS_SPPCRD_Reject", "address:STRING",
        "result:[BSS_SPPCRD_ERROR_NONE, BSS_SPPCRD_ERROR_TIMEOUT, BSS_SPPCRD_ERROR_DEFAULT]", BssSppcrd_GCF_CB_Reject },
    { "BSS_SPPCRD_ConnectSCO", "handle:INT",
        "error:[BSS_SPPCRD_ERROR_NONE, BSS_SPPCRD_ERROR_TIMEOUT, BSS_SPPCRD_ERROR_NO_SLC, BSS_SPPCRD_ERROR_DEFAULT]",
        BssSppcrd_GCF_CB_ConnectSCO },
    { "BSS_SPPCRD_DisconnectSCO", "handle:INT",
        "error:[BSS_SPPCRD_ERROR_NONE, BSS_SPPCRD_ERROR_TIMEOUT, BSS_SPPCRD_ERROR_DEFAULT]",
        BssSppcrd_GCF_CB_DisconnectSCO },
    { "BSS_SPPCRD_Write", "handle:INT, codec:[CODEC_NONE, CODEC_HEX], data:STRING",
        "error:[WRITE_ERROR_NONE, WRITE_ERROR_TIMEOUT, WRITE_ERROR_DEFAULT]", BssSppcrd_GCF_CB_Write },
    { "BSS_SPPCRD_Read", "handle:INT, codec:[CODEC_NONE, CODEC_HEX]",
        "data:STRING, error:[READ_ERROR_NONE, READ_ERROR_DATA_LEAK, READ_ERROR_TIMEOUT, READ_ERROR_DEFAULT]",
        BssSppcrd_GCF_CB_Read },
    { "BSS_SPPCRD_SetSniffModeParams",
        "handle:INT, exitPolicy:[BSS_SPPCRD_EXIT_ON_SEND, BSS_SPPCRD_EXIT_ON_AUDIO, BSS_SPPCRD_EXIT_ON_SEND_AUDIO, BSS_SPPCRD_EXIT_ON_NONE], sendInterval:INT",
        "error:[SPPCRD_ERROR_NONE, SPPCRD_ERROR_TIMEOUT, SPPCRD_ERROR_DEFAULT]", BssSppcrd_GCF_CB_SetSniffModeParams },
    { "BSS_SPPCRD_ChangeMode",
        "handle:INT, mode:[BSS_BTHS_MODE_ACTIVE, BSS_BTHS_MODE_SNIFF, BSS_BTHS_MODE_PARK, BSS_BTHS_MODE_HOLD]",
        "error:[BTHS_ERROR_NONE, BTHS_ERROR_TIMEOUT, BTHS_ERROR_DEFAULT]", BssSppcrd_GCF_CB_ChangeMode },
    { "BSS_BTHS_Open", "",
        "handle:INT, error:[BTHS_ERROR_NONE, BTHS_ERROR_TIMEOUT, BTHS_ERROR_NO_FREE_INSTANCE, BTHS_ERROR_DEFAULT]",
        BssSppcrd_GCF_CB_Open },
    { "BSS_BTHS_Close", "handle:INT", "error:[BTHS_ERROR_NONE, BTHS_ERROR_TIMEOUT, BTHS_ERROR_DEFAULT]",
        BssSppcrd_GCF_CB_Close },
    { "BSS_BTHS_Connect", "handle:INT, address:STRING",
        "error:[BTHS_ERROR_NONE, BTHS_ERROR_TIMEOUT, BTHS_ERROR_DEFAULT]", BssSppcrd_GCF_CB_Connect },
    { "BSS_BTHS_Disconnect", "handle:INT, address:STRING",
        "error:[BTHS_ERROR_NONE, BTHS_ERROR_TIMEOUT, BTHS_ERROR_DEFAULT]", BssSppcrd_GCF_CB_Disconnect },
    { "BSS_BTHS_ConnectSCO", "handle:INT",
        "error:[BTHS_ERROR_NONE, BTHS_ERROR_TIMEOUT, BTHS_ERROR_NO_SLC, BTHS_ERROR_DEFAULT]",
        BssSppcrd_GCF_CB_ConnectSCO },
    { "BSS_BTHS_DisconnectSCO", "handle:INT", "error:[BTHS_ERROR_NONE, BTHS_ERROR_TIMEOUT, BTHS_ERROR_DEFAULT]",
        BssSppcrd_GCF_CB_DisconnectSCO },
    { "BSS_BTHS_Write", "handle:INT, codec:[CODEC_NONE, CODEC_HEX], data:STRING",
        "error:[WRITE_ERROR_NONE, WRITE_ERROR_TIMEOUT, WRITE_ERROR_DEFAULT]", BssSppcrd_GCF_CB_Write },
    { "BSS_BTHS_Read", "handle:INT, codec:[CODEC_NONE, CODEC_HEX]",
        "data:STRING, error:[READ_ERROR_NONE, READ_ERROR_DATA_LEAK, READ_ERROR_TIMEOUT, READ_ERROR_DEFAULT]",
        BssSppcrd_GCF_CB_Read },
    { "BSS_BTHS_SetSniffModeParams",
        "handle:INT, exitPolicy:[BSS_BTHS_EXIT_ON_SEND, BSS_BTHS_EXIT_ON_AUDIO, BSS_BTHS_EXIT_ON_SEND_AUDIO, BSS_BTHS_EXIT_ON_NONE], sendInterval:INT",
        "error:[BTHS_ERROR_NONE, BTHS_ERROR_TIMEOUT, BTHS_ERROR_DEFAULT]", BssSppcrd_GCF_CB_SetSniffModeParams },
    { "BSS_BTHS_ChangeMode",
        "handle:INT, mode:[BSS_BTHS_MODE_ACTIVE, BSS_BTHS_MODE_SNIFF, BSS_BTHS_MODE_PARK, BSS_BTHS_MODE_HOLD]",
        "error:[BTHS_ERROR_NONE, BTHS_ERROR_TIMEOUT, BTHS_ERROR_DEFAULT]", BssSppcrd_GCF_CB_ChangeMode },
    { 0 },
};

static inline int bths_registerCallbacks(struct BssBths *self)
{
    int fail = 0;
    struct BssBthsCallback *p;
    int go;

    p = bths_callbacks;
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

int BssBths_Init(struct BssBths **out, void *owner, void *config, void **dispatcher) __asm__("FUN_081c0ab8");

int BssBths_Init(struct BssBths **out, void *owner, void *config, void **dispatcher)
{
    int ret = 0;
    struct BssBths *m;
    int i;

    if (out == 0 || owner == 0 || config == 0 || dispatcher == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_calloc(1, sizeof *m)) == 0) {
        CDispatcher_SendError2Router(owner, "SPPCRD_Init(): StarRec_PAL_calloc(SppcrdServiceData) failed.");
        ret = 1;
    } else {
        m->owner = owner;
        m->config = config;
        m->dispatcher = dispatcher;
        m->count = 2;
        m->queueSize = 0x100;
        m->instances = internStarRec_PAL_calloc(2, sizeof *m->instances);
        if (m->instances == 0) {
            CDispatcher_SendError2Router(owner, "SPPCRD_Init(): StarRec_PAL_calloc(SppcrdInstance) failed.");
            internStarRec_PAL_free(m);
            ret = 1;
        } else if (StarRec_StrCodecMgrInit(&m->codec, bths_codecs) != 0) {
            CDispatcher_SendError2Router(owner, "SPPCRD_Init(): StarRec_StrCodecMgrInit() failed.");
            internStarRec_PAL_free(m->instances);
            m->instances = 0;
            internStarRec_PAL_free(m);
            ret = 1;
        } else {
            for (i = 0; i < m->count; i++) {
                m->instances[i].id = i + 1;
                m->instances[i].f120 = 0;
                m->instances[i].module = m;
                if (MsgQueue_Init(&m->instances[i].queue, m->queueSize) != 0) {
                    CDispatcher_SendError2Router(owner, "SPPCRD_Init(): MsgQueue_Init() failed.");
                    ret = 1;
                }
            }
            if (ret != 0) {
                for (i = 0; i < m->count; i++)
                    if (m->instances[i].queue != 0)
                        MsgQueue_DeInit(&m->instances[i].queue);
                StarRec_StrCodecMgrDeInit(&m->codec);
                internStarRec_PAL_free(m->instances);
                m->instances = 0;
                internStarRec_PAL_free(m);
            } else if (bths_registerCallbacks(m) != 0) {
                CDispatcher_SendError2Router(owner, "SPPCRD_Init(): RegisterCallbacks() failed.");
                for (i = 0; i < m->count; i++)
                    if (m->instances[i].queue != 0)
                        MsgQueue_DeInit(&m->instances[i].queue);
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
