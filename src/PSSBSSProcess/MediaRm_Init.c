/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRmInfo {
    const char *service;
    const char *component;
};

struct MediaRm {
    void *owner;
    struct MediaRmInfo *info;
    void *sysCallMgr;
    void *gcfMsgMgr;
    int queueSize;
    void *eventMgr;
    char name[0x80];
    char mediaName[0x80];
    char deviceName[0x80];
    char devicePath[0x80];
    char pad218[0x218 - 0x198 - 0x80];
    int f218;
    int f21c;
    char pad220[4];
    void *strArray;
    int prio;
    char pad22c[4];
    int ringIdx;
    char pad234[0x244 - 0x234];
    int writer;
    char pad248[0x278 - 0x248];
};

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, char **value, unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, int *out) __asm__("ConfigMgr_GetValueIntegerElemDef");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int SysCallMgr_Init(void **mgr, void *owner, int n, int timeout, int flags) __asm__("SysCallMgr_Init");
int EventMgr_Init(void **m, void *owner) __asm__("EventMgr_Init");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int MediaRm_RegisterCallbacks(struct MediaRm *m) __asm__("FUN_081ffda8");
int MediaRm_ResMgr_Init(struct MediaRm *m) __asm__("FUN_081ffa94");
int MediaRm_DeInit(struct MediaRm **pp) __asm__("FUN_081fe6c4");
int MediaRm_Init(struct MediaRm **pp, void *owner, void *cfg, struct MediaRmInfo *info) __asm__("FUN_081fe7dc");

static __inline__ int sMediaRm_CheckDefValues(struct MediaRm *m, void *cfg)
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
        CDispatcher_SendError2Router(m->owner, "sMediaRm_CheckDefValues(), invalid parameter \"pConfigMgr\".");
    } else {
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Name", m->info->component, &value, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaRm_CheckDefValues(), ConfigMgr_GetValueStringDef(Name) failed.");
        } else if (len > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sMediaRm_CheckDefValues(), Name too long.");
        } else
            StarRec_PAL_strncpy(m->name, value, len);
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "MediaName", m->info->component, &value, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaRm_CheckDefValues(), ConfigMgr_GetValueStringDef(MediaName) failed.");
        } else if (len > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sMediaRm_CheckDefValues(), MediaName too long.");
        } else
            StarRec_PAL_strncpy(m->mediaName, value, len);
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Type", "MEDIA_TYPE_BT_PLAYER", &value, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaRm_CheckDefValues(), ConfigMgr_GetValueStringDef(Type) failed.");
        } else if (StarRec_PAL_strcmp(value, "MEDIA_TYPE_BT_PLAYER") == 0)
            m->writer = 0;
        else
            m->writer = 1;
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "DeviceName", m->info->component, &value, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaRm_CheckDefValues(), ConfigMgr_GetValueStringDef(DeviceName) failed.");
        } else if (len > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sMediaRm_CheckDefValues(), DeviceName too long.");
        } else
            StarRec_PAL_strncpy(m->deviceName, value, len);
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "DevicePath", "/dev/wms", &value, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaRm_CheckDefValues(), ConfigMgr_GetValueStringDef(DevicePath) failed.");
        } else if (len > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sMediaRm_CheckDefValues(), DevicePath too long.");
        } else
            StarRec_PAL_strncpy(m->devicePath, value, len);
        if (Config_GetInt(cfg, m->info->component, "StreamingDevice", 0, 0, 15, 0, &val) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaRm_CheckDefValues(), ConfigMgr_GetValueIntegerElemDef(StreamingDevice) failed.");
        } else
            m->ringIdx = val;
        if (Config_GetInt(cfg, m->info->component, "GCFMessageQueueSize", 0, 1, 0x1000, 64, &val) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaRm_CheckDefValues(), ConfigMgr_GetValueIntegerElemDef(GCFMessageQueueSize) failed.");
        } else
            m->queueSize = val;
    }
    return ret;
}

int MediaRm_Init(struct MediaRm **pp, void *owner, void *cfg, struct MediaRmInfo *info)
{
    int ret = 0;
    struct MediaRm *m;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_malloc(sizeof(struct MediaRm))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(owner, "MediaRm_Init(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(m, 0, sizeof(struct MediaRm));
        m->info = info;
        m->owner = owner;
        m->prio = 3;
        m->f21c = 0;
        m->f218 = 0;
        if (info->service == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaRm_Init(), invalid service name.");
        } else if (info->component == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaRm_Init(), invalid component name.");
        } else if (sMediaRm_CheckDefValues(m, cfg) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaRm_Init(),sMediaRm_CheckDefValues() failed.");
        } else if (GCFMsgMgr_Init(&m->gcfMsgMgr, m->queueSize, "MediaRM_GCFMsgMgrThread", 3) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaRm_Init(), GCFMsgMgr_Init() failed.");
        } else if (SysCallMgr_Init(&m->sysCallMgr, owner, 4, 1000, 1) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaRm_Init(), sPhoneCtrl_RegisterCallbacks() failed.");
        } else if (EventMgr_Init(&m->eventMgr, owner) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaRm_Init(), function call EventMgr_Init() failed.");
        } else if (GCFStrArray_Init(&m->strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaRm_Init(), function call GCFStrArray_Init() failed.");
        } else if (MediaRm_RegisterCallbacks(m) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaRm_Init(), MediaRm_RegisterCallbacks() failed.");
        } else if (MediaRm_ResMgr_Init(m) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaRm_Init(), MediaRm_ResMgr_Init() failed.");
        } else
            *pp = m;
        if (ret != 0)
            MediaRm_DeInit(pp);
    }
    return ret;
}
