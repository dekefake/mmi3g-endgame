/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayerInfo {
    const char *service;
    const char *component;
};

struct MediaPlayer {
    void *owner;
    struct MediaPlayerInfo *info;
    void *sysCallMgr;
    void *gcfMsgMgr;
    int queueSize;
    void *eventMgr;
    char name[0x58 - 0x18];
    int type;
    char pad5c[0x100 - 0x5c];
    void *strArray;
    char pad104[0x218 - 0x104];
};

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, char **value, unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, int *out) __asm__("ConfigMgr_GetValueIntegerElemDef");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int SysCallMgr_Init(void **mgr, void *owner, int n, int timeout, int flags) __asm__("SysCallMgr_Init");
int EventMgr_Init(void **m, void *owner) __asm__("EventMgr_Init");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int MPlayer_MediaType_fromStr(const char *s, int *out) __asm__("FUN_081fd320");
int MediaPlayer_RegisterCallbacks(struct MediaPlayer *m) __asm__("FUN_081fd358");
int MediaPlayer_DeInit(struct MediaPlayer **pp) __asm__("FUN_081fcd5c");
int MediaPlayer_Init(struct MediaPlayer **pp, void *owner, void *cfg, struct MediaPlayerInfo *info) __asm__("FUN_081fce50");

static __inline__ int sMediaPlayer_CheckDefValues(struct MediaPlayer *m, void *cfg)
{
    int ret = 0;
    char *value;
    unsigned int len;
    int val;

    len = 0;
    value = 0;
    val = 0;
    if (cfg == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaPlayer_CheckDefValues(), invalid parameter \"pConfigMgr\".");
    } else {
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Name", m->info->component, &value, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_CheckDefValues(), ConfigMgr_GetValueStringDef(Name) failed.");
        } else if (len > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_CheckDefValues(), MediaPlayer name too long (max. 63 characters).");
        } else
            StarRec_PAL_strncpy(m->name, value, len);
        if (ret == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Type", "MEDIA_TYPE_BT_PLAYER", &value,
                &len) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMediaPlayer_CheckDefValues(), ConfigMgr_GetValueStringDef(Type) failed.");
            } else if (MPlayer_MediaType_fromStr(value, &m->type) == 1) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMediaPlayer_CheckDefValues(), function call MediaPlayer_GetMediaTypeID() failed.");
            }
        }
        if (Config_GetInt(cfg, m->info->component, "GCFMessageQueueSize", 0, 1, 0x1000, 64, &val) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_CheckDefValues(), ConfigMgr_GetValueIntegerElemDef(GCFMessageQueueSize) failed.");
        } else
            m->queueSize = val;
    }
    return ret;
}

int MediaPlayer_Init(struct MediaPlayer **pp, void *owner, void *cfg, struct MediaPlayerInfo *info)
{
    int ret = 0;
    struct MediaPlayer *m;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_malloc(sizeof(struct MediaPlayer))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(owner, "MediaPlayer_Init(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(m, 0, sizeof(struct MediaPlayer));
        m->info = info;
        m->owner = owner;
        if (info->service == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaPlayer_Init(), invalid service name.");
        } else if (info->component == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaPlayer_Init(), invalid component name.");
        } else if (sMediaPlayer_CheckDefValues(m, cfg) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaPlayer_Init(),sPhoneCtrl_CheckDefValues() failed.");
        } else if (GCFMsgMgr_Init(&m->gcfMsgMgr, m->queueSize, "MediaPlayer_GCFMsgMgrThread", 3) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaPlayer_Init(), GCFMsgMgr_Init() failed.");
        } else if (SysCallMgr_Init(&m->sysCallMgr, owner, 4, 1000, 1) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaPlayer_Init(), sPhoneCtrl_RegisterCallbacks() failed.");
        } else if (EventMgr_Init(&m->eventMgr, owner) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaPlayer_Init(), function call EventMgr_Init() failed.");
        } else if (GCFStrArray_Init(&m->strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaPlayer_Init(), function call GCFStrArray_Init() failed.");
        } else if (MediaPlayer_RegisterCallbacks(m) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaPlayer_Init(), MediaPlayer_RegisterCallbacks() failed.");
        } else
            *pp = m;
        if (ret != 0)
            MediaPlayer_DeInit(pp);
    }
    return ret;
}
