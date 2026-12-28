/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
typedef struct {
    char *buf;
    int len;
    int size;
    int pos;
} dynstring_t;

struct PhoneCtrlInfo {
    const char *service;
    const char *component;
};

struct PCtrlInst {
    int kind;
    char name[64];
    int type;
    int dispos;
    unsigned long atChannels;
    int f50;
    char vendor[32];
    char model[32];
    char version[32];
    char padb4[0x14c - 0xb4];
};

struct CDispatcher;
struct PhoneCtrl {
    struct CDispatcher *owner;
    struct PhoneCtrlInfo *info;
    const void *types;
    int stop;
    void *mutex;
    unsigned int count;
    struct PCtrlInst *inst;
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *eventMgr;
    unsigned long timeslice;
    unsigned long initCallId;
    char *sendDest;
    char *dunName;
    unsigned long scoConnectTimeout;
    unsigned long scoDisconnectTimeout;
    unsigned long scoConnectRetry;
    unsigned long scoConnectMode;
    void *thread;
    void *queue;
    int f50;
    int f54;
    int f58;
};

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_MutexInit(void **mutex) __asm__("StarRec_PAL_MutexInit");
int ConfigMgr_GetArrayCount(void *cfg, const char *sec, const char *key, unsigned long *count) __asm__("ConfigMgr_GetNumValueElems");
int ConfigMgr_GetValueStringElem(void *cfg, const char *section, const char *key, unsigned int i, const char **s, unsigned long *len) __asm__("ConfigMgr_GetValueStringElem");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, const char **value, unsigned long *len) __asm__("ConfigMgr_GetValueStringDef");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, unsigned long *out) __asm__("ConfigMgr_GetValueIntegerElemDef");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_GetNumOfItems(void *a, unsigned long *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, const char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int dynstring_init(dynstring_t **ds) __asm__("dynstring_init");
int dynstring_deInit(dynstring_t **ds) __asm__("dynstring_deInit");
int dynstring_append(dynstring_t *ds, const char *fmt, ...) __asm__("dynstring_append");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int SysCallMgr_Init(void **mgr, void *owner, int n, int timeout, int flags) __asm__("SysCallMgr_Init");
int EventMgr_Init(void **m, void *owner) __asm__("EventMgr_Init");
int MsgQueue_Init(void **queue, int size) __asm__("MsgQueue_Init");
int StarRec_PAL_ThreadInit(void **thread, const char *name, int prio) __asm__("StarRec_PAL_ThreadInit");
int StarRec_PAL_ThreadCreate(void *thread, void *(*func)(struct PhoneCtrl *), void *arg) __asm__("StarRec_PAL_ThreadCreate");
int PCtrl_GetPhoneTypeID(const char *s, int *value) __asm__("FUN_081495f8");
int PCtrl_GetPhoneDispositionID(const char *s, int *value) __asm__("FUN_08149630");
int PCtrl_GetModemTypeID(const char *s, int *value) __asm__("FUN_0814979c");
int PCtrl_GetModemDispositionID(const char *s, int *value) __asm__("FUN_081497d4");
int sPCtrl_InitInstData(struct PCtrlInst *inst, int keep) __asm__("FUN_0813f2cc");
int sPCtrl_GetInstanceNames(struct PhoneCtrl *m, void *cfg, const char *service, const char *ident, const char *key, void *list) __asm__("FUN_0813f394");
void *PCtrl_ProcessThread(struct PhoneCtrl *m) __asm__("FUN_0814399c");
int PhoneCtrl_RegisterCallbacks(struct PhoneCtrl *m) __asm__("FUN_08149908");
int PhoneCtrl_DeInit(struct PhoneCtrl **pp) __asm__("FUN_0813f0e0");
int PhoneCtrl_Init(struct PhoneCtrl **pp, void *owner, void *cfg, struct PhoneCtrlInfo *info) __asm__("FUN_0813f644");

struct PCtrlType {
    int id;
    const char *read;
    const char *write;
};

const struct PCtrlType phoneCtrl_types[] __asm__("d_08335f44") = {
    { 1, "BSS_HFP_Read", "BSS_HFP_Write" },
    { 2, "BSS_SPPCRD_Read", "BSS_SPPCRD_Write" },
    { 3, "BSS_SAP_Read", "BSS_SAP_Write" },
    { 4, "NetAccess_Read", "NetAccess_Write" },
    { 5, "BSS_DUN_Read", "BSS_DUN_Write" },
    { 6, "BSS_DUNGW_Read", "BSS_DUNGW_Write" },
    { 7, "NetAccess_Read", "NetAccess_Write" },
    { 0 },
};

static __inline__ int sPCtrl_GetPhoneProperties(struct PhoneCtrl *const m, void *const cfg, struct PCtrlInst *const inst,
                            const char *const instName)
{
    int ret = 0;
    const char *value = 0;
    unsigned long len = 0;
    unsigned long channels = 1;

    if (m == 0) {
        ret = 1;
    } else if (cfg == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_GetPhoneProperties(), invalid parameter \"pConfigMgr\".");
    } else if (inst == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_GetPhoneProperties(), invalid parameter \"pInstData\".");
    } else if (instName == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_GetPhoneProperties(), invalid parameter \"pInstName\".");
    } else if (sPCtrl_InitInstData(inst, 0) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPCtrl_GetPhoneProperties(), function call sPCtrl_InitInstData() failed.");
    } else {
        inst->kind = 0;
        if (ConfigMgr_GetValueStringDef(cfg, instName, "Name", instName, &value, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPCtrl_GetPhoneProperties(), ConfigMgr_GetValueStringDef(Name) failed.");
        } else if (len > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sPCtrl_GetPhoneProperties(), invalid phone name string length.");
        } else
            StarRec_PAL_strncpy(inst->name, value, len);
        if (ret == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, instName, "Type", "PHONE_TYPE_BT", &value, &len) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetPhoneProperties(), ConfigMgr_GetValueStringDef(Type) failed.");
            } else if (PCtrl_GetPhoneTypeID(value, &inst->type) == 1) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetPhoneProperties(), function call PCtrl_GetPhoneTypeID() failed.");
            }
        }
        if (ret == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, instName, "Disposition", "PHONE_DISPOS_DYNAMIC", &value, &len) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetPhoneProperties(), ConfigMgr_GetValueStringDef(Disposition) failed.");
            } else if (PCtrl_GetPhoneDispositionID(value, &inst->dispos) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetPhoneProperties(), function call PCtrl_GetPhoneDispositionID() failed.");
            }
        }
        if (ret == 0) {
            if (Config_GetInt(cfg, instName, "ATChannels", 0, 1, 2, 1, &channels) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetPhoneProperties(), ConfigMgr_GetValueIntegerElemDef(Disposition) failed.");
            } else
                inst->atChannels = channels;
        }
        if (ret == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, instName, "DriverVendor", "", &value, &len) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetPhoneProperties(), ConfigMgr_GetValueStringDef(DriverVendor) failed.");
            } else if (len > 31) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetPhoneProperties(), the phone vendor string value is too long.");
            } else
                StarRec_PAL_strncpy(inst->vendor, value, len);
        }
        if (ret == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, instName, "DriverModel", "", &value, &len) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetPhoneProperties(), ConfigMgr_GetValueStringDef(DriverModel) failed.");
            } else if (len > 31) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetPhoneProperties(), the phone model string value is too long.");
            } else
                StarRec_PAL_strncpy(inst->model, value, len);
        }
        if (ret == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, instName, "DriverVersion", "PHONE_VERSION_UNDEFINED", &value,
                &len) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetPhoneProperties(), ConfigMgr_GetValueStringDef(DriverVersion) failed.");
            } else if (len > 31) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetPhoneProperties(), the phone version string value is too long.");
            } else
                StarRec_PAL_strncpy(inst->version, value, len);
        }
    }
    return ret;
}

