/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
typedef struct {
    char *buf;
    int len;
    int size;
    int pos;
} dynstring_t;

struct MediaCtrlInfo {
    const char *service;
    const char *component;
};

struct MediaCtrlInst {
    int used;
    char name[0x40];
    int type;
    int dispos;
    unsigned long codecType;
    char codecFeature[0x40];
    char audioConf[0x40];
    unsigned long autoConnect;
    char padd4[0x154 - 0xd4];
    int a2dpState;
    int a2dpStreaming;
    int avrcpState;
    int f160;
    int f164;
    int f168;
    int f16c;
    int f170;
    char pad174[0x180 - 0x174];
    int a2dpSupported;
    int avrcpSupported;
    int f188;
    char addr[0x1a0 - 0x18c];
};

struct CDispatcher;
struct MediaCtrl {
    struct CDispatcher *owner;
    void *info;
    int closing;
    void *mutex;
    unsigned int count;
    struct MediaCtrlInst *inst;
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *eventMgr;
    unsigned long timeslice;
    unsigned long initCallId;
    char *sendDest;
};

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *memset(void *d, int c, unsigned int n) __asm__("memset");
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
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_GetNumOfItems(void *a, unsigned long *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int dynstring_init(dynstring_t **ds) __asm__("dynstring_init");
int dynstring_deInit(dynstring_t **ds) __asm__("dynstring_deInit");
int dynstring_append(dynstring_t *ds, const char *fmt, ...) __asm__("dynstring_append");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int SysCallMgr_Init(void **mgr, void *owner, int n, int timeout, int flags) __asm__("SysCallMgr_Init");
int EventMgr_Init(void **m, void *owner) __asm__("EventMgr_Init");
int MCtrl_GetMediaTypeID(const char *s, int *out) __asm__("FUN_081fb908");
int MCtrl_GetMediaDispositionID(const char *s, int *out) __asm__("FUN_081fb978");
int MCtrl_RegisterCallbacks(struct MediaCtrl *m) __asm__("FUN_081fba90");
int MediaCtrl_DeInit(struct MediaCtrl **pp) __asm__("FUN_081faae4");
int MediaCtrl_Init(struct MediaCtrl **pp, void *owner, void *cfg, struct MediaCtrlInfo *info) __asm__("FUN_081fac3c");

static __inline__ int sMCtrl_IsNumber(const char *p, unsigned int len)
{
    int ok = 1;
    unsigned int i = 0;

    if (p == 0)
        ok = 0;
    else if (len == 0)
        ok = 0;
    else
        while ((i < len) & (ok == 1)) {
            ok = p[i] >= '0' && p[i] <= '9';
            i++;
        }
    return ok;
}

static __inline__ int sMCtrl_GetInstanceNames(struct MediaCtrl *const m, void *const cfg, void *list)
{
    int ret = 0;
    const char *value = 0;
    unsigned long count = 0;
    unsigned long len = 0;
    unsigned int i;
    unsigned int n;
    char buf[128] = "";
    char name[64] = "";

    if (m == 0)
        ret = 1;
    else if (cfg == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMCtrl_GetInstanceNames(), invalid parameter \"pConfigMgr\".");
    } else if (list == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMCtrl_GetInstanceNames(), invalid parameter \"pInstNameList\".");
    } else {
        switch (ConfigMgr_GetArrayCount(cfg, "MediaService", "SvcCompNameList", &count)) {
        case 0:
            break;
        case 9:
            StarRec_PAL_sprintf(buf, "sMCtrl_GetInstanceNames(), configuration entry %s.%s not found.", "MediaService",
                "SvcCompNameList");
            CDispatcher_SendInfo2Router(m->owner, buf);
            break;
        default:
            ret = 1;
            StarRec_PAL_sprintf(buf,
                "sMCtrl_GetInstanceNames(), function call ConfigMgr_GetNumValueElems(%s.%s) failed.", "MediaService",
                "SvcCompNameList");
            CDispatcher_SendInfo2Router(m->owner, buf);
        }
        if (ret == 0) {
            for (i = 0; (i < count) & (ret == 0); i++) {
                if (ConfigMgr_GetValueStringElem(cfg, "MediaService", "SvcCompNameList", i, &value, &len) != 0) {
                    ret = 1;
                    StarRec_PAL_sprintf(buf,
                        "sMCtrl_GetInstanceNames(), function call ConfigMgr_GetValueStringElem(%s.%s) failed.",
                        "MediaService", "SvcCompNameList");
                    CDispatcher_SendError2Router(m->owner, buf);
                } else if (len > 63) {
                    StarRec_PAL_sprintf(buf,
                        "sMCtrl_GetInstanceNames(), media instance name too long in configuration entry %s.%s.",
                        "MediaService", "SvcCompNameList");
                    CDispatcher_SendError2Router(m->owner, buf);
                } else {
                    n = StarRec_PAL_strlen("Media");
                    StarRec_PAL_memset(name, 0, sizeof(name));
                    StarRec_PAL_strncpy(name, value, len);
                    if (StarRec_PAL_strncmp(name, "Media", n) == 0
                        && sMCtrl_IsNumber(name + n, len - n) == 1
                        && GCFStrArray_Add(list, name) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sMCtrl_GetInstanceNames(), function call GCFStrArray_Add() failed.");
                    }
                }
            }
        }
    }
    return ret;
}

