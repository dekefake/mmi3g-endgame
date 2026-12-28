/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct ModemInfo {
    const char *service;
    const char *component;
};

struct Modem {
    void *owner;
    struct ModemInfo *info;
    char name[64];
    void *strArray;
    const char *codecName;
    void *codecMgr;
    char pad54[0x98];
    void *thread;
    char padf0[4];
    void *sema;
    char padf8[0x1c];
};

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, char **value, unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int StarRec_PAL_ThreadInit(void **thread, const char *name, int prio) __asm__("StarRec_PAL_ThreadInit");
int StarRec_PAL_SemaInit(void *sema, int value) __asm__("StarRec_PAL_SemaInit");
int StarRec_StrCodecMgrInit(void **mgr, void *codecs) __asm__("StarRec_StrCodecMgrInit");
int Modem_RegisterCallbacks(struct Modem *m) __asm__("FUN_08164f00");
int Modem_DeInit(struct Modem **pp) __asm__("FUN_0815ec70");
int Modem_Init(struct Modem **pp, void *owner, void *cfg, struct ModemInfo *info) __asm__("FUN_0815ed2c");

extern char gphonedev_readCodecs[] __asm__("d_083b1a54");

static __inline__ int sModem_CheckDefValues(struct Modem *m, void *cfg, const char *component)
{
    int ret = 0;
    char *value;
    unsigned int len = 0;

    value = 0;
    if (cfg == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sModem_CheckDefValues(), invalid parameter \"pConfigMgr\".");
    } else if (ConfigMgr_GetValueStringDef(cfg, component, "Name", component, &value, &len) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sModem_CheckDefValues(), ConfigMgr_GetValueStringDef(Name) failed.");
    } else if (len > 63) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sModem_CheckDefValues(), Modem name too long (max. 63 characters).");
    } else
        StarRec_PAL_strncpy(m->name, value, len);
    return ret;
}

int Modem_Init(struct Modem **pp, void *owner, void *cfg, struct ModemInfo *info)
{
    int ret = 0;
    struct Modem *m;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_malloc(sizeof(struct Modem))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(owner, "Modem_Init(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(m, 0, sizeof(struct Modem));
        m->info = info;
        m->codecName = "CODEC_HEX";
        m->owner = owner;
        if (info->service == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Modem_Init(), invalid service name.");
        } else if (info->component == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Modem_Init(), invalid component name.");
        } else if (sModem_CheckDefValues(m, cfg, info->component) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Modem_Init(),sModem_CheckDefValues() failed.");
        } else if (GCFStrArray_Init(&m->strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Modem_Init(), function call GCFStrArray_Init() failed.");
        } else if (StarRec_PAL_ThreadInit(&m->thread, "ChatThread", 3) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Modem_Init(), function call StarRec_PAL_ThreadInit() failed.");
        } else if (StarRec_PAL_SemaInit(&m->sema, 0) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Modem_Init(), function call StarRec_PAL_SemaInit() failed.");
        } else if (StarRec_StrCodecMgrInit(&m->codecMgr, gphonedev_readCodecs) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Modem_Init(), function StarRec_StrCodecMgrInit() failed.");
        } else if (Modem_RegisterCallbacks(m) == 1) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Modem_Init(), Modem_RegisterCallbacks() failed.");
        } else
            *pp = m;
        if (ret == 1)
            Modem_DeInit(pp);
    }
    return ret;
}