static __inline__ int sPCtrl_GetModemProperties(struct PhoneCtrl *const m, void *const cfg, struct PCtrlInst *const inst,
                            const char *const instName)
{
    int ret = 0;
    const char *value = 0;
    unsigned long len = 0;

    if (m == 0) {
        ret = 1;
    } else if (cfg == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_GetModemProperties(), invalid parameter \"pConfigMgr\".");
    } else if (inst == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_GetModemProperties(), invalid parameter \"pInstData\".");
    } else if (instName == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_GetModemProperties(), invalid parameter \"pInstName\".");
    } else if (sPCtrl_InitInstData(inst, 1) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPCtrl_GetModemProperties(), function call sPCtrl_InitInstData() failed.");
    } else {
        inst->kind = 1;
        if (ConfigMgr_GetValueStringDef(cfg, instName, "Name", instName, &value, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPCtrl_GetModemProperties(), ConfigMgr_GetValueStringDef(Name) failed.");
        } else if (len > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sPCtrl_GetModemProperties(), invalid phone name string length.");
        } else
            StarRec_PAL_strncpy(inst->name, value, len);
        if (ret == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, instName, "Type", "MODEM_TYPE_BT", &value, &len) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetModemProperties(), function call ConfigMgr_GetValueStringDef(Type) failed.");
            } else if (PCtrl_GetModemTypeID(value, &inst->type) == 1) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetModemProperties(), function call PCtrl_GetModemTypeID() failed.");
            }
        }
        if (ret == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, instName, "Disposition", "MODEM_DISPOS_DYNAMIC", &value, &len) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetModemProperties(), function call ConfigMgr_GetValueStringDef(Disposition) failed.");
            } else if (PCtrl_GetModemDispositionID(value, &inst->dispos) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_GetModemProperties(), function call PCtrl_GetModemDispositionID() failed.");
            }
        }
    }
    return ret;
}

