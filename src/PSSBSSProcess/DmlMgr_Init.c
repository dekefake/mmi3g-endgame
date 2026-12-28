/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dmldevlist.h"

struct DmlMgrInfo {
    const char *service;
    const char *component;
};

struct DmlMgrSeEntry {
    char data[658];
};

struct DmlMgr {
    void *owner;
    struct DmlMgrInfo *info;
    struct DmlMgrDeviceList *devList;
    struct DmlMgrSeEntry *seEntries;
    void *sysCallMgr;
    void *gcfMsgMgr;
    char seAddr[18];
    char pad2a[0x2c - 0x2a];
    unsigned int seCount;
    char *path;
    unsigned int maxEntries;
    int sysMgrInitCallId;
    unsigned int seMax;
};

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, char **value,
                                unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, void *out)
    __asm__("ConfigMgr_GetValueIntegerElemDef");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int SysCallMgr_Init(void **mgr, void *owner, int n, int timeout, int flags) __asm__("SysCallMgr_Init");
int DmlMgr_RegisterCallbacks(struct DmlMgr *m) __asm__("FUN_0804b9cc");
int DmlMgr_DeInit(struct DmlMgr **pp) __asm__("FUN_08049830");

struct DmlMgrDevice dml_unknownDevice __asm__("d_083d37b0");

int DmlMgr_Init(struct DmlMgr **pp, void *owner, void *cfg, struct DmlMgrInfo *info) __asm__("FUN_08049924");

static __inline__ int sDmlMgr_CheckDefValues(struct DmlMgr *m, void *cfg)
{
    int ret = 0;
    int maxEntries;
    char *value;
    unsigned int len;
    int retry;

    value = 0;
    maxEntries = 0;
    len = 0;
    retry = 0;
    if (cfg == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDmlMgr_CheckDefValues(), invalid parameter \"pConfigMgr\".");
    } else {
        if (Config_GetInt(cfg, m->info->component, "DmlMgr_DLMaxEntries", 0, 1, 0x200, 16, &maxEntries) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhoneCtrl_CheckDefValues(), ConfigMgr_GetValueIntegerElemDef(DML_MGR_KEY_DL_MAX_ENTRIES) failed.");
        } else
            m->maxEntries = maxEntries;
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "DmlMgr_DLFilename", "dml.dat", &value, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhoneCtrl_CheckDefValues(), ConfigMgr_GetValueStringDef(DML_MGR_KEY_DL_FILENAME) failed.");
        } else
            m->path = value;
        if (Config_GetInt(cfg, m->info->component, "PDmlMgr_SysMgrInitCallId", 0, 1, 0x7fffffff, 500,
            &m->sysMgrInitCallId)
            != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhoneCtrl_CheckDefValues(), ConfigMgr_GetValueIntegerElemDef(DML_MGR_KEY_SYSMGR_INIT_CALLID) failed.");
        }
        if (Config_GetInt(cfg, m->info->component, "DmlMgr_RetryCounterLimit", 0, 0, 0x7fffffff, 0, &retry) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhoneCtrl_CheckDefValues(), ConfigMgr_GetValueIntegerElemDef(DML_MGR_KEY_RETRY_COUNTER) failed.");
        } else
            m->seMax = retry;
    }
    return ret;
}

int DmlMgr_Init(struct DmlMgr **pp, void *owner, void *cfg, struct DmlMgrInfo *info)
{
    int ret = 0;
    struct DmlMgr *m;
    unsigned int i;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_malloc(sizeof(struct DmlMgr))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(owner, "DmlMgr_Init(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(m, 0, sizeof(struct DmlMgr));
        m->info = info;
        m->owner = owner;
        m->devList = 0;
        m->seEntries = 0;
        m->path = 0;
        m->sysMgrInitCallId = 0;
        m->seCount = 0;
        StarRec_PAL_strcpy(m->seAddr, "");
        dml_unknownDevice.addr[0] = 0;
        dml_unknownDevice.age = -1;
        dml_unknownDevice.nModels = 1;
        StarRec_PAL_strcpy(dml_unknownDevice.models[0].name, "UNDEFINED");
        StarRec_PAL_strcpy(dml_unknownDevice.models[0].info.vendor, "DML_VENDOR_UNDEFINED");
        StarRec_PAL_strcpy(dml_unknownDevice.models[0].info.model, "DML_MODEL_UNDEFINED");
        StarRec_PAL_strcpy(dml_unknownDevice.models[0].info.version, "DML_VERSION_UNDEFINED");
        dml_unknownDevice.nServices = 0;
        if (m->info->service == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DmlMgr_Init(), invalid service name.");
        } else if (m->info->component == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DmlMgr_Init(), invalid component name.");
        } else if (sDmlMgr_CheckDefValues(m, cfg) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DmlMgr_Init(), sPhoneCtrl_CheckDefValues() failed.");
        } else if (GCFMsgMgr_Init(&m->gcfMsgMgr, 10, "DMLMgr_GCFMsgMgrThread", 3) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), GCFMsgMgr_Init() failed.");
        } else if (DmlMgr_RegisterCallbacks(m) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), phoneCtrl_RegisterCallbacks() failed.");
        } else if (SysCallMgr_Init(&m->sysCallMgr, owner, 4, 1000, m->sysMgrInitCallId) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), sPhoneCtrl_RegisterCallbacks() failed.");
        } else if (DmlMgrDeviceList_Create(&m->devList, m->maxEntries) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), PCtrlPhoneDeviceList_Init() failed.");
        } else if (DmlMgrDeviceList_Load(m->devList, m->path) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), function call PCtrlPhoneDeviceList_Load() failed.");
        } else if ((m->seEntries = internStarRec_PAL_calloc(m->maxEntries, sizeof(struct DmlMgrSeEntry))) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "PhoneCtrl_Init(), StarRec_PAL_calloc() failed.");
        } else {
            for (i = 0; i < m->maxEntries; i++)
                StarRec_PAL_memset(&m->seEntries[i], 0, sizeof(struct DmlMgrSeEntry));
            *pp = m;
        }
        if (ret != 0)
            DmlMgr_DeInit(pp);
    }
    return ret;
}
