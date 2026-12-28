/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct ATCmd;

struct ATCmdSet {
    struct ATCmd **list;
    int f4;
    unsigned int f8;
};

struct ATCtx {
    struct ATCmdSet *cmds;
};

struct ATArgs {
    char *buf;
    unsigned int size;
    int count;
};

struct PhonebookInfo {
    const char *service;
    const char *component;
};

struct PhonebookPrio {
    int val;
    const char *name;
};

struct PhonebookSlot {
    int state;
    int f4;
    int valid;
    int id;
    char pad10[0x24 - 0x10];
};

struct PhonebookStorageSlot {
    int state;
    int id;
};

struct Phonebook {
    void *owner;
    struct PhonebookInfo *info;
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *eventMgr;
    int gcfQueueSize;
    int inQueueSize;
    void *sharedMem;
    char name[64];
    char dataAccess[64];
    int dlTimeout;
    int blockSizeAT;
    int pbLimit;
    int pbLimitMult;
    int caching;
    char pad0b4[0x0cc - 0x0b4];
    void *strArray;
    char pad0d0[0x274 - 0x0d0];
    long prio;
    char region[0x33c - 0x278];
    char profile[64];
    struct {
        void *mutex;
        void *queue;
    } mq;
    int *svcOrder;
    unsigned int svcCount;
    int state1;
    int state2;
    int state3;
    unsigned char matrix[7][13];
    struct PhonebookSlot slotA[13];
    struct PhonebookSlot slotB[13];
    struct PhonebookStorageSlot storages[7];
    void *thread;
    void *threadQueue;
    void *mutex;
    unsigned char filter[4];
    char simuAddr[20];
    int cfgAt[6];
    int cfgIrmc[2];
    int cfgFbus[2];
    int cfgAccAt[2];
    int x828;
};

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *memset(void *d, int c, unsigned int n) __asm__("memset");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int StarRec_PAL_memcmp(const void *a, const void *b, int n) __asm__("StarRec_PAL_memcmp");
int ConfigMgr_GetArrayCount(void *cfg, const char *sec, const char *key, unsigned int *count) __asm__("ConfigMgr_GetNumValueElems");
int ConfigMgr_GetValueStringElem(void *cfg, const char *section, const char *key, unsigned int i, const char **s,
                                 unsigned long *len) __asm__("ConfigMgr_GetValueStringElem");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, const char **value,
                                unsigned long *len) __asm__("ConfigMgr_GetValueStringDef");
int ConfigMgr_GetValueString(void *cfg, const char *section, const char *key, const char **value,
                             unsigned long *len) __asm__("ConfigMgr_GetValueString");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, int *out) __asm__("ConfigMgr_GetValueIntegerElemDef");
int Protocol_fromStr(const char *s, int *out) __asm__("FUN_0805c6a4");
int PbStorage_fromStr(const char *s, int *out) __asm__("FUN_0805c4e4");
int PbType_fromStr(const char *s, int *out) __asm__("FUN_0805c554");
int VCardClass_fromStr(const char *s, unsigned int *out) __asm__("FUN_0805c6f8");
int AT_Init(struct ATCtx *at, struct ATCmdSet *cmds) __asm__("FUN_081577c0");
int AT_ArgsInit(struct ATArgs *a, char *buf, unsigned int size) __asm__("FUN_081581d8");
int AT_Parse(struct ATCtx *at, const char *s, unsigned int len, int *cmd, struct ATArgs *args) __asm__("FUN_08157908");
int AT_ParamCount(struct ATArgs *args, unsigned int *count) __asm__("FUN_08158618");
int AT_ParamString(struct ATArgs *args, int idx, char *buf, int len, unsigned int *outlen) __asm__("FUN_08158330");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int SharedMemAccess_Create(void **pp, unsigned int size, const void *init) __asm__("FUN_0805c7cc");
int SysCallMgr_Init(void **mgr, void *owner, int n, int timeout, int flags) __asm__("SysCallMgr_Init");
int EventMgr_Init(void **m, void *owner) __asm__("EventMgr_Init");
int StarRec_PAL_MutexInit(void **mutex) __asm__("StarRec_PAL_MutexInit");
int MsgQueue_Init(void **queue, int size) __asm__("MsgQueue_Init");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int StarRec_PAL_ThreadInit(void **thread, const char *name, int prio) __asm__("StarRec_PAL_ThreadInit");
int StarRec_PAL_ThreadCreate(void *thread, int (*func)(struct Phonebook *), void *arg) __asm__("StarRec_PAL_ThreadCreate");
int Phonebook_RegisterCallbacks(struct Phonebook *m) __asm__("FUN_0805c94c");
int Phonebook_BckGrndDwnldWorkerThread(struct Phonebook *pb) __asm__("FUN_080580a0");
int Phonebook_DeInit(struct Phonebook **pp) __asm__("FUN_08051d80");