static __inline__ int sMCtrl_GetMediaProperties(struct MediaCtrl *const m, void *const cfg, struct MediaCtrlInst *inst,
                                                const char *instName)
{
    int ret = 0;
    const char *value;
    unsigned long len;

    value = 0;
    len = 0;
    if (m == 0)
        ret = 1;
    else if (cfg == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMCtrl_GetMediaProperties(), invalid parameter \"pConfigMgr\".");
    } else if (inst == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMCtrl_GetMediaProperties(), invalid parameter \"pInstData\".");
    } else if (instName == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMCtrl_GetMediaProperties(), invalid parameter \"pInstName\".");
    } else {
        StarRec_PAL_memset(inst->name, 0, sizeof(inst->name));
        inst->type = 0;
        inst->dispos = 0;
        inst->a2dpSupported = 0;
        inst->avrcpSupported = 0;
        inst->f16c = -1;
        inst->f170 = -1;
        inst->f164 = -1;
        inst->f168 = -1;
        inst->f188 = 0;
        inst->f160 = 0;
        inst->a2dpState = 0;
        inst->a2dpStreaming = 0;
        inst->avrcpState = 0;
        inst->used = ret == 1;
        if (ConfigMgr_GetValueStringDef(cfg, instName, "Name", instName, &value, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMCtrl_GetMediaProperties(), ConfigMgr_GetValueStringDef(Name) failed.");
        } else if (len > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sMCtrl_GetMediaProperties(), invalid media name string length.");
        } else
            StarRec_PAL_strncpy(inst->name, value, len);
        if (ret == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, instName, "Type", "MEDIA_TYPE_BT_PLAYER", &value, &len) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_GetMediaProperties(), ConfigMgr_GetValueStringDef(Type) failed.");
            } else if (MCtrl_GetMediaTypeID(value, &inst->type) == 1) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_GetMediaProperties(), function call MCtrl_GetMediaTypeID() failed.");
            } else
                switch (inst->type) {
                case 0:
                    inst->a2dpSupported = 0;
                    inst->avrcpSupported = 0;
                    break;
                case 1:
                    inst->a2dpSupported = 1;
                    inst->avrcpSupported = 1;
                    break;
                default:
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner, "sMCtrl_GetMediaProperties(), unknown type.");
                }
        }
        if (ret == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, instName, "Disposition", "MEDIA_DISPOS_DYNAMIC", &value, &len) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_GetMediaProperties(), ConfigMgr_GetValueStringDef(Disposition) failed.");
            } else if (MCtrl_GetMediaDispositionID(value, &inst->dispos) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_GetMediaProperties(), function call MCtrl_GetMediaDispositionID() failed.");
            }
        }
        if (ret == 0) {
            if (Config_GetInt(cfg, instName, "CodecType", 0, 0, 0x100, 0, &inst->codecType) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_GetMediaProperties(), ConfigMgr_GetValueStringDef(CodecType) failed.");
            }
        }
        if (ret == 0) {
            if (Config_GetInt(cfg, instName, "ControllerAutoConnect", 0, 0, 1, 1, &inst->autoConnect) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_GetMediaProperties(), ConfigMgr_GetValueStringDef(ControllerAutoConnect) failed.");
            }
        }
        if (ret == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, instName, "CodecFeature", "FFFF0230", &value, &len) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_GetMediaProperties(), ConfigMgr_GetValueStringDef(CodecFeature) failed.");
            } else if (len > 63) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_GetMediaProperties(), the  codec feature string value is too long.");
            } else
                StarRec_PAL_strncpy(inst->codecFeature, value, len);
        }
        if (ret == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, instName, "AudioConfig", "AudioConfigDefault", &value, &len) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_GetMediaProperties(), ConfigMgr_GetValueStringDef(AudioConfig) failed.");
            } else if (len > 63) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_GetMediaProperties(), the  audio config string value is too long.");
            } else
                StarRec_PAL_strncpy(inst->audioConf, value, len);
        }
    }
    return ret;
}