static __inline__ int sPCtrl_CheckDefValues(struct PhoneCtrl *const m, void *const cfg)
{
    int err = 0;
    void *phones;
    void *modems;
    dynstring_t *ds;
    unsigned long val;
    const char *value;
    unsigned long len;
    unsigned long numPhones;
    unsigned long numModems;
    unsigned int i;
    unsigned int k;

    value = 0;
    len = 0;
    val = 0;
    ds = 0;
    phones = 0;
    modems = 0;
    numPhones = 0;
    numModems = 0;
    k = 0;
    if (cfg == 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_CheckDefValues(), invalid parameter \"pConfigMgr\".");
    } else if (GCFStrArray_Init(&phones) != 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPCtrl_CheckDefValues(), function call GCFStrArray_Init(pPhoneNameList) failed.");
    } else if (GCFStrArray_Init(&modems) != 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPCtrl_CheckDefValues(), function call GCFStrArray_Init(pModemNameList) failed.");
    } else if (dynstring_init(&ds) != 0)
        CDispatcher_SendError2Router(m->owner, "sPCtrl_CheckDefValues(), function call dynstring_init() failed.");
    else {
        if (Config_GetInt(cfg, m->info->component, "PhoneCtrl_SysMgrTimeslice", 0, 50, 5000, 1000, &val) != 0) {
            err = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPCtrl_CheckDefValues(), ConfigMgr_GetValueIntegerElemDef(PhoneCtrl_SysMgrTimeslice) failed.");
        } else
            m->timeslice = val;
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "PhoneCtrl_SysMgrInitCallId", 0, 1, 0x7fffffff, 500,
                &m->initCallId) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CheckDefValues(), ConfigMgr_GetValueIntegerElemDef(PhoneCtrl_SysMgrInitCallId) failed.");
            }
        }
        if (err == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "SendDataDestination", "BSS_SendData", &value,
                &len) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(SendDataDestination) failed.");
            } else if (len == 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CheckDefValues(), invalid string length of configuration parameter SendDataDestination.");
            } else if ((m->sendDest = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CheckDefValues(), function call StarRec_PAL_calloc() failed.");
            } else {
                StarRec_PAL_memset(m->sendDest, 0, len + 1);
                StarRec_PAL_strncpy(m->sendDest, value, len);
            }
        }
        if (err == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, "DunGW1", "Name", "DunGW1", &value, &len) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(Name) failed.");
            } else if (len == 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CheckDefValues(), invalid string length of configuration parameter Name.");
            } else if ((m->dunName = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CheckDefValues(), function call StarRec_PAL_calloc() failed.");
            } else {
                StarRec_PAL_memset(m->dunName, 0, len + 1);
                StarRec_PAL_strncpy(m->dunName, value, len);
            }
        }
        if (err == 0)
            err = sPCtrl_GetInstanceNames(m, cfg, "PhoneService", "Phone", "SvcCompNameList", phones);
        if (err == 0)
            err = sPCtrl_GetInstanceNames(m, cfg, "ModemService", "Modem", "SvcCompNameList", modems);
        if (err == 0) {
            if (GCFStrArray_GetNumOfItems(phones, &numPhones) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CheckDefValues(), function call GCFStrArray_GetNumOfItems(pPhoneNameList) failed.");
            } else if (GCFStrArray_GetNumOfItems(modems, &numModems) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CheckDefValues(), function call GCFStrArray_GetNumOfItems(pModemNameList) failed.");
            } else if (numPhones + numModems == 0)
                CDispatcher_SendInfo2Router(m->owner,
                    "Phone controller doesn't support any phone or modem, please check configuration.");
            else if ((m->inst = internStarRec_PAL_calloc(numPhones + numModems, sizeof(struct PCtrlInst))) == 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CheckDefValues(), function call StarRec_PAL_calloc() failed.");
            } else {
                m->count = numPhones + numModems;
                StarRec_PAL_memset(m->inst, 0, (numPhones + numModems) * sizeof(struct PCtrlInst));
            }
        }
        if (err == 0) {
            for (i = 0; i < numPhones; i++) {
                if (GCFStrArray_Get(phones, i, &value) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sPCtrl_CheckDefValues(), function call GCFStrArray_Get(pPhoneNameList) failed.");
                } else if (sPCtrl_GetPhoneProperties(m, cfg, &m->inst[k], value) == 1) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sPCtrl_CheckDefValues(), function call sPCtrl_GetPhoneProperties() failed.");
                } else
                    k++;
            }
        }
        if (err == 0) {
            for (i = 0; i < numModems; i++) {
                if (GCFStrArray_Get(modems, i, &value) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sPCtrl_CheckDefValues(), function call GCFStrArray_Get(pPhoneNameList) failed.");
                } else if (sPCtrl_GetModemProperties(m, cfg, &m->inst[k], value) == 1) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sPCtrl_CheckDefValues(), function call sPCtrl_GetModemProperties() failed.");
                } else
                    k++;
            }
        }
        if (dynstring_append(ds, "Phone controller support(s) the following instance(s):") != 0)
            CDispatcher_SendError2Router(m->owner, "sPCtrl_CheckDefValues(), dynstring_append(1) failed.");
        else {
            for (i = 0; i < m->count; i++) {
                switch (m->inst[i].kind) {
                case 0:
                    if (dynstring_append(ds, "  phone=[%s]", m->inst[i].name) != 0) {
                        i = numPhones;
                        CDispatcher_SendError2Router(m->owner, "sPCtrl_CheckDefValues(), dynstring_append(2) failed.");
                    }
                    break;
                case 1:
                    if (dynstring_append(ds, "  modem=[%s]", m->inst[i].name) != 0) {
                        i = numPhones;
                        CDispatcher_SendError2Router(m->owner, "sPCtrl_CheckDefValues(), dynstring_append(3) failed.");
                    }
                    break;
                }
            }
            CDispatcher_SendInfo2Router(m->owner, ds->buf);
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "SCOConnectTimeout", 0, 0, 3000, 15,
                &m->scoConnectTimeout) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CheckDefValues(), function call ConfigMgr_GetValueIntegerElemDef(SCOConnectTimeout) failed.");
            }
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "SCODisconnectTimeout", 0, 0, 3000, 15,
                &m->scoDisconnectTimeout) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CheckDefValues(), function call ConfigMgr_GetValueIntegerElemDef(SCODisconnectTimeout) failed.");
            }
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "SCOConnectMode", 0, 0, 2, 1, &m->scoConnectMode) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CheckDefValues(), function call ConfigMgr_GetValueIntegerElemDef(SCOConnectMode) failed.");
            }
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "SCOConnectRetry", 0, 1, 100, 2, &m->scoConnectRetry) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CheckDefValues(), function call ConfigMgr_GetValueIntegerElemDef(SCOConnectRetry) failed.");
            }
        }
    }
    if (ds != 0)
        dynstring_deInit(&ds);
    if (phones != 0)
        GCFStrArray_DeInit(&phones);
    if (modems != 0)
        GCFStrArray_DeInit(&modems);
    return err;
}

