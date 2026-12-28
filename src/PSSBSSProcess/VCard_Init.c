/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardInfo {
    const char *service;
    const char *component;
};

struct VCard {
    void *owner;
    struct VCardInfo *info;
    void *sysCallMgr;
    void *gcfMsgMgr;
    int queueSize;
    void *eventMgr;
    char name[64];
    char dataAccess[64];
    char handOver[64];
    int handOverSet;
    char padDc[0xf4 - 0xdc];
    void *strArray;
    char padF8[0xfc - 0xf8];
    void *oppList;
    char pad100[0x110 - 0x100];
    void *thread;
    void *msgQueue;
    int f118;
    void *mutex;
    char pad120[0x130 - 0x120];
};

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, char **value,
                                unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, int *out)
    __asm__("ConfigMgr_GetValueIntegerElemDef");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int SysCallMgr_Init(void **mgr, void *owner, int n, int timeout, int flags) __asm__("SysCallMgr_Init");
int EventMgr_Init(void **m, void *owner) __asm__("EventMgr_Init");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int StarRec_LL_init(void *list) __asm__("StarRec_LL_init");
int StarRec_PAL_MutexInit(void **mutex) __asm__("StarRec_PAL_MutexInit");
int MsgQueue_Init(void **queue, int size) __asm__("MsgQueue_Init");
int StarRec_PAL_ThreadInit(void **thread, const char *name, int prio) __asm__("StarRec_PAL_ThreadInit");
int StarRec_PAL_ThreadCreate(void *thread, void (*func)(void *), void *arg) __asm__("StarRec_PAL_ThreadCreate");
void sVCard_ProcessThread(void *arg) __asm__("FUN_0804d7cc");
int VCard_RegisterCallbacks(struct VCard *m) __asm__("FUN_0804ff5c");
int VCard_DeInit(struct VCard **pp) __asm__("FUN_0804c65c");

int VCard_Init(struct VCard **pp, void *owner, void *cfg, struct VCardInfo *info) __asm__("FUN_0804c854");

static __inline__ int sVCard_CheckDefValues(struct VCard *m, void *cfg)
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
        CDispatcher_SendError2Router(m->owner, "sVCard_CheckDefValues(), invalid parameter \"pConfigMgr\".");
    } else {
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Name", m->info->component, &value, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCard_CheckDefValues(), ConfigMgr_GetValueStringDef(Name) failed.");
        } else if (len > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCard_CheckDefValues(), VCard name too long (max. 63 characters).");
        } else
            StarRec_PAL_strncpy(m->name, value, len);
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "DataAccess", "", &value, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCard_CheckDefValues(), ConfigMgr_GetValueStringDef( DataAccess) failed.");
        } else if (len > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCard_CheckDefValues(), assigned Data Access name too long (max. 63 characters).");
        } else
            StarRec_PAL_strncpy(m->dataAccess, value, len);
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "HandOverPhonebook", "", &value, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCard_CheckDefValues(), ConfigMgr_GetValueStringDef( HandOverPhonebook) failed.");
        } else if (len > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCard_CheckDefValues(), hand over Phonebook name too long (max. 63 characters).");
        } else if (len != 0) {
            StarRec_PAL_strncpy(m->handOver, value, len);
            m->handOverSet = 1;
        }
        if (Config_GetInt(cfg, m->info->component, "GCFMessageQueueSize", 0, 1, 0x1000, 64, &val) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCard_CheckDefValues(), ConfigMgr_GetValueIntegerElemDef(GCFMessageQueueSize) failed.");
        } else
            m->queueSize = val;
    }
    return ret;
}

int VCard_Init(struct VCard **pp, void *owner, void *cfg, struct VCardInfo *info)
{
    int ret = 0;
    struct VCard *m;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_malloc(sizeof(struct VCard))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(owner, "VCard_Init(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(m, 0, sizeof(struct VCard));
        m->info = info;
        m->f118 = 0x1000;
        m->owner = owner;
        if (info->service == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCard_Init(), invalid service name.");
        } else if (info->component == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCard_Init(), invalid component name.");
        } else if (sVCard_CheckDefValues(m, cfg) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCard_Init(),sPhoneCtrl_CheckDefValues() failed.");
        } else if (GCFMsgMgr_Init(&m->gcfMsgMgr, m->queueSize, "VCard_GCFMsgMgrThread", 3) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCard_Init(), GCFMsgMgr_Init() failed.");
        } else if (SysCallMgr_Init(&m->sysCallMgr, owner, 4, 1000, 1) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCard_Init(), sPhoneCtrl_RegisterCallbacks() failed.");
        } else if (EventMgr_Init(&m->eventMgr, owner) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCard_Init(), function call EventMgr_Init() failed.");
        } else if (GCFStrArray_Init(&m->strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCard_Init(), function call GCFStrArray_Init() failed.");
        } else if (StarRec_LL_init(&m->oppList) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCard_Init(), function call StarRec_LL_init() failed.");
        } else if (StarRec_PAL_MutexInit(&m->mutex) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCard_Init(), function call StarRec_PAL_MutexInit() failed.");
        } else if (MsgQueue_Init(&m->msgQueue, 0x1000) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCard_Init(), function call MsgQueue_Init() failed.");
        } else if (StarRec_PAL_ThreadInit(&m->thread, "sVCard_ProcessThread", 3) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCard_Init(), function call StarRec_PAL_ThreadInit() failed.");
        } else if (StarRec_PAL_ThreadCreate(m->thread, sVCard_ProcessThread, m) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCard_Init(), function call StarRec_PAL_ThreadCreate() failed.");
        } else if (VCard_RegisterCallbacks(m) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCard_Init(), VCard_RegisterCallbacks() failed.");
        } else
            *pp = m;
        if (ret != 0)
            VCard_DeInit(pp);
    }
    return ret;
}