static __inline__ int sMCtrl_CheckDefValues(struct MediaCtrl *const m, void *const cfg)
{
    int err = 0;
    void *list;
    dynstring_t *ds;
    unsigned long val;
    const char *value;
    unsigned long len;
    unsigned long num;
    unsigned int i;
    unsigned int k;

    ds = 0;
    list = 0;
    value = 0;
    len = 0;
    val = 0;
    num = 0;
    k = 0;
    if (cfg == 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner, "sMCtrl_CheckDefValues(), invalid parameter \"pConfigMgr\".");
    } else if (GCFStrArray_Init(&list) != 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMCtrl_CheckDefValues(), function call GCFStrArray_Init(pMediaNameList) failed.");
    } else if (dynstring_init(&ds) != 0)
        CDispatcher_SendError2Router(m->owner, "sMCtrl_CheckDefValues(), function call dynstring_init() failed.");
    else {
        if (Config_GetInt(cfg, ((struct MediaCtrlInfo *)m->info)->component, "MediaCtrl_SysMgrTimeslice", 0, 50, 5000,
            1000, &val) != 0) {
            err = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMCtrl_CheckDefValues(), ConfigMgr_GetValueIntegerElemDef(MediaCtrl_SysMgrTimeslice) failed.");
        } else
            m->timeslice = val;
        if (err == 0) {
            if (Config_GetInt(cfg, ((struct MediaCtrlInfo *)m->info)->component, "MediaCtrl_SysMgrInitCallId", 0, 1,
                0x7fffffff, 500, &m->initCallId) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_CheckDefValues(), ConfigMgr_GetValueIntegerElemDef(MediaCtrl_SysMgrInitCallId) failed.");
            }
        }
        if (err == 0) {
            if (ConfigMgr_GetValueStringDef(cfg, ((struct MediaCtrlInfo *)m->info)->component, "SendDataDestination",
                "BSS_SendData", &value, &len) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(SendDataDestination) failed.");
            } else if (len == 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_CheckDefValues(), invalid string length of configuration parameter SendDataDestination.");
            } else if ((m->sendDest = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_CheckDefValues(), function call StarRec_PAL_calloc() failed.");
            } else {
                StarRec_PAL_memset(m->sendDest, 0, len + 1);
                StarRec_PAL_strncpy(m->sendDest, value, len);
            }
        }
        if (err == 0)
            err = sMCtrl_GetInstanceNames(m, cfg, list);
        if (err == 0) {
            if (GCFStrArray_GetNumOfItems(list, &num) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_CheckDefValues(), function call GCFStrArray_GetNumOfItems(pMediaNameList) failed.");
            } else if (num == 0)
                CDispatcher_SendInfo2Router(m->owner,
                    "Media controller doesn't support any mediaplayer, please check configuration.");
            else if ((m->inst = internStarRec_PAL_calloc(num, sizeof(struct MediaCtrlInst))) == 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_CheckDefValues(), function call StarRec_PAL_calloc() failed.");
            } else {
                m->count = num;
                StarRec_PAL_memset(m->inst, 0, num * sizeof(struct MediaCtrlInst));
            }
        }
        if (err == 0) {
            for (i = 0; i < num; i++) {
                if (GCFStrArray_Get(list, i, (char **)&value) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sMCtrl_CheckDefValues(), function call GCFStrArray_Get(pMediaNameList) failed.");
                } else if (sMCtrl_GetMediaProperties(m, cfg, &m->inst[k], value) == 1) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sMCtrl_CheckDefValues(), function call sMCtrl_GetMediaProperties() failed.");
                } else
                    k++;
            }
        }
        if (dynstring_append(ds, "Media controller support(s) the following instance(s):") != 0)
            CDispatcher_SendError2Router(m->owner, "sMCtrl_CheckDefValues(), dynstring_append(1) failed.");
        else {
            for (i = 0; i < m->count; i++) {
                if (m->inst[i].used == 0 && dynstring_append(ds, "  media=[%s]", m->inst[i].name) != 0) {
                    i = num;
                    CDispatcher_SendError2Router(m->owner, "sMCtrl_CheckDefValues(), dynstring_append(2) failed.");
                }
            }
            CDispatcher_SendInfo2Router(m->owner, ds->buf);
        }
    }
    if (ds != 0)
        dynstring_deInit(&ds);
    if (list != 0)
        GCFStrArray_DeInit(&list);
    return err;
}