extern const char str_zero[] __asm__("d_0824ae7c");
extern const struct ATCmdSet storageCmds __asm__("d_0824b4e0");
extern const struct PhonebookPrio prioTab[7] __asm__("d_0824c0bc");

int Phonebook_Init(struct Phonebook **pp, void *owner, void *cfg, struct PhonebookInfo *info) __asm__("FUN_08051f80");

static __inline__ int sPhonebook_SetStorageMatrix(struct Phonebook *const m, const char *s)
{
    int err = 0;
    struct ATCmdSet cmds = storageCmds;
    struct ATArgs args;
    char argBuf[512];
    char str[32];
    struct ATCtx at;
    int cmd;
    unsigned int n;
    unsigned int outLen;
    int storage;
    int type;
    unsigned int i;

    cmd = 0;
    n = 0;
    outLen = 0;
    storage = 0;
    type = 0;
    if (m == 0)
        err = 1;
    else if (StarRec_PAL_strlen(s) == 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_SetStorageMatrix(), invalid entry in <phonebook>.Storages configuration item, please check configuration.");
    } else if (AT_Init(&at, &cmds) != 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner, "sPhonebook_SetStorageMatrix(), function call ATCParser_Init() failed.");
    } else if (AT_ArgsInit(&args, argBuf, sizeof(argBuf)) != 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_SetStorageMatrix(), function call ATCParserParam_Init() failed.");
    } else if (AT_Parse(&at, s, StarRec_PAL_strlen(s), &cmd, &args) != 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_SetStorageMatrix(), function call ATCParser_Parse() failed.");
    } else if (AT_ParamCount(&args, &n) != 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_SetStorageMatrix(), function call ATCParserParam_GetNumOfParam() failed.");
    } else if (n < 2) {
        err = 1;
        CDispatcher_SendError2Router(m->owner, "sPhonebook_SetStorageMatrix(), invalid numbers parser parameters.");
    } else if (AT_ParamString(&args, 0, str, sizeof(str), &outLen) != 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_SetStorageMatrix(), function call ATCParserParam_GetString(1) failed.");
    } else if (PbStorage_fromStr(str, &storage) == 1) {
        err = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_SetStorageMatrix(), function call PB_StorageTypeID() failed.");
    } else {
        for (i = 1; (i < n) & !err; i++) {
            if (AT_ParamString(&args, i, str, sizeof(str), &outLen) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_SetStorageMatrix(), function call ATCParserParam_GetString(2) failed.");
            } else if (PbType_fromStr(str, &type) == 1) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_SetStorageMatrix(), function call PB_PhoneBookTypeID() failed.");
            } else
                m->matrix[storage][type] = 1;
        }
    }
    return err;
}

