/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
typedef struct {
    char *buf;
    int len;
    int size;
    int pos;
} dynstring_t;

struct DataCtrlInfo {
    const char *service;
    const char *component;
};

struct DataCtrl {
    void *owner;
    struct DataCtrlInfo *info;
    char sendDest[64];
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *list;
};

struct DataCtrlEntry {
    int type;
    char name[64];
    union {
        char assigned[64];
        struct {
            int a;
            int b;
        } v;
    } u;
    int dataType;
};

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *memset(void *d, int c, unsigned int n) __asm__("memset");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int ConfigMgr_GetArrayCount(void *cfg, const char *sec, const char *key, unsigned int *count) __asm__("ConfigMgr_GetNumValueElems");
int ConfigMgr_GetValueStringElem(void *cfg, const char *section, const char *key, unsigned int i, const char **s,
                                 unsigned long *len) __asm__("ConfigMgr_GetValueStringElem");

int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, const char **value,
                                unsigned long *len) __asm__("ConfigMgr_GetValueStringDef");
int StarRec_LL_init(void *list) __asm__("StarRec_LL_init");
int StarRec_LL_addLast(void *list, void *item) __asm__("StarRec_LL_addLast");
int StarRec_LL_getFirst(void *list, void *item) __asm__("StarRec_LL_getFirst");
int StarRec_LL_getNext(void *list, void *item) __asm__("StarRec_LL_getNext");
int DataType_fromStr(const char *s, int *out) __asm__("FUN_08060b7c");
int dynstring_init(dynstring_t **ds) __asm__("dynstring_init");
int dynstring_deInit(dynstring_t **ds) __asm__("dynstring_deInit");
int dynstring_append(dynstring_t *ds, const char *fmt, ...) __asm__("dynstring_append");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int SysCallMgr_Init(void **mgr, void *owner, int n, int timeout, int flags) __asm__("SysCallMgr_Init");
int DataCtrl_RegisterCallbacks(struct DataCtrl *m) __asm__("FUN_08060c94");
int DataCtrl_DeInit(struct DataCtrl **pp) __asm__("FUN_0805fe6c");

int DataCtrl_Init(struct DataCtrl **pp, void *owner, void *cfg, struct DataCtrlInfo *info) __asm__("FUN_0805ff84");

