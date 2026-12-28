/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssPbapInst {
    struct BssPbap *module;
    int id;
    char pad08[0x2ac - 0x08];
    int f2ac;
    char pad2b0[0xd1c - 0x2b0];
    int fd1c;
    int fd20;
};

struct BssPbap {
    void *owner;
    void *config;
    void **dispatcher;
    int count;
    void *codec;
    struct BssPbapInst *instances;
};

struct BssPbapCallback {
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

const void *pbap_codecs[] __asm__("d_083b5d1c") = {
    "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode, "CODEC_HEX", StarRec_HexCodecEncode,
    StarRec_HexCodecDecode, 0, 0, 0
};

void BssPbap_GCF_CB_Open() __asm__("FUN_081bbc7c");
void BssPbap_GCF_CB_Close() __asm__("FUN_081bbdfc");
void BssPbap_GCF_CB_Connect() __asm__("FUN_081bbf6c");
void BssPbap_GCF_CB_Disconnect() __asm__("FUN_081bc168");
void BssPbap_GCF_CB_Abort() __asm__("FUN_081bc674");
void BssPbap_GCF_CB_Read() __asm__("FUN_081bc810");
void BssPbap_GCF_CB_PullPhoneBook() __asm__("FUN_081be484");
void BssPbap_GCF_CB_PullvCardListing() __asm__("FUN_081be6f8");
void BssPbap_GCF_CB_PullvCardEntry() __asm__("FUN_081be27c");
void BssPbap_GCF_CB_SetPhoneBook() __asm__("FUN_081bc4dc");
void BssPbap_GCF_CB_Authenticate() __asm__("FUN_081bca1c");

struct BssPbapCallback pbap_callbacks[] __asm__("d_083b5d40") = {
    { "BSS_PBAP_Open", "",
        "handle:INT, result:[BSS_PBAP_OK, BSS_PBAP_ERROR_TIMEOUT, BSS_PBAP_ERROR_NO_FREE_INSTANCE, BSS_PBAP_ERROR_DEFAULT]",
        BssPbap_GCF_CB_Open },
    { "BSS_PBAP_Close", "handle:INT", "result:[BSS_PBAP_OK, BSS_PBAP_ERROR_TIMEOUT, BSS_PBAP_ERROR_DEFAULT]",
        BssPbap_GCF_CB_Close },
    { "BSS_PBAP_Connect", "handle:INT, address:STRING",
        "result:[BSS_PBAP_OK, BSS_PBAP_ERROR_TIMEOUT, BSS_PBAP_ERROR_DEFAULT, BSS_PBAP_ERROR_UNAUTHORIZED]",
        BssPbap_GCF_CB_Connect },
    { "BSS_PBAP_Disconnect", "handle:INT, address:STRING",
        "result:[BSS_PBAP_OK, BSS_PBAP_ERROR_TIMEOUT, BSS_PBAP_ERROR_DEFAULT]", BssPbap_GCF_CB_Disconnect },
    { "BSS_PBAP_Abort", "handle:INT", "result:[BSS_PBAP_OK, BSS_PBAP_ERROR_TIMEOUT, BSS_PBAP_ERROR_DEFAULT]",
        BssPbap_GCF_CB_Abort },
    { "BSS_PBAP_Read", "handle:INT, codec:[CODEC_NONE, CODEC_HEX]",
        "data:STRING, error:[READ_ERROR_NONE, READ_ERROR_DATA_LEAK, READ_ERROR_TIMEOUT, READ_ERROR_DEFAULT]",
        BssPbap_GCF_CB_Read },
    { "BSS_PBAP_PullPhoneBook",
        "handle:INT, name:STRING, maxCount:INT, startOffset:INT, filter:STRING, format:[BSS_PBAP_FORMAT_V21,BSS_PBAP_FORMAT_V30]",
        "result:[BSS_PBAP_OK, BSS_PBAP_ERROR_TIMEOUT, BSS_PBAP_ERROR_DEFAULT]", BssPbap_GCF_CB_PullPhoneBook },
    { "BSS_PBAP_PullvCardListing",
        "handle:INT, name:STRING, maxCount:INT, startOffset:INT, order:[BSS_PBAP_ORDER_INDEX,BSS_PBAP_ORDER_NAME,BSS_PBAP_ORDER_SOUND], searchAttribute:[BSS_PBAP_SEARCH_NAME,BSS_PBAP_SEARCH_NUMBER,BSS_PBAP_SEARCH_SOUND], searchValue:STRING",
        "result:[BSS_PBAP_OK, BSS_PBAP_ERROR_TIMEOUT, BSS_PBAP_ERROR_DEFAULT]", BssPbap_GCF_CB_PullvCardListing },
    { "BSS_PBAP_PullvCardEntry",
        "handle:INT, name:STRING, filter:STRING, format:[BSS_PBAP_FORMAT_V21,BSS_PBAP_FORMAT_V30]",
        "result:[BSS_PBAP_OK, BSS_PBAP_ERROR_TIMEOUT, BSS_PBAP_ERROR_DEFAULT]", BssPbap_GCF_CB_PullvCardEntry },
    { "BSS_PBAP_SetPhoneBook", "handle:INT, name:STRING",
        "result:[BSS_PBAP_OK, BSS_PBAP_ERROR_TIMEOUT, BSS_PBAP_ERROR_DEFAULT]", BssPbap_GCF_CB_SetPhoneBook },
    { "BSS_PBAP_Authenticate", "handle:INT, pin:STRING, userid:STRING",
        "result:[BSS_PBAP_OK, BSS_PBAP_ERROR_TIMEOUT, BSS_PBAP_ERROR_DEFAULT, BSS_PBAP_ERROR_UNAUTHORIZED]",
        BssPbap_GCF_CB_Authenticate },
    { 0 },
};

static inline int pbap_registerCallbacks(struct BssPbap *self)
{
    int fail = 0;
    struct BssPbapCallback *p;
    int go;

    p = pbap_callbacks;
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

int BssPbap_Init(struct BssPbap **out, void *owner, void *config, void **dispatcher) __asm__("FUN_081bb68c");

int BssPbap_Init(struct BssPbap **out, void *owner, void *config, void **dispatcher)
{
    int ret = 0;
    struct BssPbap *m;
    int i;

    if (out == 0 || owner == 0 || config == 0 || dispatcher == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_calloc(1, sizeof *m)) == 0) {
        __asm__ volatile ("" : : "r" (ret), "r" (owner));
        CDispatcher_SendError2Router(owner, "PBAP_Init(): StarRec_PAL_calloc(PbapServiceData) failed.");
        ret = 1;
    } else {
        m->owner = owner;
        m->config = config;
        m->dispatcher = dispatcher;
        m->count = 1;
        m->instances = internStarRec_PAL_calloc(1, sizeof *m->instances);
        if (m->instances == 0) {
            CDispatcher_SendError2Router(owner, "PBAP_Init(): StarRec_PAL_calloc(PbapInstance) failed.");
            internStarRec_PAL_free(m);
            ret = 1;
        } else if (StarRec_StrCodecMgrInit(&m->codec, pbap_codecs) != 0) {
            CDispatcher_SendError2Router(owner, "PBAP_Init(): StarRec_StrCodecMgrInit() failed.");
            internStarRec_PAL_free(m->instances);
            m->instances = 0;
            internStarRec_PAL_free(m);
            ret = 1;
        } else {
            for (i = 0; i < m->count; i++) {
                m->instances[i].id = i + 1;
                m->instances[i].f2ac = 0;
                m->instances[i].fd1c = 0;
                m->instances[i].fd20 = 0;
                m->instances[i].module = m;
            }
            if (ret != 0) {
                StarRec_StrCodecMgrDeInit(&m->codec);
                internStarRec_PAL_free(m->instances);
                m->instances = 0;
                internStarRec_PAL_free(m);
            } else if (pbap_registerCallbacks(m) != 0) {
                CDispatcher_SendError2Router(owner, "PBAP_Init(): RegisterCallbacks() failed.");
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
