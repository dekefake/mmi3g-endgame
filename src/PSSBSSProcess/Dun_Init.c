/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DunInfo {
    const char *service;
    const char *component;
};

struct Dun {
    void *owner;
    struct DunInfo *info;
    char name[64];
    void *strArray;
    const char *codecName;
    void *codecMgr;
    char pad54[0x140];
};

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, char **value, unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int StarRec_StrCodecMgrInit(void **mgr, void *codecs) __asm__("StarRec_StrCodecMgrInit");
int Dun_RegisterCallbacks(struct Dun *m) __asm__("FUN_08166640");
int Dun_DeInit(struct Dun **pp) __asm__("FUN_0815ef2c");
int Dun_Init(struct Dun **pp, void *owner, void *cfg, struct DunInfo *info) __asm__("FUN_0815ef8c");

extern char gphonedev_writeCodecs[] __asm__("d_083b1a78");

static __inline__ int sDun_CheckDefValues(struct Dun *m, void *cfg, const char *component)
{
    int ret = 0;
    char *value;
    unsigned int len = 0;

    value = 0;
    if (cfg == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDun_CheckDefValues(), invalid parameter \"pConfigMgr\".");
    } else if (ConfigMgr_GetValueStringDef(cfg, component, "Name", component, &value, &len) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDun_CheckDefValues(), ConfigMgr_GetValueStringDef(Name) failed.");
    } else if (len > 63) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDun_CheckDefValues(), Dun name too long (max. 63 characters).");
    } else
        StarRec_PAL_strncpy(m->name, value, len);
    return ret;
}

int Dun_Init(struct Dun **pp, void *owner, void *cfg, struct DunInfo *info)
{
    int ret = 0;
    struct Dun *m;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_malloc(sizeof(struct Dun))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(owner, "Dun_Init(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(m, 0, sizeof(struct Dun));
        m->info = info;
        m->codecName = "CODEC_HEX";
        m->owner = owner;
        if (info->service == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Dun_Init(), invalid service name.");
        } else if (info->component == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Dun_Init(), invalid component name.");
        } else if (sDun_CheckDefValues(m, cfg, info->component) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Dun_Init(),sDun_CheckDefValues() failed.");
        } else if (GCFStrArray_Init(&m->strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Dun_Init(), function call GCFStrArray_Init() failed.");
        } else if (StarRec_StrCodecMgrInit(&m->codecMgr, gphonedev_writeCodecs) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Dun_Init(), function StarRec_StrCodecMgrInit() failed.");
        } else if (Dun_RegisterCallbacks(m) == 1) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Dun_Init(), Dun_RegisterCallbacks() failed.");
        } else
            *pp = m;
        if (ret == 1)
            Dun_DeInit(pp);
    }
    return ret;
}