int PhoneCtrl_Init(struct PhoneCtrl **pp, void *owner, void *cfg, struct PhoneCtrlInfo *info)
{
    int ret = 0;
    struct PhoneCtrl *m;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else {
        CDispatcher_SendInfo2Router(owner,
            "Phone controller service component, //pss/release/p001, revision=81, date=2008-10-21");
        if ((m = internStarRec_PAL_malloc(sizeof(struct PhoneCtrl))) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), function call StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(m, 0, sizeof(struct PhoneCtrl));
            m->types = phoneCtrl_types;
            m->timeslice = 5000;
            m->owner = owner;
            m->info = info;
            m->f58 = 0;
            m->f50 = 0;
            m->f54 = 0;
            m->stop = 0;
            if (sPCtrl_CheckDefValues(m, cfg) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), function call sPCtrl_CheckDefValues() failed.");
            } else if (GCFMsgMgr_Init(&m->gcfMsgMgr, 10, "PhoneCtrl_GCFMsgMgrThread", 3) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), function call GCFMsgMgr_Init() failed.");
            } else if (StarRec_PAL_MutexInit(&m->mutex) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), function call StarRec_PAL_MutexInit() failed.");
            } else if (MsgQueue_Init(&m->queue, 256) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), function call MsgQueue_Init() failed.");
            } else if (StarRec_PAL_ThreadInit(&m->thread, "PCtrl_ProcessThread", 3) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), function call StarRec_PAL_ThreadInit() failed.");
            } else if (StarRec_PAL_ThreadCreate(m->thread, PCtrl_ProcessThread, m) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner,
                    "PhoneCtrl_Init(), function call StarRec_PAL_ThreadCreate() failed.");
            } else if (SysCallMgr_Init(&m->sysCallMgr, owner, 4, m->timeslice, m->initCallId) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), function call SysCallMgr_Init() failed.");
            } else if (EventMgr_Init(&m->eventMgr, owner) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), function call EventMgr_Init() failed.");
            } else if (PhoneCtrl_RegisterCallbacks(m) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner,
                    "PhoneCtrl_Init(), function call PCtrl_RegisterCallbacks() failed.");
            } else
                *pp = m;
            if (ret != 0)
                PhoneCtrl_DeInit(pp);
        }
    }
    return ret;
}
