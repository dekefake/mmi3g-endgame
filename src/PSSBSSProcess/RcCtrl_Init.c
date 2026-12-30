/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "versions.h"
typedef struct {
    char *buf;
    int len;
    int size;
    int pos;
} dynstring_t;

struct RcInfo {
    const char *service;
    const char *component;
};

struct RcBits3 {
    unsigned int a : 1;
    unsigned int b : 1;
    unsigned int c : 1;
};

struct RcBits1 {
    unsigned int a : 1;
};

struct RcEntry {
    char name[0x40];
    int disp;
    char vendor[0x20];
    char model[0x20];
    int f84;
    int f88;
    struct RcBits3 f8c;
    struct RcBits3 f90;
    struct RcBits3 f94;
    struct RcBits3 f98;
    struct RcBits1 f9c;
    int fa0;
    int fa4;
    int fa8;
    int fac;
    int fb0;
    char padb4[0xf0 - 0xb4];
};

struct RcCtrl {
    void *owner;
    struct RcInfo *info;
    int f8;
    void *mutex;
    unsigned int count;
    struct RcEntry *rcs;
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *eventMgr;
    int timeslice;
    int initCallId;
    char *sendDest;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int ConfigMgr_GetArrayCount(void *cfg, const char *sec, const char *key, unsigned int *count) __asm__("ConfigMgr_GetNumValueElems");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, const char **value,
                                unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
int ConfigMgr_GetValueStringElem(void *cfg, const char *section, const char *key, unsigned int i, const char **s,
                                 unsigned int *len) __asm__("ConfigMgr_GetValueStringElem");
int Config_GetInt(void *cfg, const char *sec, const char *key, int flags, int min, int max, int def, void *out) __asm__("ConfigMgr_GetValueIntegerElemDef");
int EventMgr_Init(void **mgr, void *owner) __asm__("EventMgr_Init");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int RcCtrl_CreateRcSysCallNames(struct RcCtrl *m) __asm__("FUN_081038b8");
int RcCtrl_DeInit(struct RcCtrl **pp) __asm__("FUN_08101e80");
int RcCtrl_RegisterCallbacks(struct RcCtrl *m) __asm__("FUN_08102cac");
int RcCtrl_SwdlInit(struct RcEntry *rc) __asm__("FUN_081048d8");
int RcDispos_FromString(const char *s, int *out) __asm__("FUN_08102bb0");
int StarRec_PAL_MutexInit(void **mutex) __asm__("StarRec_PAL_MutexInit");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int SysCallMgr_Init(void **mgr, void *owner, int n, int timeout, int flags) __asm__("SysCallMgr_Init");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *memset(void *d, int c, unsigned int n) __asm__("memset");
int sprintf(char *s, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int dynstring_init(dynstring_t **ds) __asm__("dynstring_init");
int dynstring_deInit(dynstring_t **ds) __asm__("dynstring_deInit");
int dynstring_append(dynstring_t *ds, const char *fmt, ...) __asm__("dynstring_append");

int RcCtrl_Init(struct RcCtrl **pp, void *owner, void *cfg, struct RcInfo *info) __asm__("FUN_08102038");

static __inline__ int sRcCtrl_InitRc(struct RcEntry *rc)
{
    int ret = 0;

    if (rc == 0) {
        ret = 1;
    } else {
        StarRec_PAL_memset(rc->name, 0, 0x40);
        rc->disp = 0;
        StarRec_PAL_memset(rc->vendor, 0, 0x20);
        StarRec_PAL_memset(rc->model, 0, 0x20);
        rc->fa4 = -1;
        rc->f9c.a = 0;
        rc->fa0 = -1;
        rc->f84 = 0;
        rc->f88 = 0;
        rc->f8c.b = 0;
        rc->f8c.a = 0;
        rc->f8c.c = 0;
        rc->fa8 = 0;
        rc->fac = 0;
        rc->fb0 = 0;
        rc->f90.b = 0;
        rc->f90.a = 0;
        rc->f90.c = 0;
        rc->f94.b = 0;
        rc->f94.a = 0;
        rc->f94.c = 0;
        rc->f98.b = 0;
        rc->f98.a = 0;
        rc->f98.c = 0;
        RcCtrl_SwdlInit(rc);
    }
    return ret;
}

static __inline__ int sRcCtrl_CheckDefValues(struct RcCtrl *m, void *cfg)
{
    int err = 0;
    int tmp;
    const char *value = 0;
    char key[64] = "";
    unsigned int len;
    unsigned int count;
    unsigned int i;
    unsigned int nrc;
    unsigned int j;
    dynstring_t *ds;
    int r;

    nrc = 0;
    count = 0;
    len = 0;
    tmp = 0;
    ds = 0;
    if (cfg == 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner, "sRcCtrl_CheckDefValues(), invalid parameter \"pConfigMgr\".");
    } else if (err == 0) {
        if (Config_GetInt(cfg, m->info->component, "RcCtrl_SysMgrTimeslice", 0, 50, 5000, 1000, &tmp) != 0) {
            err = 1;
            CDispatcher_SendError2Router(m->owner,
                "sRcCtrl_CheckDefValues(), ConfigMgr_GetValueIntegerElemDef(RcCtrl_SysMgrTimeslice) failed.");
        } else
            m->timeslice = tmp;
        if (err == 0) {
            if (Config_GetInt(cfg, m->info->component, "RcCtrl_SysMgrInitCallId", 0, 1, 0x7fffffff, 500,
                &m->initCallId) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sRcCtrl_CheckDefValues(), ConfigMgr_GetValueIntegerElemDef(RcCtrl_SysMgrInitCallId) failed.");
            }
            if (err == 0) {
                if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "SendDataDestination", "BSS_SendData", &value,
                    &len) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sRcCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(SendDataDestination) failed.");
                } else if (len == 0) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sRcCtrl_CheckDefValues(), invalid string length of configuration parameter SendDataDestination.");
                } else if ((m->sendDest = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
                    err = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sRcCtrl_CheckDefValues(), function call StarRec_PAL_calloc() failed.");
                } else {
                    StarRec_PAL_memset(m->sendDest, 0, len + 1);
                    StarRec_PAL_strncpy(m->sendDest, value, len);
                }
                if (err == 0) {
                    r = ConfigMgr_GetArrayCount(cfg, m->info->service, "SvcCompNameList", &count);
                    if (r != 0) {
                        if (r == 9)
                            CDispatcher_SendInfo2Router(m->owner,
                                "sRcCtrl_CheckDefValues(), no configuration entry found for \"SvcCompNameList\".");
                        else {
                            err = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sRcCtrl_CheckDefValues(), ConfigMgr_GetNumValueElems(SvcCompNameList) failed.");
                        }
                    }
                    for (i = 0; i < count; i++) {
                        if (ConfigMgr_GetValueStringElem(cfg, m->info->service, "SvcCompNameList", i, &value,
                            &len) != 0) {
                            err = 1;
                            nrc = 0;
                            i = count;
                            CDispatcher_SendError2Router(m->owner,
                                "sRcCtrl_CheckDefValues(), ConfigMgr_GetValueStringElem(SvcCompNameList) failed.");
                        } else if (len == 0) {
                            err = 1;
                            nrc = 0;
                            i = count;
                            CDispatcher_SendError2Router(m->owner,
                                "sRcCtrl_CheckDefValues(), list entry SvcCompNameList must have at least one character.");
                        } else if (StarRec_PAL_strncmp(m->info->component, value, len) != 0)
                            nrc++;
                    }
                    if (nrc == 0)
                        CDispatcher_SendInfo2Router(m->owner,
                            "RcCtrl doesn't support any remotectrl, please check configuration.");
                    else if ((m->rcs = internStarRec_PAL_calloc(nrc, sizeof(struct RcEntry))) == 0) {
                        err = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sRcCtrl_CheckDefValues(), StarRec_PAL_calloc() failed.");
                    } else {
                        StarRec_PAL_memset(m->rcs, 0, nrc * sizeof(struct RcEntry));
                        m->count = nrc;
                        j = 0;
                        for (i = 0; i < count; i++) {
                            if (ConfigMgr_GetValueStringElem(cfg, m->info->service, "SvcCompNameList", i, &value,
                                &len) != 0) {
                                err = 1;
                                i = count;
                                CDispatcher_SendError2Router(m->owner,
                                    "sRcCtrl_CheckDefValues(), ConfigMgr_GetValueStringElem(SvcCompNameList) failed.");
                            } else if (StarRec_PAL_strncmp(m->info->component, value, len) != 0) {
                                if (len > 0x3f) {
                                    err = 1;
                                    i = count;
                                    CDispatcher_SendError2Router(m->owner,
                                        "sRcCtrl_CheckDefValues(), remotectrl name is too long (max. 64 characters).");
                                } else {
                                    StarRec_PAL_memset(key, 0, 0x40);
                                    StarRec_PAL_strncpy(key, value, len);
                                    if (sRcCtrl_InitRc(&m->rcs[j]) != 0) {
                                        err = 1;
                                        i = count;
                                        CDispatcher_SendError2Router(m->owner,
                                            "sRcCtrl_CheckDefValues(), sRcCtrl_InitRcData() failed.");
                                    } else if (ConfigMgr_GetValueStringDef(cfg, key, "Name", key, &value, &len) != 0) {
                                        err = 1;
                                        i = count;
                                        CDispatcher_SendError2Router(m->owner,
                                            "sRcCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(Name) failed.");
                                    } else
                                        StarRec_PAL_strncpy(m->rcs[j].name, value, len);
                                    if (err == 0) {
                                        if (ConfigMgr_GetValueStringDef(cfg, key, "Disposition", "RC_DISPOS_DYNAMIC",
                                            &value, &len) != 0) {
                                            err = 1;
                                            i = count;
                                            CDispatcher_SendError2Router(m->owner,
                                                "sRcCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(Type) failed.");
                                        } else if (RcDispos_FromString(value, &m->rcs[j].disp) != 0) {
                                            err = 1;
                                            i = count;
                                            CDispatcher_SendError2Router(m->owner,
                                                "sRcCtrl_CheckDefValues(), function call RcCtrl_GetRcTypeID() failed.");
                                        }
                                        if (err == 0) {
                                            if (ConfigMgr_GetValueStringDef(cfg, key, "DriverVendor", "", &value,
                                                &len) != 0) {
                                                err = 1;
                                                i = count;
                                                CDispatcher_SendError2Router(m->owner,
                                                    "sRcCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(DriverVendor) failed.");
                                            } else if (len > 0x1f) {
                                                err = 1;
                                                i = count;
                                                CDispatcher_SendError2Router(m->owner,
                                                    "sRcCtrl_CheckDefValues(), the remotectrl vendor string value is too long.");
                                            } else
                                                StarRec_PAL_strncpy(m->rcs[j].vendor, value, len);
                                            if (err == 0) {
                                                if (ConfigMgr_GetValueStringDef(cfg, key, "DriverModel", "", &value,
                                                    &len) != 0) {
                                                    err = 1;
                                                    i = count;
                                                    CDispatcher_SendError2Router(m->owner,
                                                        "sRcCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(DriverModel) failed.");
                                                } else if (len > 0x1f) {
                                                    err = 1;
                                                    i = count;
                                                    CDispatcher_SendError2Router(m->owner,
                                                        "sRcCtrl_CheckDefValues(), the remotectrl model string value is too long.");
                                                } else
                                                    StarRec_PAL_strncpy(m->rcs[j].model, value, len);
                                                if (err == 0 &&
                                                    Config_GetInt(cfg, key, "DriverVersion", 0, 0, 0x7fffffff, 0,
                                                        &m->rcs[j].f84) != 0) {
                                                    err = 1;
                                                    i = count;
                                                    CDispatcher_SendError2Router(m->owner,
                                                        "sRcCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(DriverVersion) failed.");
                                                }
                                            }
                                        }
                                    }
                                    j++;
                                }
                            }
                        }
                        for (i = 0; i < nrc; i++) {
                            for (j = i + 1; j < nrc; j++) {
                                if (StarRec_PAL_strcmp(m->rcs[j].name, m->rcs[i].name) == 0) {
                                    err = 1;
                                    i = nrc;
                                    j = nrc;
                                    CDispatcher_SendError2Router(m->owner,
                                        "sRcCtrl_CheckDefValues(), logical remotectrl names must be unique.");
                                }
                            }
                        }
                        if (dynstring_init(&ds) != 0)
                            CDispatcher_SendError2Router(m->owner,
                                "sRcCtrl_CheckDefValues(), dynstring_init() failed.");
                        else {
                            if (dynstring_append(ds, "RcCtrl support(s) the following remotectrl instance(s):") != 0)
                                CDispatcher_SendError2Router(m->owner,
                                    "sRcCtrl_CheckDefValues(), dynstring_append(1) failed.");
                            else {
                                for (i = 0; i < nrc; i++) {
                                    if (dynstring_append(ds, "  %s", m->rcs[i].name) != 0) {
                                        i = nrc;
                                        CDispatcher_SendError2Router(m->owner,
                                            "sRcCtrl_CheckDefValues(), dynstring_append(2) failed.");
                                    }
                                }
                                CDispatcher_SendInfo2Router(m->owner, ds->buf);
                            }
                            if (dynstring_deInit(&ds) != 0)
                                CDispatcher_SendError2Router(m->owner,
                                    "sRcCtrl_CheckDefValues(), dynstring_deInit() failed.");
                        }
                    }
                }
            }
        }
    }
    return err;
}