static __inline__ int sDataCtrl_CheckDefValues(struct DataCtrl *m, void *cfg)
{
    int err = 0;
    unsigned int count;
    const char *value;
    unsigned long len;
    unsigned int i;
    dynstring_t *dsPb;
    dynstring_t *dsVc;
    dynstring_t *dsDd;
    dynstring_t *dsSms;
    struct DataCtrlEntry *entry;
    unsigned int nPb;
    unsigned int nVc;
    unsigned int nDd;
    unsigned int nSms;

    len = 0;
    value = 0;
    dsPb = 0;
    dsVc = 0;
    dsDd = 0;
    dsSms = 0;
    count = 0;
    nPb = 0;
    nVc = 0;
    nDd = 0;
    nSms = 0;
    entry = 0;
    char key[64] = "";
    if (cfg == 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner, "sDataCtrl_CheckDefValues(), invalid parameter \"pConfigMgr\".");
    } else {
        switch (ConfigMgr_GetArrayCount(cfg, m->info->service, "SvcCompNameList", &count)) {
        case 0:
            for (i = 0; (i < count) & !err; i++) {
                if (ConfigMgr_GetValueStringElem(cfg, m->info->service, "SvcCompNameList", i, &value, &len) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDataCtrl_CheckDefValues(), ConfigMgr_GetValueStringElem(SvcCompNameList) failed.");
                } else if (len == 0) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDataCtrl_CheckDefValues(), SvcCompNameList entry must have at least one character.");
                } else if (len > 63) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDataCtrl_CheckDefValues(), service component name entry too long.");
                } else if (StarRec_PAL_strncmp("Phonebook", value, StarRec_PAL_strlen("Phonebook")) == 0) {
                    StarRec_PAL_memset(key, 0, sizeof(key));
                    StarRec_PAL_strncpy(key, value, len);
                    if (ConfigMgr_GetValueStringDef(cfg, key, "Name", key, &value, &len) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDataCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(Name) failed.");
                    } else if (len > 63) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDataCtrl_CheckDefValues(), invalid phone book name string length.");
                    } else if ((entry = internStarRec_PAL_malloc(sizeof(*entry))) == 0) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDataCtrl_CheckDefValues(), function call StarRec_PAL_malloc() failed.");
                    } else {
                        StarRec_PAL_memset(entry, 0, sizeof(*entry));
                        StarRec_PAL_strncpy(entry->name, value, len);
                        entry->type = 0;
                        if (ConfigMgr_GetValueStringDef(cfg, key, "Type", "DATA_TYPE_BT_PHONE", &value, &len) != 0) {
                            internStarRec_PAL_free(entry);
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDataCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(Type) failed.");
                        } else if (DataType_fromStr(value, &entry->dataType) == 1) {
                            internStarRec_PAL_free(entry);
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "Invalid configuration file entry: <phonebook>.Type, only the following values are allowed: DATA_TYPE_BT_PHONE, DATA_TYPE_NAD_PHONE, DATA_TYPE_UNDEFINED.");
                        } else if (ConfigMgr_GetValueStringDef(cfg, key, "AssignedPhone", "", &value, &len) != 0) {
                            internStarRec_PAL_free(entry);
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDataCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(AssignedPhone) failed.");
                        } else if (len > 63) {
                            internStarRec_PAL_free(entry);
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDataCtrl_CheckDefValues(), assigned phone name is too long.");
                        } else if (len == 0) {
                            internStarRec_PAL_free(entry);
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDataCtrl_CheckDefValues(), assigned phone name is empty.");
                        } else {
                            StarRec_PAL_strncpy(entry->u.assigned, value, len);
                            if (StarRec_LL_addLast(m->list, entry) != 0) {
                                internStarRec_PAL_free(entry);
                                err = 1;
                                CDispatcher_SendError2Router(m->owner,
                                    "sDataCtrl_CheckDefValues(), function call StarRec_LL_addLast() failed.");
                            } else
                                nPb++;
                        }
                    }
                } else if (StarRec_PAL_strncmp("DeviceData", value, StarRec_PAL_strlen("DeviceData")) == 0) {
                    StarRec_PAL_memset(key, 0, sizeof(key));
                    StarRec_PAL_strncpy(key, value, len);
                    if (ConfigMgr_GetValueStringDef(cfg, key, "Name", key, &value, &len) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDataCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(Name) failed.");
                    } else if (len > 63) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDataCtrl_CheckDefValues(), invalid phone book name string length.");
                    } else if ((entry = internStarRec_PAL_malloc(sizeof(*entry))) == 0) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDataCtrl_CheckDefValues(), function call StarRec_PAL_malloc() failed.");
                    } else {
                        StarRec_PAL_memset(entry, 0, sizeof(*entry));
                        StarRec_PAL_strncpy(entry->name, value, len);
                        entry->type = 2;
                        if (ConfigMgr_GetValueStringDef(cfg, key, "Type", "DATA_TYPE_BT_PHONE", &value, &len) != 0) {
                            internStarRec_PAL_free(entry);
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDataCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(Type) failed.");
                        } else if (DataType_fromStr(value, &entry->dataType) == 1) {
                            internStarRec_PAL_free(entry);
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "Invalid configuration file entry: <phonebook>.Type, only the following values are allowed: DATA_TYPE_BT_PHONE, DATA_TYPE_NAD_PHONE, DATA_TYPE_UNDEFINED.");
                        } else if (ConfigMgr_GetValueStringDef(cfg, key, "AssignedDevice", "", &value, &len) != 0) {
                            internStarRec_PAL_free(entry);
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDataCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(AssignedDevice) failed.");
                        } else if (len > 63) {
                            internStarRec_PAL_free(entry);
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDataCtrl_CheckDefValues(), assigned device name is too long.");
                        } else if (len == 0) {
                            internStarRec_PAL_free(entry);
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDataCtrl_CheckDefValues(), assigned device name is empty.");
                        } else {
                            StarRec_PAL_strncpy(entry->u.assigned, value, len);
                            if (StarRec_LL_addLast(m->list, entry) != 0) {
                                internStarRec_PAL_free(entry);
                                err = 1;
                                CDispatcher_SendError2Router(m->owner,
                                    "sDataCtrl_CheckDefValues(), function call StarRec_LL_addLast() failed.");
                            } else
                                nDd++;
                        }
                    }
                } else if (StarRec_PAL_strncmp("SMS", value, StarRec_PAL_strlen("SMS")) == 0) {
                    StarRec_PAL_memset(key, 0, sizeof(key));
                    StarRec_PAL_strncpy(key, value, len);
                    if (ConfigMgr_GetValueStringDef(cfg, key, "Name", key, &value, &len) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDataCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(Name) failed.");
                    } else if (len > 63) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDataCtrl_CheckDefValues(), invalid phone book name string length.");
                    } else if ((entry = internStarRec_PAL_malloc(sizeof(*entry))) == 0) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDataCtrl_CheckDefValues(), function call StarRec_PAL_malloc() failed.");
                    } else {
                        StarRec_PAL_memset(entry, 0, sizeof(*entry));
                        StarRec_PAL_strncpy(entry->name, value, len);
                        entry->type = 3;
                        if (ConfigMgr_GetValueStringDef(cfg, key, "AssignedDevice", "", &value, &len) != 0) {
                            internStarRec_PAL_free(entry);
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDataCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(AssignedDevice) failed.");
                        } else if (len > 63) {
                            internStarRec_PAL_free(entry);
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDataCtrl_CheckDefValues(), assigned device name is too long.");
                        } else if (len == 0) {
                            internStarRec_PAL_free(entry);
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDataCtrl_CheckDefValues(), assigned device name is empty.");
                        } else {
                            StarRec_PAL_strncpy(entry->u.assigned, value, len);
                            if (StarRec_LL_addLast(m->list, entry) != 0) {
                                internStarRec_PAL_free(entry);
                                err = 1;
                                CDispatcher_SendError2Router(m->owner,
                                    "sDataCtrl_CheckDefValues(), function call StarRec_LL_addLast() failed.");
                            } else
                                nSms++;
                        }
                    }
                } else if (StarRec_PAL_strncmp("VCard", value, StarRec_PAL_strlen("VCard")) == 0) {
                    StarRec_PAL_memset(key, 0, sizeof(key));
                    StarRec_PAL_strncpy(key, value, len);
                    if (ConfigMgr_GetValueStringDef(cfg, key, "Name", key, &value, &len) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDataCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(Name) failed.");
                    } else if (len > 63) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDataCtrl_CheckDefValues(), invalid vCard name string length.");
                    } else if ((entry = internStarRec_PAL_malloc(sizeof(*entry))) == 0) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDataCtrl_CheckDefValues(), function call StarRec_PAL_malloc() failed.");
                    } else {
                        StarRec_PAL_memset(entry, 0, sizeof(*entry));
                        entry->type = 1;
                        entry->u.v.a = -1;
                        entry->u.v.b = 0;
                        StarRec_PAL_strncpy(entry->name, value, len);
                        if (StarRec_LL_addLast(m->list, entry) != 0) {
                            internStarRec_PAL_free(entry);
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sDataCtrl_CheckDefValues(), function call StarRec_LL_addLast() failed.");
                        } else
                            nVc++;
                    }
                }
            }
            if (nPb == 0 && nVc == 0 && nDd == 0 && nSms == 0)
                CDispatcher_SendInfo2Router(m->owner,
                    "DataCtrl doesn't support any instance, please check configuration.");
            else {
                entry = 0;
                if (dynstring_init(&dsPb) != 0)
                    CDispatcher_SendError2Router(m->owner, "sDataCtrl_CheckDefValues(), dynstring_init(1) failed.");
                else if (dynstring_append(dsPb, "DataCtrl support(s) the following phone book instance(s):") != 0)
                    CDispatcher_SendError2Router(m->owner, "sDataCtrl_CheckDefValues(), dynstring_append(1) failed.");
                else if (dynstring_init(&dsVc) != 0)
                    CDispatcher_SendError2Router(m->owner, "sDataCtrl_CheckDefValues(), dynstring_init(2) failed.");
                else if (dynstring_append(dsVc, "DataCtrl support(s) the following vCard instance(s):") != 0)
                    CDispatcher_SendError2Router(m->owner, "sDataCtrl_CheckDefValues(), dynstring_append(2) failed.");
                else if (dynstring_init(&dsDd) != 0)
                    CDispatcher_SendError2Router(m->owner, "sDataCtrl_CheckDefValues(), dynstring_init(3) failed.");
                else if (dynstring_append(dsDd, "DataCtrl support(s) the following Device Data instance(s):") != 0)
                    CDispatcher_SendError2Router(m->owner, "sDataCtrl_CheckDefValues(), dynstring_append(3) failed.");
                else if (dynstring_init(&dsSms) != 0)
                    CDispatcher_SendError2Router(m->owner, "sDataCtrl_CheckDefValues(), dynstring_init(3) failed.");
                else if (dynstring_append(dsSms, "DataCtrl support(s) the following SMS instance(s):") != 0)
                    CDispatcher_SendError2Router(m->owner, "sDataCtrl_CheckDefValues(), dynstring_append(3) failed.");
                else if (StarRec_LL_getFirst(m->list, &entry) != 0)
                    CDispatcher_SendError2Router(m->owner, "sDataCtrl_CheckDefValues(), StarRec_LL_getFirst() failed.");
                else {
                    while (entry != 0) {
                        switch (entry->type) {
                        case 0:
                            if (dynstring_append(dsPb, "  %s(%s)", entry->name, entry->u.assigned) != 0)
                                CDispatcher_SendError2Router(m->owner,
                                    "sDataCtrl_CheckDefValues(), dynstring_append(3) failed.");
                            break;
                        case 1:
                            if (dynstring_append(dsVc, "  %s", entry->name) != 0)
                                CDispatcher_SendError2Router(m->owner,
                                    "sDataCtrl_CheckDefValues(), dynstring_append(3) failed.");
                            break;
                        case 2:
                            if (dynstring_append(dsDd, "  %s[%s]", entry->name, entry->u.assigned) != 0)
                                CDispatcher_SendError2Router(m->owner,
                                    "sDataCtrl_CheckDefValues(), dynstring_append(3) failed.");
                            break;
                        case 3:
                            if (dynstring_append(dsSms, "  %s[%s]", entry->name, entry->u.assigned) != 0)
                                CDispatcher_SendError2Router(m->owner,
                                    "sDataCtrl_CheckDefValues(), dynstring_append(3) failed.");
                            break;
                        }
                        entry = 0;
                        StarRec_LL_getNext(m->list, &entry);
                    }
                    CDispatcher_SendInfo2Router(m->owner, dsPb->buf);
                    CDispatcher_SendInfo2Router(m->owner, dsVc->buf);
                    CDispatcher_SendInfo2Router(m->owner, dsDd->buf);
                    CDispatcher_SendInfo2Router(m->owner, dsSms->buf);
                }
                if (dsPb != 0)
                    dynstring_deInit(&dsPb);
                if (dsVc != 0)
                    dynstring_deInit(&dsVc);
                if (dsDd != 0)
                    dynstring_deInit(&dsDd);
                if (dsSms != 0)
                    dynstring_deInit(&dsSms);
            }
            break;
        case 9:
            CDispatcher_SendInfo2Router(m->owner,
                "sDataCtrl_CheckDefValues(), no configuration entry found for \"SvcCompNameList\".");
            break;
        default:
            err = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataCtrl_CheckDefValues(), ConfigMgr_GetNumValueElems(SvcCompNameList) failed.");
        }
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "SendDataDestination", "", &value, &len) != 0) {
            err = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(DATA_CTRL_KEY_SEND_DATA_DESTINATION) failed.");
        } else if (len > 63) {
            err = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataCtrl_CheckDefValues(), send data system call name is too long (max. 64 characters).");
        } else
            StarRec_PAL_strncpy(m->sendDest, value, len);
    }
    return err;
}

