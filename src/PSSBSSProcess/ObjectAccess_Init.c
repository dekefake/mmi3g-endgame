/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct ObjectAccessInfo {
    const char *service;
    const char *component;
};

struct ObjectAccess {
    void *owner;
    struct ObjectAccessInfo *info;
    void *gcfMsgMgr;
    void *eventMgr;
    void *mutex;
    void *core;
    void *container;
    int queueSize;
    char *name;
    char *fileName;
    int busyTimeout;
    int initCompress;
    int initSync;
    char *traceFile;
    int trace;
    char pad3c[4];
    void *strArray;
    int f44;
    char pad48[4];
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, char **value,
                                unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, int *out)
    __asm__("ConfigMgr_GetValueIntegerElemDef");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int DataAccess_AllocBuf(unsigned int n) __asm__("FUN_0806aeac");
int ObjectAccessCore_Create(void **pp) __asm__("FUN_08079e20");
int ObjectAccessCore_SetCallback(void *db, void *cb, void *ctx) __asm__("FUN_0807a470");
void DataAccess_Trace(void **owner, int type, const char *msg) __asm__("FUN_0806ae70");
int DataAccess_AddBuf(const char *name, void *val) __asm__("FUN_0806af30");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int dsdk_NewList(void **pp) __asm__("FUN_080904a0");
int StarRec_PAL_MutexInit(void **mutex) __asm__("StarRec_PAL_MutexInit");
int EventMgr_Init(void **m, void *owner) __asm__("EventMgr_Init");
int ObjectAccess_Open(struct ObjectAccess *m) __asm__("FUN_0806bd44");
int ObjectAccess_RegisterCallbacks(struct ObjectAccess *m) __asm__("FUN_0806b4d8");
int ObjectAccess_DeInit(struct ObjectAccess **pp) __asm__("FUN_0806a7d0");

int ObjectAccess_Init(struct ObjectAccess **pp, void *owner, void *cfg, struct ObjectAccessInfo *info)
    __asm__("FUN_0806a948");

static __inline__ int sObjectAccess_GetConfigParams(struct ObjectAccess *m, void *cfg)
{
    int ret = 0;
    char *value;
    unsigned int len;

    len = 0;
    value = 0;
    if (cfg == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sObjectAccess_GetConfigParams(), invalid parameter \"pConfigMgr\".");
    } else {
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Database", "DEF_OADB", &value, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sObjectAccess_GetConfigParams(), function call ConfigMgr_GetValueStringDef(Database) failed.");
        } else if ((m->name = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sObjectAccess_GetConfigParams(), function call StarRec_PAL_calloc() failed.");
        } else
            StarRec_PAL_strncpy(m->name, value, len);
        if (ret == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Filename", "", &value, &len) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sObjectAccess_GetConfigParams(), function call ConfigMgr_GetValueStringDef(Filename) failed.");
            } else if ((m->fileName = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sObjectAccess_GetConfigParams(), function call StarRec_PAL_calloc() failed.");
            } else
                StarRec_PAL_strncpy(m->fileName, value, len);
        }
        if (ret == 0) {
            if (Config_GetInt(cfg, m->info->component, "BusyTimeout", 0, 0, 0x7fffffff, 60000, &m->busyTimeout)
                != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sObjectAccess_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(BusyTimeout) failed.");
            }
        }
        if (ret == 0) {
            if (Config_GetInt(cfg, m->info->component, "InitCompress", 0, 0, 1, 1, &m->initCompress) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sObjectAccess_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(InitCompress) failed.");
            }
        }
        if (ret == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "TraceFilename", "", &value, &len)
                != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sObjectAccess_GetConfigParams(), function call ConfigMgr_GetValueStringDef(Filename) failed.");
            } else if (len != 0) {
                if ((m->traceFile = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sObjectAccess_GetConfigParams(), function call StarRec_PAL_calloc() failed.");
                } else {
                    StarRec_PAL_strncpy(m->traceFile, value, len);
                    m->trace = 1;
                }
            } else
                m->trace = 0;
        }
        if (ret == 0) {
            if (Config_GetInt(cfg, m->info->component, "InitSync", 0, 0, 1, 1, &m->initSync) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sObjectAccess_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(InitSync) failed.");
            }
        }
    }
    return ret;
}

int ObjectAccess_Init(struct ObjectAccess **pp, void *owner, void *cfg, struct ObjectAccessInfo *info)
{
    int ret = 0;
    struct ObjectAccess *m;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else {
        CDispatcher_SendInfo2Router(owner,
            "Object Access service component, //AudiMMI3G/Development/P001_CW0945/sw/dss, revision=3, date=2011-06-10");
    char version[128] = "";
        StarRec_PAL_sprintf(version, "Object Access service component, component version of database=%d.%d.%d.", 4, 0,
            0);
        CDispatcher_SendInfo2Router(owner, version);
        if ((m = internStarRec_PAL_malloc(sizeof(struct ObjectAccess))) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "ObjectAccess_Init(), StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(m, 0, sizeof(struct ObjectAccess));
            m->queueSize = 4;
            m->f44 = 1;
            m->info = info;
            m->owner = owner;
            if (info->service == 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "ObjectAccess_Init(), invalid service name.");
            } else if (info->component == 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "ObjectAccess_Init(), invalid component name.");
            } else if (sObjectAccess_GetConfigParams(m, cfg) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner,
                    "ObjectAccess_Init(), function call sObjectAccess_GetConfigParams() failed.");
            } else if (GCFStrArray_Init(&m->strArray) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "ObjectAccess_Init(), function call GCFStrArray_Init() failed.");
            } else if (DataAccess_AllocBuf(4) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner,
                    "ObjectAccess_Init(), function call ObjectAccessMgr_Init() failed.");
            } else if (ObjectAccessCore_Create(&m->core) != 1) {
                ret = 1;
                CDispatcher_SendError2Router(owner,
                    "ObjectAccess_Init(), function call ObjectAccessCore_Init() failed.");
            } else if (ObjectAccessCore_SetCallback(m->core, DataAccess_Trace, m) != 1) {
                ret = 1;
                CDispatcher_SendError2Router(owner,
                    "ObjectAccess_Init(), function call ObjectAccessCore_SetLogInfoCB() failed.");
            } else if (DataAccess_AddBuf(m->name, m->core) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "ObjectAccess_Init(), function call ObjectAccessMgr_Add() failed.");
            } else if (GCFMsgMgr_Init(&m->gcfMsgMgr, m->queueSize, "ObjectAccess_GCFMsgMgrThread", 1) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "ObjectAccess_Init(), function call GCFMsgMgr_Init() failed.");
            } else if (dsdk_NewList(&m->container) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner,
                    "ObjectAccess_Init(), function call ObjectContainer_Init() failed.");
            } else if (StarRec_PAL_MutexInit(&m->mutex) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner,
                    "ObjectAccess_Init(), function call StarRec_PAL_MutexInit() failed.");
            } else if (EventMgr_Init(&m->eventMgr, owner) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "ObjectAccess_Init(), function call EventMgr_Init() failed.");
            } else {
                if (m->initSync != 0 && ObjectAccess_Open(m) != 1)
                    ret = 1;
                if (ret == 0)
                    ret = ObjectAccess_RegisterCallbacks(m);
            }
            *pp = m;
            if (ret != 0)
                ObjectAccess_DeInit(pp);
        }
    }
    return ret;
}
