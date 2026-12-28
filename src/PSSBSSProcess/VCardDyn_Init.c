/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDynInfo {
    const char *service;
    const char *component;
};

struct PdiParserInfo {
    char pad00[0x14];
    int (*getPropertyId)(const char *name, int *id);
};

struct VCardDyn {
    void *owner;
    struct VCardDynInfo *info;
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *eventMgr;
    void *strArray;
    void *oaMgr;
    void *msgQueue;
    struct PdiParserInfo *pdi;
    void *strCodecMgr;
    char pad28[0x54 - 0x28];
    int f54;
    char pad58[0x74 - 0x58];
    char *dataBase;
    int vCardLimit;
    char dataAccess[64];
    char name[64];
    int gcfQueueSize;
    int importStep;
    int exportStep;
    unsigned int flowContinue;
    unsigned int flowStop;
    int assignedSet;
    char assignedDevice[64];
    unsigned char filter[47];
    int ignoreDuplicates;
};

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *memset(void *d, int c, unsigned int n) __asm__("memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, const char **value,
                                unsigned long *len) __asm__("ConfigMgr_GetValueStringDef");
int ConfigMgr_GetArrayCount(void *cfg, const char *sec, const char *key, unsigned long *count) __asm__("ConfigMgr_GetNumValueElems");
int ConfigMgr_GetValueStringElem(void *cfg, const char *section, const char *key, unsigned int i, const char **s,
                                 unsigned long *len) __asm__("ConfigMgr_GetValueStringElem");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, int *out)
    __asm__("ConfigMgr_GetValueIntegerElemDef");
int sVCardDyn_ParserInit(struct VCardDyn *vc) __asm__("FUN_0809d4b4");
int sVCardDyn_ParserDeInit(struct VCardDyn *vc) __asm__("FUN_0809bb4c");
int DataAccess_GetBuf(const char *name, void **val) __asm__("FUN_0806b070");
int ObjectAccessMgr_RegisterOpenedCB(void *mgr, void (*fn)(void *), void *arg) __asm__("FUN_0807a2c0");
void VCardDyn_EvtObjectAccessOpenedCB(void *pUserData) __asm__("FUN_0809d450");
int MsgQueue_Init(void **queue, int size) __asm__("MsgQueue_Init");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int SysCallMgr_Init(void **mgr, void *owner, int n, int timeout, int flags) __asm__("SysCallMgr_Init");
int EventMgr_Init(void **m, void *owner) __asm__("EventMgr_Init");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int VCardDyn_RegisterCallbacks(struct VCardDyn *m) __asm__("FUN_080a0afc");
int StarRec_StrCodecMgrInit(void **mgr, const void **codecs) __asm__("StarRec_StrCodecMgrInit");
int VCardDyn_DeInit(struct VCardDyn **pp) __asm__("FUN_0809adc4");

int VCardDyn_Init(struct VCardDyn **pp, void *owner, void *cfg, struct VCardDynInfo *info) __asm__("FUN_0809aefc");

void StarRec_NoneCodecEncode();
void StarRec_NoneCodecDecode();
void StarRec_HexCodecEncode();
void StarRec_HexCodecDecode();

const void *vcardDyn_codecs[] __asm__("d_0839eea4") = {
    "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode, "CODEC_HEX", StarRec_HexCodecEncode,
    StarRec_HexCodecDecode, 0, 0, 0
};

