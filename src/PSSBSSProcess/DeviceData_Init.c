/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceDataInfo {
    const char *service;
    const char *component;
};

struct DeviceData {
    void *owner;
    struct DeviceDataInfo *info;
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *gcfMsgMgr2;
    void *eventMgr;
    void *shm2;
    void *shm3;
    void *shm1;
    void *shm4;
    void *oaMgr;
    void *oaMgrSimuCS;
    char pad030[0x080 - 0x030];
    int f80;
    int f84;
    void *strArray;
    char pad08c[0x0e8 - 0x08c];
    unsigned int svcCount;
    void *msgQueue;
    char pad0f0[0x598 - 0x0f0];
    void *strArray2;
    char pad59c[0x5a0 - 0x59c];
    int gcfQueueSize;
    unsigned int inQueueSize;
    unsigned int fcContinue;
    unsigned int fcStop;
    char name[64];
    char dataAccess[64];
    char *database;
    char *databaseSimuCS;
    int dlTimeout;
    int blockSizeAT;
    int ddLimit;
    int contactsLimit;
    char region[0x688 - 0x648];
    int *svcOrder;
    int cfgAt[6];
    int cfgIrmc[2];
    int cfgFbus[2];
    int cfgSyncml[2];
    int cfgAccAt[2];
    int cfgPbftp[2];
    char simuAddr[0x6e0 - 0x6cc];
    int dlIncStep;
    int simuCsLimit;
    int supportSimuCs;
    int serviceFallback;
    char simDevice[64];
    int syncmlTimeout;
    char pad734[0x738 - 0x734];
    int irmcTimeout;
    int pbftpTimeout;
    int pbapTimeout;
    char pad744[0x748 - 0x744];
};

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *memset(void *d, int c, unsigned int n) __asm__("memset");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int ConfigMgr_GetArrayCount(void *cfg, const char *sec, const char *key, unsigned int *count) __asm__("ConfigMgr_GetNumValueElems");
int ConfigMgr_GetValueStringElem(void *cfg, const char *section, const char *key, unsigned int i, const char **s,
                                 unsigned int *len) __asm__("ConfigMgr_GetValueStringElem");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, const char **value,
                                unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, int *out)
    __asm__("ConfigMgr_GetValueIntegerElemDef");
enum Protocol { PROTOCOL_NONE };

int Protocol_fromStr(const char *s, enum Protocol *out) __asm__("FUN_08089cf8");
int DataAccess_GetBuf(const char *name, void **val) __asm__("FUN_0806b070");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int SharedMemAccess_Create(void **pp, unsigned int size, const void *init) __asm__("FUN_0805c7cc");
int SysCallMgr_Init(void **mgr, void *owner, int n, int timeout, int flags) __asm__("SysCallMgr_Init");
int EventMgr_Init(void **m, void *owner) __asm__("EventMgr_Init");
int MsgQueue_Init(void **queue, int size) __asm__("MsgQueue_Init");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int DeviceData_RegisterCallbacks(struct DeviceData *m) __asm__("FUN_0808a1e8");
void DeviceData_EvtObjectAccessOpenedCB(void *pUserData) __asm__("FUN_0807f910");
void DeviceData_EvtObjectAccessSimuCSOpenedCB(void *pUserData) __asm__("FUN_0807f9b8");
int ObjectAccessCore_AddCallback(void *mgr, void (*fn)(void *), void *arg) __asm__("FUN_0807a2c0");
int DeviceData_DeInit(struct DeviceData **pp) __asm__("FUN_0807a48c");

int DeviceData_Init(struct DeviceData **pp, void *owner, void *cfg, struct DeviceDataInfo *info)
    __asm__("FUN_0807a6b4");