int RcCtrl_Init(struct RcCtrl **pp, void *owner, void *cfg, struct RcInfo *info)
{
    int ret = 0;
    struct RcCtrl *m;
    char buf[200];

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else {
        sprintf(buf, "Rc controller service component, revision=%u, date=%s", 26, PSS_BUILD_DATE);
        CDispatcher_SendInfo2Router(owner, buf);
        m = internStarRec_PAL_malloc(sizeof(struct RcCtrl));
        if (m == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "RcCtrl_Init(), StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(m, 0, sizeof(struct RcCtrl));
            m->info = info;
            m->owner = owner;
            m->timeslice = 5000;
            m->sysCallMgr = 0;
            m->rcs = 0;
            m->count = 0;
            m->initCallId = 0;
            m->mutex = 0;
            m->f8 = 0;
            if (sRcCtrl_CheckDefValues(m, cfg) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "RcCtrl_Init(), sRcCtrl_CheckDefValues() failed.");
            } else if (GCFMsgMgr_Init(&m->gcfMsgMgr, 10, "RCSS_Thread", 3) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "RcCtrl_Init(), GCFMsgMgr_Init() failed.");
            } else if (StarRec_PAL_MutexInit(&m->mutex) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "RcCtrl_Init(), StarRec_PAL_MutexInit() failed.");
            } else if (RcCtrl_CreateRcSysCallNames(m) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "RcCtrl_Init(), RcCtrl_CreateRcSysCallNames() failed.");
            } else if (RcCtrl_RegisterCallbacks(m) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "RcCtrl_Init(), RcCtrl_RegisterCallbacks() failed.");
            } else if (SysCallMgr_Init(&m->sysCallMgr, owner, 4, m->timeslice, m->initCallId) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "RcCtrl_Init(), SysCallMgr_Init() failed.");
            } else if (EventMgr_Init(&m->eventMgr, owner) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(owner, "RcCtrl_Init(), function call EventMgr_Init() failed.");
            } else
                *pp = m;
            if (ret != 0)
                RcCtrl_DeInit(pp);
        }
    }
    return ret;
}