static __inline__ int sVCardDyn_GetConfigParams(struct VCardDyn *const m, void *const cfg)
{
    int err = 0;
    unsigned long len;
    const char *value;
    int val;
    unsigned long count;
    int id;
    unsigned char *filter;
    unsigned int i;
    int r;

    {
        const char **pv = &value;
        len = 0;
        *pv = 0;
    }
    val = 0;
    if (cfg == 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_GetConfigParams(), invalid parameter \"pConfigMgr\".");
    } else {
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Name", m->info->component, &value, &len) != 0) {
            err = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_GetConfigParams(), ConfigMgr_GetValueStringDef(Name) failed.");
        } else if (len > 63) {
            err = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_GetConfigParams(), VCard name too long (max. 63 characters).");
        } else
            StarRec_PAL_strncpy(m->name, value, len);
        if (err == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Database", "DEF_OADB", &value, &len) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetConfigParams(), function call ConfigMgr_GetValueStringDef(Database) failed.");
            } else if ((m->dataBase = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetConfigParams(), function call StarRec_PAL_calloc() failed.");
            } else {
                StarRec_PAL_memset(m->dataBase, 0, 4);
                StarRec_PAL_strncpy(m->dataBase, value, len);
            }
        }
        if (err == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "DataAccess", "", &value, &len) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetConfigParams(), ConfigMgr_GetValueStringDef( DataAccess) failed.");
            } else if (len > 63) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetConfigParams(), assigned Data Access name too long (max. 63 characters).");
            } else
                StarRec_PAL_strncpy(m->dataAccess, value, len);
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "GCFMsgQueueSize", 0, 1, 0x1000, 0x400, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetConfigParams(), ConfigMgr_GetValueIntegerElemDef(GCFMsgQueueSize) failed.");
            } else
                m->gcfQueueSize = val;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "vCardLimit", 0, 1, 10000, 10000, &m->vCardLimit) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(vCardLimit) failed.");
            }
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "ImportIncStepInfo", 0, 0, 0x7fffffff, 1, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(ImportIncStepInfo) failed.");
            } else
                m->importStep = val;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "ExportIncStepInfo", 0, 0, 0x7fffffff, 1, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(ExportIncStepInfo) failed.");
            } else
                m->exportStep = val;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "FlowControlContinueTreshold", 0, 0, 100, 80, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(FlowControlContinueTreshold) failed.");
            } else
                m->flowContinue = (unsigned int)(val * m->gcfQueueSize) / 100;
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "FlowControlStopTreshold", 0, 0, 100, 90, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetConfigParams(), function call ConfigMgr_GetValueIntegerElemDef(FlowControlStopTreshold) failed.");
            } else
                m->flowStop = (unsigned int)(val * m->gcfQueueSize) / 100;
        }
        if (err == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "AssignedDevice", "", &value, &len) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetConfigParams(), ConfigMgr_GetValueStringDef( AssignedDevice) failed.");
            } else if (len > 63) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetConfigParams(), assigned Data Access name too long (max. 63 characters).");
            } else if (len != 0) {
                StarRec_PAL_strncpy(m->assignedDevice, value, len);
                m->assignedSet = 1;
            }
        }
        if (err == 0) {
            filter = m->filter;
            if (StarRec_PAL_strcmp("", m->dataAccess) != 0) {
                count = 0;
    char buf[64] = "";
                StarRec_PAL_memset(filter, 0, sizeof(m->filter));
                r = ConfigMgr_GetArrayCount(cfg, m->dataAccess, "PropertyFilter", &count);
                switch (r) {
                case 9:
                    StarRec_PAL_memset(filter, 1, sizeof(m->filter));
                    break;
                default:
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_GetConfigParams(), ConfigMgr_GetNumValueElems(PropertyFilter) failed.");
                    break;
                case 0:
                    if (sVCardDyn_ParserInit(m) != 1) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_GetConfigParams(), VCardDyn_ParserInit() failed.");
                    } else {
                        for (i = 0; (err != 1) & (count > i); i++) {
                            if (ConfigMgr_GetValueStringElem(cfg, m->dataAccess, "PropertyFilter", i, &value,
                                &len) != 0) {
                                err = 1;
                                CDispatcher_SendError2Router(m->owner,
                                    "sVCardDyn_GetConfigParams(), ConfigMgr_GetValueStringElem(PropertyFilter) failed.");
                            } else if (len == 0) {
                                err = 1;
                                CDispatcher_SendError2Router(m->owner,
                                    "sVCardDyn_GetConfigParams(), cfg entry PropertyFilter must have at least one character.");
                            } else {
                                StarRec_PAL_memset(buf, 0, sizeof(buf));
                                StarRec_PAL_strncpy(buf, value, len);
                                if (StarRec_PAL_strcmp(buf, "NAME") == 0)
                                    filter[6] = 1;
                                else if (m->pdi->getPropertyId(buf, &id) != 0) {
                                    err = 1;
                                    CDispatcher_SendError2Router(m->owner,
                                        "sVCardDyn_GetConfigParams(), PDIParser_GetPropertyID() failed.");
                                } else
                                    filter[id] = 1;
                            }
                        }
                        filter[0] = 1;
                        filter[1] = 1;
                        filter[45] = 1;
                        filter[46] = 1;
                        if (sVCardDyn_ParserDeInit(m) != 1) {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sVCardDyn_GetConfigParams(), VCardDyn_ParserDeInit() failed.");
                        }
                    }
                    break;
                }
                value = 0;
                len = 0;
            } else
                StarRec_PAL_memset(filter, 1, sizeof(m->filter));
        }
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "IgnoreDuplicates", 0, 0, 1, 0, &val) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetConfigParams(), function call sVCardDyn_GetConfigParams(IgnoreDuplicates) failed.");
            } else
                m->ignoreDuplicates = val;
        }
    }
    return err;
}

