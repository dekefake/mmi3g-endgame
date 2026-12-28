/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMSInfo {
    const char *service;
    const char *component;
};

struct SMS {
    void *owner;
    struct SMSInfo *info;
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *eventMgr;
    int gcfQueueSize;
    void *shm;
    char name[64];
    char *dataAccess;
    int dlTimeout;
    int smsLimit;
    char pad68[0x7c - 0x68];
    void *strArray;
    char pad80[0x154 - 0x80];
    void *mutex;
    char pad158[0x16c - 0x158];
    void *oaMgr;
    char pad170[0x1d4 - 0x170];
};

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, const char **value,
                                unsigned long *len) __asm__("ConfigMgr_GetValueStringDef");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, int *out)
    __asm__("ConfigMgr_GetValueIntegerElemDef");
int DataAccess_GetBuf(const char *name, void **val) __asm__("FUN_0806b070");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int SharedMemAccess_Create(void **pp, unsigned int size, const void *init) __asm__("FUN_0805c7cc");
int SysCallMgr_Init(void **mgr, void *owner, int n, int timeout, int flags) __asm__("SysCallMgr_Init");
int EventMgr_Init(void **m, void *owner) __asm__("EventMgr_Init");
int StarRec_PAL_MutexInit(void **mutex) __asm__("StarRec_PAL_MutexInit");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int SMS_RegisterCallbacks(struct SMS *m) __asm__("FUN_08097c24");
void SMS_EvtObjectAccessOpenedCB(void *pUserData) __asm__("FUN_08094de4");
int ObjectAccessMgr_RegisterOpenedCB(void *mgr, void (*fn)(void *), void *arg) __asm__("FUN_0807a2c0");
int SMS_DeInit(struct SMS **pp) __asm__("FUN_080909e4");

int SMS_Init(struct SMS **pp, void *owner, void *cfg, struct SMSInfo *info) __asm__("FUN_08090b30");

static __inline__ int sSMS_GetConfigParams(struct SMS *m, void *cfg)
{
    int err = 0;
    const char *value;
    unsigned long len;
    int dlTimeout;
    int queueSize;

    value = 0;
    len = 0;
    dlTimeout = 0;
    queueSize = 0;
    if (cfg == 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_GetConfigParams(), invalid parameter \"pConfigMgr\".");
    } else {
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Name", m->info->component, &value, &len) != 0) {
            err = 1;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_GetConfigParams(), function call ConfigMgr_GetValueStringDef(Name) failed.");
        } else if (len > 63) {
            err = 1;
            CDispatcher_SendError2Router(m->owner, "sSMS_GetConfigParams(), sms name too long (max. 63 characters).");
        } else
            StarRec_PAL_strncpy(m->name, value, len);
        if (err == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Database", "DEF_OADB", &value, &len) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_GetConfigParams(), function call ConfigMgr_GetValueStringDef(Database) failed.");
            } else if ((m->dataAccess = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_GetConfigParams(), function call StarRec_PAL_calloc() failed.");
            } else {
                StarRec_PAL_memset(m->dataAccess, 0, 4);
                StarRec_PAL_strncpy(m->dataAccess, value, len);
            }
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "DownloadTimeoutCounter", 0, 1, 0x7fffffff, 100,
                &dlTimeout) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(DownloadTimeoutCounter) failed.");
            } else
                m->dlTimeout = dlTimeout;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "GCFMessageQueueSize", 0, 1, 0x1000, 64, &queueSize) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(GCFMessageQueueSize) failed.");
            } else
                m->gcfQueueSize = queueSize;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "SMSLimit", 0, 1, 10000, 10000, &m->smsLimit) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(SMSLimit) failed.");
            }
        }
    }
    return err;
}

int SMS_Init(struct SMS **pp, void *owner, void *cfg, struct SMSInfo *info)
{
    int ret = 0;
    struct SMS *m;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_malloc(sizeof(struct SMS))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(owner, "SMS_Init(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(m, 0, sizeof(struct SMS));
        m->info = info;
        m->owner = owner;
        if (info->service == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "SMS_Init(), invalid service name.");
        } else if (info->component == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "SMS_Init(), invalid component name.");
        } else if (sSMS_GetConfigParams(m, cfg) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "SMS_Init(),sPhoneCtrl_CheckDefValues() failed.");
        } else if (DataAccess_GetBuf(m->dataAccess, &m->oaMgr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner,
                "SMS_Init(), function call ObjectAccessMgr_GetObjectAccessCore() failed.");
        } else if (GCFMsgMgr_Init(&m->gcfMsgMgr, m->gcfQueueSize, "SMS_GCFMsgMgrThread", 3) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "SMS_Init(), GCFMsgMgr_Init() failed.");
        } else if (SharedMemAccess_Create(&m->shm, 4, 0) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "SMS_Init(), function call SharedMemAccess_Init() failed.");
        } else if (SysCallMgr_Init(&m->sysCallMgr, owner, 4, 1000, 1) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "SMS_Init(), sPhoneCtrl_RegisterCallbacks() failed.");
        } else if (EventMgr_Init(&m->eventMgr, owner) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "SMS_Init(), function call EventMgr_Init() failed.");
        } else if (StarRec_PAL_MutexInit(&m->mutex) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "SMS_Init(), function call StarRec_PAL_MutexInit() failed.");
        } else if (GCFStrArray_Init(&m->strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "SMS_Init(), function call GCFStrArray_Init() failed.");
        } else if (SMS_RegisterCallbacks(m) == 1) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "SMS_Init(), function call SMS_RegisterCallbacks() failed.");
        } else if (ObjectAccessMgr_RegisterOpenedCB(m->oaMgr, SMS_EvtObjectAccessOpenedCB, m) != 1) {
            ret = 1;
            CDispatcher_SendError2Router(owner,
                "SMS_Init(), function call ObjectAccessCore_AddOpenedEventListener() failed.");
        } else
            *pp = m;
        if (ret != 0)
            SMS_DeInit(pp);
    }
    return ret;
}