static __inline__ int sDeviceData_GetConfigParams(struct DeviceData *const m, void *cfg)
{
    int err = 0;
    const char *value;
    unsigned int len;
    int val;
    enum Protocol proto;
    unsigned int i;

    value = 0;
    proto = 0;
    len = 0;
    val = 0;
    char key[64] = "";
    if (cfg == 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_GetConfigParams(), invalid parameter \"pConfigMgr\".");
    } else {
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Name", m->info->component, &value, &len) != 0) {
            err = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueStringDef(Name) failed.");
        } else if (len > 63) {
            err = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_GetConfigParams(), device data  name too long (max. 63 characters).");
        } else
            StarRec_PAL_strncpy(m->name, value, len);
        if (err == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Database", "DEF_OADB", &value, &len) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueStringDef(Database) failed.");
            } else if ((m->database = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call StarRec_PAL_calloc() failed.");
            } else {
                StarRec_PAL_memset(m->database, 0, 4);
                StarRec_PAL_strncpy(m->database, value, len);
            }
        }
        if (err == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "DatabaseSimuCS", "DEF_OADB", &value, &len)
                != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueStringDef(DatabaseSimuCS) failed.");
            } else if ((m->databaseSimuCS = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call StarRec_PAL_calloc(2) failed.");
            } else {
                StarRec_PAL_memset(m->databaseSimuCS, 0, 4);
                StarRec_PAL_strncpy(m->databaseSimuCS, value, len);
            }
        }
        if (err == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "DataAccess", "", &value, &len) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueStringDef( DataAccess) failed.");
            } else if (len > 63) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), name of assigned Data Access is too long.");
            } else
                StarRec_PAL_strncpy(m->dataAccess, value, len);
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "DownloadIncStepInfo", 0, 0, 0x7fffffff, 1, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(DownloadTimeoutCounter) failed.");
            } else
                m->dlIncStep = val;
        }
        if (err == 0) {
            switch (ConfigMgr_GetArrayCount(cfg, m->info->component, "PreferredServiceOrder", &m->svcCount)) {
            case 9:
                m->svcCount = 1;
                if ((m->svcOrder = internStarRec_PAL_calloc(1, sizeof(int))) == 0) {
                    m->svcCount = 0;
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_GetConfigParams(), function call StarRec_PAL_calloc() failed.");
                } else
                    m->svcOrder[0] = 1;
                break;
            case 0:
                if ((m->svcOrder = internStarRec_PAL_calloc(m->svcCount, sizeof(int))) == 0) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_GetConfigParams(), function call StarRec_PAL_calloc() failed.");
                } else {
                    for (i = 0; (i < m->svcCount) & !err; i++) {
                        if (ConfigMgr_GetValueStringElem(cfg, m->info->component, "PreferredServiceOrder", i, &value,
                            &len) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueStringElem(PreferredServiceOrder) failed.");
                        } else if (len == 0) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_GetConfigParams(), PreferredServiceOrder entry must have at least one character.");
                        } else {
                            StarRec_PAL_memset(key, 0, sizeof(key));
                            StarRec_PAL_strncpy(key, value, len);
                            if (Protocol_fromStr(key, &proto) == 1) {
                                err = 1;
                                CDispatcher_SendError2Router(m->owner,
                                    "sDeviceData_GetConfigParams(), invalid service type (please check configuration file).");
                            } else
                                m->svcOrder[i] = proto;
                        }
                    }
                    if (err == 1)
                        m->svcCount = m->svcOrder[0] = 1;
                }
                break;
            }
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "DownloadTimeoutCounter", 0, 1, 0x7fffffff, 100, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(DownloadTimeoutCounter) failed.");
            } else
                m->dlTimeout = val;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "DownloadBlocksizeAT", 0, 1, 0x400, 10, &m->blockSizeAT) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), functoin call ConfigMgr_GetValueIntegerElemDef(DownloadBlocksizeAT) failed.");
            }
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "GCFMessageQueueSize", 0, 1, 0x1000, 0x400, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(GCFMessageQueueSize) failed.");
            } else
                m->gcfQueueSize = val;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "IncomingMessageQueueSize", 0, 0x80, 0x19000, 0x2800,
                &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(IncomingMessageQueueSize) failed.");
            } else
                m->inQueueSize = val;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "FlowControlContinueThreshold", 0, 0, 100, 40, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(FlowControlContinueThreshold) failed.");
            } else
                m->fcContinue = val * m->inQueueSize / 100;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "FlowControlStopThreshold", 0, 0, 100, 50, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(FlowControlStopThreshold) failed.");
            } else
                m->fcStop = val * m->inQueueSize / 100;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "DeviceDataLimit", 0, 1, 10000, 10000, &m->ddLimit) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(DeviceDataLimit) failed.");
            }
        }
        if (err == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "PBAPSimuAddress", "", &value, &len) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueStringDef( PBAPSimuAddress) failed.");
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
                        "sDeviceData_GetConfigParams(), the number of items in configuration parameter CfgAT is invalid.");
                } else {
                    for (i = 0; (i < n) & !err; i++)
                        if (Config_GetInt(cfg, m->info->component, "CfgAT", i, 0, 0x400, 0, &v[i]) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_GetConfigParams(), ConfigMgr_GetValueStringElem(CfgAT) failed.");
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
                        "sDeviceData_GetConfigParams(), the number of items in configuration parameter CfgIRMC is invalid.");
                } else {
                    for (i = 0; (i < n) & !err; i++)
                        if (Config_GetInt(cfg, m->info->component, "CfgIRMC", i, 0, 0x400, 0, &v[i]) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_GetConfigParams(), ConfigMgr_GetValueStringElem(CfgIRMC) failed.");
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
            if (ConfigMgr_GetArrayCount(cfg, m->info->component, "CfgPBFTP", &n) == 0) {
                if (n != 2) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_GetConfigParams(), the number of items in configuration parameter CfgPBFTP is invalid.");
                } else {
                    for (i = 0; (i < n) & !err; i++)
                        if (Config_GetInt(cfg, m->info->component, "CfgPBFTP", i, 0, 0x400, 0, &v[i]) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_GetConfigParams(), ConfigMgr_GetValueStringElem(CfgPBFTP) failed.");
                        }
                    if (err == 0) {
                        m->cfgPbftp[0] = v[0];
                        m->cfgPbftp[1] = v[1];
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
                        "sDeviceData_GetConfigParams(), the number of items in configuration parameter CfgFBUS is invalid.");
                } else {
                    for (i = 0; (i < n) & !err; i++)
                        if (Config_GetInt(cfg, m->info->component, "CfgFBUS", i, 0, 0x400, 0, &v[i]) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_GetConfigParams(), ConfigMgr_GetValueStringElem(CfgFBUS) failed.");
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
            switch (ConfigMgr_GetArrayCount(cfg, m->info->component, "CfgSYNCML", &n)) {
            case 9:
                m->cfgSyncml[0] = 3;
                m->cfgSyncml[1] = 30;
                break;
            case 0:
                if (n != 2) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_GetConfigParams(), the number of items in configuration parameter CfgSYNCML is invalid.");
                } else {
                    for (i = 0; (i < n) & !err; i++)
                        if (Config_GetInt(cfg, m->info->component, "CfgSYNCML", i, 0, 0x400, 0, &v[i]) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_GetConfigParams(), ConfigMgr_GetValueStringElem(CfgSYNCML) failed.");
                        }
                    if (err == 0) {
                        m->cfgSyncml[0] = v[0];
                        m->cfgSyncml[1] = v[1];
                    }
                }
                break;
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
                        "sDeviceData_GetConfigParams(), the number of items in configuration parameter CfgAccAT is invalid.");
                } else {
                    for (i = 0; (i < n) & !err; i++)
                        if (Config_GetInt(cfg, m->info->component, "CfgAccAT", i, 0, 0x400, 0, &v[i]) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_GetConfigParams(), ConfigMgr_GetValueStringElem(CfgAccAT) failed.");
                        }
                    if (err == 0) {
                        m->cfgAccAt[0] = v[0];
                        m->cfgAccAt[1] = v[1];
                    }
                }
            }
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "SupportSimuCallstacks", 0, 0, 1, 0, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(SupportSimuCallstacks) failed.");
            } else
                m->supportSimuCs = val;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "SimuCallstackLimit", 0, 1, 100, 100, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(SimuCallstackLimit) failed.");
            } else
                m->simuCsLimit = val;
        }
        if (err == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "AssignedSIMDevice", "", &value, &len) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueStringDef( AssignedSIMDevice) failed.");
            } else if (len > 63) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), name of assigned SIM device value is too long.");
            } else
                StarRec_PAL_strncpy(m->simDevice, value, len);
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "SyncMLSyncTimeout", 0, 0, 0x7fffffff, 90, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(SyncMLSyncTimeout) failed.");
            } else
                m->syncmlTimeout = val;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "ContactsSummationLimit", 0, 0, 100000, 100000,
                &m->contactsLimit)
                != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(ContactsSummationLimit) failed.");
            }
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "IRMCDownloadTimeout", 0, 0, 0x7fffffff, 90, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(IRMCDownloadTimeout) failed.");
            } else
                m->irmcTimeout = val;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "PBFTPDownloadTimeout", 0, 0, 0x7fffffff, 90, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(PBFTPDownloadTimeout) failed.");
            } else
                m->pbftpTimeout = val;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "PBAPDownloadTimeout", 0, 0, 0x7fffffff, 720, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(PBAPDownloadTimeout) failed.");
            } else
                m->pbapTimeout = val;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "ServiceFallback", 0, 0, 1, 0, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(ServiceFallback) failed.");
            } else
                m->serviceFallback = val;
        }
    }
    return err;
}