static __inline__ int sPhonebook_CheckDefValues(struct Phonebook *const m, void *cfg)
{
    int err = 0;
    char key[64];
    char buf[128];
    const char *value;
    unsigned long len;
    int proto;
    int dlTimeout;
    int queueSize;
    unsigned int storageCount;
    int caching;
    unsigned int filterCount;
    unsigned int cls;
    unsigned int i;

    proto = 0;
    value = 0;
    len = 0;
    key[0] = str_zero[0];
    memset(key + 1, 0, sizeof(key) - 1);
    dlTimeout = 0;
    queueSize = 0;
    if (cfg == 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner, "sPhonebook_CheckDefValues(), invalid parameter \"pConfigMgr\".");
    } else {
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Name", m->info->component, &value, &len) != 0) {
            err = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_CheckDefValues(), function call ConfigMgr_GetValueStringDef(Name) failed.");
        } else if (len > 63) {
            err = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_CheckDefValues(), phonebook name too long (max. 63 characters).");
        } else
            StarRec_PAL_strncpy(m->name, value, len);
        if (err == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "DataAccess", "", &value, &len) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_CheckDefValues(), function call ConfigMgr_GetValueStringDef( DataAccess) failed.");
            } else
                StarRec_PAL_strncpy(m->dataAccess, value, len);
        }
        if (err == 0) {
            switch (ConfigMgr_GetArrayCount(cfg, m->info->component, "PreferredServiceOrder", &m->svcCount)) {
            case 9:
                m->svcCount = 1;
                if ((m->svcOrder = internStarRec_PAL_calloc(1, sizeof(int))) == 0) {
                    m->svcCount = 0;
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sPhonebook_CheckDefValues(), function call StarRec_PAL_calloc() failed.");
                } else
                    m->svcOrder[0] = 1;
                break;
            case 0:
                if ((m->svcOrder = internStarRec_PAL_calloc(m->svcCount, sizeof(int))) == 0) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sPhonebook_CheckDefValues(), function call StarRec_PAL_calloc() failed.");
                } else {
                    for (i = 0; (i < m->svcCount) & !err; i++) {
                        if (ConfigMgr_GetValueStringElem(cfg, m->info->component, "PreferredServiceOrder", i, &value,
                            &len) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sPhonebook_CheckDefValues(), function call ConfigMgr_GetValueStringElem(PreferredServiceOrder) failed.");
                        } else if (len == 0) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sPhonebook_CheckDefValues(), PreferredServiceOrder entry must have at least one character.");
                        } else {
                            StarRec_PAL_memset(key, 0, sizeof(key));
                            StarRec_PAL_strncpy(key, value, len);
                            if (Protocol_fromStr(key, &proto) == 1) {
                                err = 1;
                                CDispatcher_SendError2Router(m->owner,
                                    "sPhonebook_CheckDefValues(), invalid service type (please check configuration file).");
                            } else
                                m->svcOrder[i] = proto;
                        }
                    }
                    if (err == 1)
                        m->svcOrder[0] = m->svcCount = 1;
                }
                break;
            }
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "DownloadTimeoutCounter", 0, 1, 0x7fffffff, 100,
                &dlTimeout) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_CheckDefValues(), function call ConfigMgr_GetValueIntegerElemDef(DownloadTimeoutCounter) failed.");
            } else
                m->dlTimeout = dlTimeout;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "DownloadBlocksizeAT", 0, 1, 0x400, 10, &m->blockSizeAT) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_CheckDefValues(), functoin call ConfigMgr_GetValueIntegerElemDef(DownloadBlocksizeAT) failed.");
            }
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "GCFMessageQueueSize", 0, 1, 0x1000, 64, &queueSize) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_CheckDefValues(), function call ConfigMgr_GetValueIntegerElemDef(GCFMessageQueueSize) failed.");
            } else
                m->gcfQueueSize = queueSize;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "IncomingMessageQueueSize", 0, 1, 0x1000, 0x100,
                &queueSize) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_CheckDefValues(), function call ConfigMgr_GetValueIntegerElemDef(GCFMessageQueueSize) failed.");
            } else
                m->inQueueSize = queueSize;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "PhonebookLimit", 0, 1, 10000, 10000, &m->pbLimit) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_CheckDefValues(), function call ConfigMgr_GetValueIntegerElemDef(PhonebookLimit) failed.");
            }
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "PhonebookLimitImportMultiplier", 0, 1, 10, 4,
                &m->pbLimitMult) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_CheckDefValues(), function call ConfigMgr_GetValueIntegerElemDef(PhonebookLimitImportMultiplier) failed.");
            }
        }
        if (err == 0) {
            storageCount = 0;
            if (ConfigMgr_GetArrayCount(cfg, m->info->component, "Storages", &storageCount) == 0) {
                for (i = 0; (i < storageCount) & !err; i++) {
                    if (ConfigMgr_GetValueStringElem(cfg, m->info->component, "Storages", i, &value, &len) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sPhonebook_CheckDefValues(), function call ConfigMgr_GetValueStringElem(Storages) failed.");
                    } else if (len > 127) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sPhonebook_CheckDefValues(), single entry of Storages is too long.");
                    } else {
                        StarRec_PAL_memset(buf, 0, sizeof(buf));
                        StarRec_PAL_strncpy(buf, value, len);
                        err = sPhonebook_SetStorageMatrix(m, buf);
                    }
                }
            }
        }
        if (err == 0) {
            caching = 0;
            if (Config_GetInt(cfg, m->info->component, "Caching", 0, 0, 1, 0, &caching) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_CheckDefValues(), functoin call ConfigMgr_GetValueIntegerElemDef(Caching) failed.");
            } else
                m->caching = caching == 1;
        }
        if (err == 0) {
            filterCount = 0;
            cls = 0;
            switch (ConfigMgr_GetArrayCount(cfg, m->info->component, "ClassIncomingFilter", &filterCount)) {
            case 9:
                for (cls = 0; cls < 4; cls++)
                    m->filter[cls] = 1;
                break;
            case 0:
                for (i = 0; (i < filterCount) & !err; i++) {
                    if (ConfigMgr_GetValueStringElem(cfg, m->info->component, "ClassIncomingFilter", i, &value,
                        &len) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sPhonebook_CheckDefValues(), function call ConfigMgr_GetValueStringElem(ClassIncomingFilter) failed.");
                    } else if (len > 127) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sPhonebook_CheckDefValues(), single entry of ClassIncomingFilter is too long.");
                    } else {
                        StarRec_PAL_memset(buf, 0, sizeof(buf));
                        StarRec_PAL_strncpy(buf, value, len);
                        if (VCardClass_fromStr(buf, &cls) == 1) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sPhonebook_CheckDefValues(), function call PB_vCardClassID() failed.");
                        } else
                            m->filter[cls] = 1;
                    }
                }
                break;
            }
        }
        if (err == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "PBAPSimuAddress", "", &value, &len) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_CheckDefValues(), function call ConfigMgr_GetValueStringDef( PBAPSimuAddress) failed.");
            } else
                StarRec_PAL_strncpy(m->simuAddr, value, len);
        }
        if (err == 0) {
            unsigned int n;
            int v[6];

            n = 0;
            StarRec_PAL_memset(v, 0, sizeof(v));
            if (ConfigMgr_GetArrayCount(cfg, m->info->component, "CfgAT", &n) == 0) {
                if (n != 6) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sPhonebook_CheckDefValues(), the number of items in configuration parameter CfgAT is invalid.");
                } else {
                    for (i = 0; (i < n) & !err; i++)
                        if (Config_GetInt(cfg, m->info->component, "CfgAT", i, 0, 0x400, 0, &v[i]) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sPhonebook_CheckDefValues(), ConfigMgr_GetValueStringElem(CfgAT) failed.");
                        }
                    if (err == 0) {
                        m->cfgAt[0] = v[0];
                        m->cfgAt[1] = v[1];
                        m->cfgAt[2] = v[2];
                        m->cfgAt[3] = v[3];
                        m->cfgAt[4] = v[4];
                        m->cfgAt[5] = v[5];
                    }
                }
            }
        }
        if (err == 0) {
            unsigned int n;
            int v[2];

            n = 0;
            StarRec_PAL_memset(v, 0, sizeof(v));
            if (ConfigMgr_GetArrayCount(cfg, m->info->component, "CfgIRMC", &n) == 0) {
                if (n != 2) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sPhonebook_CheckDefValues(), the number of items in configuration parameter CfgIRMC is invalid.");
                } else {
                    for (i = 0; (i < n) & !err; i++)
                        if (Config_GetInt(cfg, m->info->component, "CfgIRMC", i, 0, 0x400, 0, &v[i]) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sPhonebook_CheckDefValues(), ConfigMgr_GetValueStringElem(CfgIRMC) failed.");
                        }
                    if (err == 0) {
                        m->cfgIrmc[0] = v[0];
                        m->cfgIrmc[1] = v[1];
                    }
                }
            }
        }
        if (err == 0) {
            unsigned int n;
            int v[2];

            n = 0;
            StarRec_PAL_memset(v, 0, sizeof(v));
            if (ConfigMgr_GetArrayCount(cfg, m->info->component, "CfgFBUS", &n) == 0) {
                if (n != 2) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sPhonebook_CheckDefValues(), the number of items in configuration parameter CfgFBUS is invalid.");
                } else {
                    for (i = 0; (i < n) & !err; i++)
                        if (Config_GetInt(cfg, m->info->component, "CfgFBUS", i, 0, 0x400, 0, &v[i]) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sPhonebook_CheckDefValues(), ConfigMgr_GetValueStringElem(CfgFBUS) failed.");
                        }
                    if (err == 0) {
                        m->cfgFbus[0] = v[0];
                        m->cfgFbus[1] = v[1];
                    }
                }
            }
        }
        if (err == 0) {
            unsigned int n;
            int v[2];

            n = 0;
            StarRec_PAL_memset(v, 0, sizeof(v));
            if (ConfigMgr_GetArrayCount(cfg, m->info->component, "CfgAccAT", &n) == 0) {
                if (n != 2) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sPhonebook_CheckDefValues(), the number of items in configuration parameter CfgAccAT is invalid.");
                } else {
                    for (i = 0; (i < n) & !err; i++)
                        if (Config_GetInt(cfg, m->info->component, "CfgAccAT", i, 0, 0x400, 0, &v[i]) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sPhonebook_CheckDefValues(), ConfigMgr_GetValueStringElem(CfgAccAT) failed.");
                        }
                    if (err == 0) {
                        m->cfgAccAt[0] = v[0];
                        m->cfgAccAt[1] = v[1];
                    }
                }
            }
        }
        if (err != 1) {
            const char *prio;
            unsigned long prioLen;

            if (ConfigMgr_GetValueString(cfg, "DSS", "DownloadPriority", &prio, &prioLen) == 0)
                for (i = 0; i < 7; i++)
                    if (prioLen == StarRec_PAL_strlen(prioTab[i].name)
                        && StarRec_PAL_memcmp(prio, prioTab[i].name, prioLen) == 0) {
                        m->prio = prioTab[i].val;
                        break;
                    }
        }
    }
    return err;
}

