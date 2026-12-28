/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssHfp;

struct BssHfpInst {
    struct BssHfp *module;
    int id;
    char pad08[0x108 - 0x8];
    int f108;
    void *queue;
    char pad110[0x118 - 0x110];
};

struct BssHfp {
    void *owner;
    void *cfg;
    void **dispatcher;
    int count;
    int queueSize;
    void *codec;
    struct BssHfpInst *instances;
};

struct BssHfpCall {
    const char *msg;
    const char *a;
    const char *b;
    void (*cb)(void);
};

struct CodecEntry {
    const char *name;
    void (*encode)();
    void (*decode)();
};

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_StrCodecMgrInit(void **mgr, void *codecs) __asm__("StarRec_StrCodecMgrInit");
int StarRec_StrCodecMgrDeInit(void **mgr) __asm__("StarRec_StrCodecMgrDeInit");
int MsgQueue_Init(void **queue, int size) __asm__("MsgQueue_Init");
int MsgQueue_DeInit(void **queue) __asm__("MsgQueue_DeInit");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b,
                                   void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, int *out)
    __asm__("ConfigMgr_GetValueIntegerElemDef");
unsigned short btlink_getMtu(void) __asm__("FUN_081d5398");
void btlink_setMtu() __asm__("FUN_081d53b0");

int BssHfp_Init(struct BssHfp **out, void *owner, void *cfg, void **dispatcher) __asm__("FUN_081b4e38");

void StarRec_NoneCodecEncode();
void StarRec_NoneCodecDecode();
void StarRec_HexCodecEncode();
void StarRec_HexCodecDecode();

struct CodecEntry hfp_codecs[] __asm__("d_083b5aa8") = {
    { "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode },
    { "CODEC_HEX", StarRec_HexCodecEncode, StarRec_HexCodecDecode },
    { 0 },
};

void BssHfp_GCF_CB_Open() __asm__("FUN_081b5790");
void BssHfp_GCF_CB_Close() __asm__("FUN_081b5b24");
void BssHfp_GCF_CB_Connect() __asm__("FUN_081b5c8c");
void BssHfp_GCF_CB_Disconnect() __asm__("FUN_081b5e88");
void BssHfp_GCF_CB_Reject() __asm__("FUN_081b5910");
void BssHfp_GCF_CB_ConnectSCO() __asm__("FUN_081b6084");
void BssHfp_GCF_CB_DisconnectSCO() __asm__("FUN_081b623c");
void BssHfp_GCF_CB_Write() __asm__("FUN_081b63a4");
void BssHfp_GCF_CB_Read() __asm__("FUN_081b6650");
void BssHfp_GCF_CB_RemoteFeaturesGet() __asm__("FUN_081b6850");

struct BssHfpCall hfp_calls[] __asm__("d_083b5acc") = {
    { "BSS_HFP_Open", "",
        "handle:INT, error:[BSS_HFP_ERROR_NONE, BSS_HFP_ERROR_TIMEOUT, BSS_HFP_ERROR_NO_FREE_INSTANCE, BSS_HFP_ERROR_DEFAULT]",
        BssHfp_GCF_CB_Open },
    { "BSS_HFP_Close", "handle:INT", "error:[BSS_HFP_ERROR_NONE, BSS_HFP_ERROR_TIMEOUT, BSS_HFP_ERROR_DEFAULT]",
        BssHfp_GCF_CB_Close },
    { "BSS_HFP_Connect", "handle:INT, address:STRING",
        "error:[BSS_HFP_ERROR_NONE, BSS_HFP_ERROR_TIMEOUT, BSS_HFP_ERROR_RFCOMM, BSS_HFP_ERROR_DEFAULT]",
        BssHfp_GCF_CB_Connect },
    { "BSS_HFP_Disconnect", "handle:INT, address:STRING",
        "error:[BSS_HFP_ERROR_NONE, BSS_HFP_ERROR_TIMEOUT, BSS_HFP_ERROR_DEFAULT]", BssHfp_GCF_CB_Disconnect },
    { "BSS_HFP_Reject", "address:STRING", "result:[BSS_HFP_ERROR_NONE, BSS_HFP_ERROR_TIMEOUT, BSS_HFP_ERROR_DEFAULT]",
        BssHfp_GCF_CB_Reject },
    { "BSS_HFP_ConnectSCO", "handle:INT",
        "error:[BSS_HFP_ERROR_NONE, BSS_HFP_ERROR_TIMEOUT, BSS_HFP_ERROR_NO_SLC, BSS_HFP_ERROR_DEFAULT]",
        BssHfp_GCF_CB_ConnectSCO },
    { "BSS_HFP_DisconnectSCO", "handle:INT",
        "error:[BSS_HFP_ERROR_NONE, BSS_HFP_ERROR_TIMEOUT, BSS_HFP_ERROR_DEFAULT]", BssHfp_GCF_CB_DisconnectSCO },
    { "BSS_HFP_Write", "handle:INT, codec:[CODEC_NONE, CODEC_HEX], data:STRING",
        "error:[WRITE_ERROR_NONE, WRITE_ERROR_TIMEOUT, WRITE_ERROR_DEFAULT]", BssHfp_GCF_CB_Write },
    { "BSS_HFP_Read", "handle:INT, codec:[CODEC_NONE, CODEC_HEX]",
        "data:STRING, error:[READ_ERROR_NONE, READ_ERROR_DATA_LEAK, READ_ERROR_TIMEOUT, READ_ERROR_DEFAULT]",
        BssHfp_GCF_CB_Read },
    { "BSS_HFP_RemoteFeaturesGet", "handle:INT",
        "version:INT, data:INT, error:[BSS_HFP_ERROR_NONE, BSS_HFP_ERROR_TIMEOUT,BSS_HFP_ERROR_NOTAVAIL, BSS_HFP_ERROR_DEFAULT]",
        BssHfp_GCF_CB_RemoteFeaturesGet },
    { 0 },
};

static int hfp_registerCallbacks(struct BssHfp *m)
{
    int fail = 0;
    struct BssHfpCall *p;
    int go;

    p = hfp_calls;
    go = (p->msg != 0) & !fail;
    for (;;) {
        if (!go)
            break;
        if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, p->msg, p->a, p->b, p->cb, m) != 0) {
            CDispatcher_SendError2Router(m->owner, "RegisterCallbacks(): CDispatcher_AddCallMsgListener() failed.");
            fail = 1;
        }
        p++;
        go = (p->msg != 0) & !fail;
    }
    return fail;
}