int DeviceData_Init(struct DeviceData **pp, void *owner, void *cfg, struct DeviceDataInfo *info)
{
    int ret = 0;
    struct DeviceData *m;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_calloc(1, sizeof(struct DeviceData))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(owner, "DeviceData_Init(), StarRec_PAL_malloc() failed.");
    } else {
        m->info = info;
        m->owner = owner;
        StarRec_PAL_strcpy(m->region, "EUROPE");
        m->f84 = m->f80 = 0;
        if (m->info->service == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DeviceData_Init(), invalid service name.");
        } else if (m->info->component == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DeviceData_Init(), invalid component name.");
        } else if (sDeviceData_GetConfigParams(m, cfg) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner,
                "DeviceData_Init(), function call sDeviceData_GetConfigParams() failed.");
        } else if (DataAccess_GetBuf(m->database, &m->oaMgr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner,
                "DeviceData_Init(), function call ObjectAccessMgr_GetObjectAccessCore(pDatabase) failed.");
        } else if (DataAccess_GetBuf(m->databaseSimuCS, &m->oaMgrSimuCS) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner,
                "DeviceData_Init(), function call ObjectAccessMgr_GetObjectAccessCore(pDatabaseSimuCS) failed.");
        } else if (GCFMsgMgr_Init(&m->gcfMsgMgr, m->gcfQueueSize, "DeviceData_GCFMsgMgrThread(1)", 1) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DeviceData_Init(1), function call GCFMsgMgr_Init() failed.");
        } else if (GCFMsgMgr_Init(&m->gcfMsgMgr2, 16, "DeviceData_GCFMsgMgrThread(2)", 1) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DeviceData_Init(2), function call GCFMsgMgr_Init() failed.");
        } else if (SharedMemAccess_Create(&m->shm2, 4, 0) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DeviceData_Init(), function call SharedMemAccess_Init(1) failed.");
        } else if (SharedMemAccess_Create(&m->shm3, 4, 0) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DeviceData_Init(), function call SharedMemAccess_Init(2) failed.");
        } else if (SharedMemAccess_Create(&m->shm1, 4, 0) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DeviceData_Init(), function call SharedMemAccess_Init(3) failed.");
        } else if (SharedMemAccess_Create(&m->shm4, 8, 0) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DeviceData_Init(), function call SharedMemAccess_Init(4) failed.");
        } else if (SysCallMgr_Init(&m->sysCallMgr, owner, 4, 1000, 1) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DeviceData_Init(), function call SysCallMgr_Init() failed.");
        } else if (EventMgr_Init(&m->eventMgr, owner) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DeviceData_Init(), function call EventMgr_Init() failed.");
        } else if (MsgQueue_Init(&m->msgQueue, m->inQueueSize) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DeviceData_Init(), function call MsgQueue_Init() failed.");
        } else if (GCFStrArray_Init(&m->strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DeviceData_Init(), function call GCFStrArray_Init(1) failed.");
        } else if (GCFStrArray_Init(&m->strArray2) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DeviceData_Init(), function call GCFStrArray_Init(2) failed.");
        } else if (DeviceData_RegisterCallbacks(m) == 1) {
            ret = 1;
            CDispatcher_SendError2Router(owner,
                "DeviceData_Init(), function call DeviceData_RegisterCallbacks() failed.");
        } else if (ObjectAccessCore_AddCallback(m->oaMgr, DeviceData_EvtObjectAccessOpenedCB, m) != 1) {
            ret = 1;
            CDispatcher_SendError2Router(owner,
                "DeviceData_Init(), function call ObjectAccessCore_AddOpenedEventListener(1) failed.");
        } else if (ObjectAccessCore_AddCallback(m->oaMgrSimuCS, DeviceData_EvtObjectAccessSimuCSOpenedCB, m) != 1) {
            ret = 1;
            CDispatcher_SendError2Router(owner,
                "DeviceData_Init(), function call ObjectAccessCore_AddOpenedEventListener(2) failed.");
        } else
            *pp = m;
        if (ret != 0)
            DeviceData_DeInit(pp);
    }
    return ret;
}