int DataCtrl_Init(struct DataCtrl **pp, void *owner, void *cfg, struct DataCtrlInfo *info)
{
    int ret = 0;
    struct DataCtrl *m;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_malloc(sizeof(struct DataCtrl))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(owner, "DataCtrl_Init(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(m, 0, sizeof(struct DataCtrl));
        m->info = info;
        m->owner = owner;
        if (info->service == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DataCtrl_Init(), invalid service name.");
        } else if (info->component == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DataCtrl_Init(), invalid component name.");
        } else if (StarRec_LL_init(&m->list) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), StarRec_LL_init() failed.");
        } else if (sDataCtrl_CheckDefValues(m, cfg) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DataCtrl_Init(), sPhoneCtrl_CheckDefValues() failed.");
        } else if (GCFMsgMgr_Init(&m->gcfMsgMgr, 10, "DataCtrl_GCFMsgMgrThread", 3) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), GCFMsgMgr_Init() failed.");
        } else if (DataCtrl_RegisterCallbacks(m) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), phoneCtrl_RegisterCallbacks() failed.");
        } else if (SysCallMgr_Init(&m->sysCallMgr, owner, 4, 1000, 1) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), sPhoneCtrl_RegisterCallbacks() failed.");
        } else
            *pp = m;
        if (ret != 0)
            DataCtrl_DeInit(pp);
    }
    return ret;
}