int Phonebook_Init(struct Phonebook **pp, void *owner, void *cfg, struct PhonebookInfo *info)
{
    int ret = 0;
    struct Phonebook *m;
    unsigned int i;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_malloc(sizeof(struct Phonebook))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(owner, "Phonebook_Init(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(m, 0, sizeof(struct Phonebook));
        m->info = info;
        m->owner = owner;
        StarRec_PAL_strcpy(m->profile, "default");
        m->state1 = 1;
        m->state2 = 2;
        m->prio = 3;
        m->state3 = 3;
        StarRec_PAL_strcpy(m->region, "EUROPE");
        m->x828 = 0;
        for (i = 0; i < 7; i++) {
            m->storages[i].state = m->state3;
            m->storages[i].id = -1;
        }
        for (i = 0; i < 13; i++) {
            m->slotA[i].state = m->state1;
            m->slotA[i].id = -1;
            m->slotA[i].valid = 1;
            m->slotB[i].state = m->state1;
            m->slotB[i].id = -1;
            m->slotB[i].valid = 1;
        }
        m->slotA[6].valid = m->slotB[6].valid = 0;
        if (m->info->service == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Phonebook_Init(), invalid service name.");
        } else if (m->info->component == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Phonebook_Init(), invalid component name.");
        } else if (sPhonebook_CheckDefValues(m, cfg) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Phonebook_Init(),sPhoneCtrl_CheckDefValues() failed.");
        } else if (GCFMsgMgr_Init(&m->gcfMsgMgr, m->gcfQueueSize, "Phonebook_GCFMsgMgrThread", m->prio) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Phonebook_Init(), GCFMsgMgr_Init() failed.");
        } else if (SharedMemAccess_Create(&m->sharedMem, 4, 0) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Phonebook_Init(), function call SharedMemAccess_Init() failed.");
        } else if (SysCallMgr_Init(&m->sysCallMgr, owner, 4, 1000, 1) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Phonebook_Init(), sPhoneCtrl_RegisterCallbacks() failed.");
        } else if (EventMgr_Init(&m->eventMgr, owner) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Phonebook_Init(), function call EventMgr_Init() failed.");
        } else if (StarRec_PAL_MutexInit(&m->mutex) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Phonebook_Init(), function call StarRec_PAL_MutexInit() failed.");
        } else if (MsgQueue_Init(&m->mq.queue, m->inQueueSize) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Phonebook_Init(), function call MsgQueue_Init() failed.");
        } else if (GCFStrArray_Init(&m->strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Phonebook_Init(), function call GCFStrArray_Init() failed.");
        } else if (MsgQueue_Init(&m->threadQueue, 4) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Phonebook_Init(), function call MsgQueue_Init(2) failed.");
        } else if (StarRec_PAL_ThreadInit(&m->thread, "sPhonebook_ProcessBgDlThread", m->prio) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Phonebook_Init(), function call StarRec_PAL_ThreadInit() failed.");
        } else if (StarRec_PAL_ThreadCreate(m->thread, Phonebook_BckGrndDwnldWorkerThread, m) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "Phonebook_Init(), function call StarRec_PAL_ThreadCreate() failed.");
        } else if (Phonebook_RegisterCallbacks(m) == 1) {
            ret = 1;
            CDispatcher_SendError2Router(owner,
                "Phonebook_Init(), function call Phonebook_RegisterCallbacks() failed.");
        } else
            *pp = m;
        if (ret != 0)
            Phonebook_DeInit(pp);
    }
    return ret;
}