int MediaCtrl_Init(struct MediaCtrl **pp, void *owner, void *cfg, struct MediaCtrlInfo *info)
{
    int ret = 0;
    struct MediaCtrl *m;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else {
        CDispatcher_SendInfo2Router(owner, "Media controller service component, revision=42, date=2006-04-19");
        if ((m = internStarRec_PAL_malloc(sizeof(struct MediaCtrl))) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "MediaCtrl_Init(), function call StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(m, 0, sizeof(struct MediaCtrl));
            m->timeslice = 5000;
            m->owner = owner;
            m->info = info;
            m->closing = 0;
            if (sMCtrl_CheckDefValues(m, cfg) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "MediaCtrl_Init(), function call sMCtrl_CheckDefValues() failed.");
            } else if (GCFMsgMgr_Init(&m->gcfMsgMgr, 10, "MediaCtrl_GCFMsgMgrThread", 3) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "MediaCtrl_Init(), function call GCFMsgMgr_Init() failed.");
            } else if (StarRec_PAL_MutexInit(&m->mutex) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "MediaCtrl_Init(), function call StarRec_PAL_MutexInit() failed.");
            } else if (SysCallMgr_Init(&m->sysCallMgr, owner, 4, m->timeslice, m->initCallId) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "MediaCtrl_Init(), function call SysCallMgr_Init() failed.");
            } else if (EventMgr_Init(&m->eventMgr, owner) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "MediaCtrl_Init(), function call EventMgr_Init() failed.");
            } else if (MCtrl_RegisterCallbacks(m) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner,
                    "MediaCtrl_Init(), function call MCtrl_RegisterCallbacks() failed.");
            } else
                *pp = m;
            if (ret != 0)
                MediaCtrl_DeInit(pp);
        }
    }
    return ret;
}