int BssHfp_Init(struct BssHfp **out, void *owner, void *cfg, void **dispatcher)
{
    int ret = 0;
    struct BssHfp *m;
    int i;
    int val;
    int mask;

    if (out == 0 || owner == 0 || cfg == 0 || dispatcher == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_calloc(1, sizeof(struct BssHfp))) == 0) {
        CDispatcher_SendError2Router(owner, "HFP_Init(): StarRec_PAL_calloc(HfpServiceData) failed.");
        ret = 1;
    } else {
        m->owner = owner;
        m->cfg = cfg;
        m->count = 2;
        m->dispatcher = dispatcher;
        m->queueSize = 0x100;
        m->instances = internStarRec_PAL_calloc(2, sizeof(struct BssHfpInst));
        if (m->instances == 0) {
            CDispatcher_SendError2Router(owner, "HFP_Init(): StarRec_PAL_calloc(HfpInstance) failed.");
            internStarRec_PAL_free(m);
            ret = 1;
        } else if (StarRec_StrCodecMgrInit(&m->codec, hfp_codecs) != 0) {
            CDispatcher_SendError2Router(owner, "HFP_Init(): StarRec_StrCodecMgrInit() failed.");
            internStarRec_PAL_free(m->instances);
            m->instances = 0;
            internStarRec_PAL_free(m);
            ret = 1;
        } else {
            for (i = 0; i < m->count; i++) {
                m->instances[i].id = i + 1;
                m->instances[i].f108 = 0;
                m->instances[i].module = m;
                if (MsgQueue_Init(&m->instances[i].queue, m->queueSize) != 0) {
                    CDispatcher_SendError2Router(owner, "HFP_Init(): MsgQueue_Init() failed.");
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
            } else if (hfp_registerCallbacks(m) != 0) {
                CDispatcher_SendError2Router(owner, "HFP_Init(): RegisterCallbacks() failed.");
                for (i = 0; i < m->count; i++)
                    if (m->instances[i].queue != 0)
                        MsgQueue_DeInit(&m->instances[i].queue);
                StarRec_StrCodecMgrDeInit(&m->codec);
                internStarRec_PAL_free(m->instances);
                m->instances = 0;
                internStarRec_PAL_free(m);
                ret = 1;
            } else {
                val = 0;
                mask = 0xffff;
                if (Config_GetInt(cfg, "Handsfree", "DISABLE_EC_NR", 0, 0, 1, 0, &val) != 0) {
                    CDispatcher_SendError2Router(owner, "HFP_Init(): ConfigMgr_GetValueIntegerElemDef() failed.");
                    ret = 1;
                } else
                    mask &= ~val;
                if (Config_GetInt(cfg, "Handsfree", "DISABLE_3WAY_CALLING", 0, 0, 1, 0, &val) != 0) {
                    CDispatcher_SendError2Router(owner, "HFP_Init(): ConfigMgr_GetValueIntegerElemDef() failed.");
                    ret = 1;
                } else
                    mask &= ~(val << 1);
                if (Config_GetInt(cfg, "Handsfree", "DISABLE_CLI", 0, 0, 1, 0, &val) != 0) {
                    CDispatcher_SendError2Router(owner, "HFP_Init(): ConfigMgr_GetValueIntegerElemDef() failed.");
                    ret = 1;
                } else
                    mask &= ~(val << 2);
                if (Config_GetInt(cfg, "Handsfree", "DISABLE_VR", 0, 0, 1, 0, &val) != 0) {
                    CDispatcher_SendError2Router(owner, "HFP_Init(): ConfigMgr_GetValueIntegerElemDef() failed.");
                    ret = 1;
                } else
                    mask &= ~(val << 3);
                if (Config_GetInt(cfg, "Handsfree", "DISABLE_REM_VOL", 0, 0, 1, 0, &val) != 0) {
                    CDispatcher_SendError2Router(owner, "HFP_Init(): ConfigMgr_GetValueIntegerElemDef() failed.");
                    ret = 1;
                } else
                    mask &= ~(val << 4);
                btlink_setMtu(btlink_getMtu() & mask);
                *out = m;
            }
        }
    }
    return ret;
}