int VCardDyn_Init(struct VCardDyn **pp, void *owner, void *cfg, struct VCardDynInfo *info)
{
    int ret = 0;
    struct VCardDyn *m;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_malloc(sizeof(struct VCardDyn))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(owner, "VCardDyn_Init(), function call StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(m, 0, sizeof(struct VCardDyn));
        m->owner = owner;
        m->info = info;
        m->f54 = 0;
        if (info->service == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCardDyn_Init(), service name not defined.");
        } else if (info->component == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCardDyn_Init(), service component name not defined.");
        } else if (sVCardDyn_GetConfigParams(m, cfg) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCardDyn_Init(), function call sVCardDyn_GetConfigParams() failed.");
        } else if (DataAccess_GetBuf(m->dataBase, &m->oaMgr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner,
                "VCardDyn_Init(), function call ObjectAccessMgr_GetObjectAccessCore() failed.");
        } else if (ObjectAccessMgr_RegisterOpenedCB(m->oaMgr, VCardDyn_EvtObjectAccessOpenedCB, m) != 1) {
            ret = 1;
            CDispatcher_SendError2Router(owner,
                "VCardDyn_Init(), function call ObjectAccessCore_AddOpenedEventListener() failed.");
        } else if (MsgQueue_Init(&m->msgQueue, 16) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCardDyn_Init(), function call MsgQueue_Init() failed.");
        } else if (GCFMsgMgr_Init(&m->gcfMsgMgr, m->gcfQueueSize, "VCardDyn_GCFMsgMgrThread", 3) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCardDyn_Init(), function call GCFMsgMgr_Init() failed.");
        } else if (SysCallMgr_Init(&m->sysCallMgr, owner, 4, 1000, 1) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCardDyn_Init(), function call SysCallMgr_Init() failed.");
        } else if (EventMgr_Init(&m->eventMgr, owner) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCardDyn_Init(), function call EventMgr_Init() failed.");
        } else if (GCFStrArray_Init(&m->strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCardDyn_Init(), function call GCFStrArray_Init() failed.");
        } else if (VCardDyn_RegisterCallbacks(m) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "VCardDyn_Init(), function call VCard_RegisterCallbacks() failed.");
        } else if (StarRec_StrCodecMgrInit(&m->strCodecMgr, vcardDyn_codecs) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "VCardDyn_Init(), function StarRec_StrCodecMgrInit() failed.");
        } else {
            m->pdi = 0;
            *pp = m;
        }
        if (ret != 0)
            VCardDyn_DeInit(pp);
    }
    return ret;
}
