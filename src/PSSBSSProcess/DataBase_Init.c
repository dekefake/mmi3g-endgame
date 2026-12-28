/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DB_plugin {
    int id;
    int (*fpInitFunc)(void *params);
    int (*fpDeInitFunc)(void);
    int f0c;
};

struct DataBaseInfo {
    const char *service;
    const char *component;
    struct DB_plugin *plugins;
};

struct DataBase {
    int persistent;
    char *filename;
    void *owner;
    struct DataBaseInfo *info;
    void *gcfMsgMgr;
    int opened;
    int prio;
};

struct DataBasePrio {
    int val;
    const char *name;
};

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *memset(void *d, int c, unsigned int n) __asm__("memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_memcmp(const void *a, const void *b, int n) __asm__("StarRec_PAL_memcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_remove(const char *path) __asm__("StarRec_PAL_remove");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, const char **value,
                                unsigned long *len) __asm__("ConfigMgr_GetValueStringDef");
int ConfigMgr_GetValueString(void *cfg, const char *section, const char *key, const char **value,
                             unsigned long *len) __asm__("ConfigMgr_GetValueString");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, long *out)
    __asm__("ConfigMgr_GetValueIntegerElemDef");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_RemoveAll(void *a) __asm__("GCFStrArray_RemoveAll");
int DataBase_RegisterCallbacks(struct DataBase *db) __asm__("FUN_080a58f0");
int DataBase_Open(void *args) __asm__("FUN_080a6284");
int DataBase_Exec(int cmd, void *in, void *out) __asm__("FUN_080a63d8");
int sDataBase_CloseDB(struct DataBase *db) __asm__("FUN_080a5228");
int DataBase_DeInit(struct DataBase **pdb) __asm__("FUN_080a527c");

int DataBase_Init(struct DataBase **pp, void *owner, void *cfg, struct DataBaseInfo *info) __asm__("FUN_080a5340");

const struct DataBasePrio prioTab[7] __asm__("d_082c47c0") = {
    { 0, "THREAD_PRIO_LOW_LEVEL_3" },
    { 1, "THREAD_PRIO_LOW_LEVEL_2" },
    { 2, "THREAD_PRIO_LOW_LEVEL_1" },
    { 3, "THREAD_PRIO_NORMAL" },
    { 4, "THREAD_PRIO_HIGH_LEVEL_1" },
    { 5, "THREAD_PRIO_HIGH_LEVEL_2" },
    { 6, "THREAD_PRIO_HIGH_LEVEL_3" },
};

static __inline__ int sDataBase_CheckDefValues(struct DataBase *m, void *cfg)
{
    int err = 0;
    long val;
    const char *value;
    unsigned long len;
    unsigned int i;

    val = 0;
    value = 0;
    len = 0;
    if (cfg == 0) {
        err = 1;
        CDispatcher_SendError2Router(m->owner, "sDataBase_CheckDefValues(), invalid parameter \"pConfigMgr\".");
    } else {
        if (Config_GetInt(cfg, m->info->component, "Persistent", 0, 0, !err, 0, &val) != 0) {
            err = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataBase_CheckDefValues(), ConfigMgr_GetValueIntegerElemDef(Persistent) failed.");
        } else
            m->persistent = val;
        if (err == 0 && m->persistent != 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Filename", "database.dbf", &value, &len) != 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataBase_CheckDefValues(), ConfigMgr_GetValueStringDef(Filename) failed.");
            } else if ((m->filename = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
                err = 1;
                CDispatcher_SendError2Router(m->owner, "sDataBase_CheckDefValues(), StarRec_PAL_calloc failed.");
            } else
                StarRec_PAL_strncpy(m->filename, value, len);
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

static __inline__ int sDataBase_OpenDB(struct DataBase *db)
{
    int fail = 0;
    void *initParams;
    void *results;

    initParams = 0;
    results = 0;
    if (db == 0)
        fail = 1;
    else if (GCFStrArray_Init(&initParams) != 0) {
        fail = 1;
        CDispatcher_SendError2Router(db->owner, "sDataBase_OpenDB(), GCFStrArray_Init(pInitParamList) failed.");
    } else if (GCFStrArray_Init(&results) != 0) {
        fail = 1;
        CDispatcher_SendError2Router(db->owner, "sDataBase_OpenDB(), GCFStrArray_Init(pResultList) failed.");
    } else if (GCFStrArray_AddByInteger(initParams, db->persistent) != 0) {
        fail = 1;
        CDispatcher_SendError2Router(db->owner, "sDataBase_OpenDB(), GCFStrArray_AddByInteger() failed.");
    } else if (db->persistent == 1 && GCFStrArray_Add(initParams, db->filename) != 0) {
        fail = 1;
        CDispatcher_SendError2Router(db->owner, "sDataBase_OpenDB(), GCFStrArray_Add() failed.");
    }
    if (fail == 0) {
        if (DataBase_Open(initParams) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(db->owner, "sDataBase_OpenDB(), DB_BaseInit() failed.");
        } else {
            db->opened = 1;
            if (db->persistent == 1) {
                if (GCFStrArray_RemoveAll(initParams) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(db->owner, "sDataBase_OpenDB(), GCFStrArray_RemoveAll() failed.");
                } else if (DataBase_Exec(0, initParams, results) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(db->owner, "sDataBase_OpenDB(), DB_BaseExec(DB_BASE_VACUUM) failed.");
                }
            }
        }
    }
    if (initParams != 0)
        GCFStrArray_DeInit(&initParams);
    if (results != 0)
        GCFStrArray_DeInit(&results);
    return fail;
}

int DataBase_Init(struct DataBase **pp, void *owner, void *cfg, struct DataBaseInfo *info)
{
    int ret = 0;
    unsigned int tries;
    void *strArray;
    struct DataBase *m;
    struct DB_plugin *p;

    strArray = 0;
    tries = 0;
    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        return 0;
    CDispatcher_SendInfo2Router(owner, "Database service component, revision=16, date=2008-02-27");
    if ((m = internStarRec_PAL_malloc(sizeof(struct DataBase))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(owner, "DataBase_Init(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(m, 0, sizeof(struct DataBase));
        m->prio = 3;
        m->info = info;
        m->owner = owner;
        if (sDataBase_CheckDefValues(m, cfg) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DataBase_Init(), function call sPhoneCtrl_CheckDefValues() failed.");
        } else if (GCFMsgMgr_Init(&m->gcfMsgMgr, 10, "DB_GCFMsgMgrThread", m->prio) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DataBase_Init(), function call GCFMsgMgr_Init() failed.");
        } else if (GCFStrArray_Init(&strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DataBase_Init(), GCFStrArray_Init() failed.");
        } else if (DataBase_RegisterCallbacks(m) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(owner, "DataBase_Init(), phoneCtrl_RegisterCallbacks() failed.");
        } else
            while (tries < 2) {
                if (sDataBase_OpenDB(m) != 0) {
                    tries = 2;
                    ret = 1;
                    CDispatcher_SendError2Router(owner, "DataBase_Init(), function call sDataBase_OpenDB() failed.");
                } else if (m->opened == 0) {
                    tries = 2;
                    CDispatcher_SendInfo2Router(owner, "DataBase_Init(), database could not be opened.");
                } else {
                    for (p = m->info->plugins; p != 0;)
                        if (p->fpInitFunc != 0) {
                            if (p->fpInitFunc(strArray) != 0) {
    char buf[128] = "";
                                StarRec_PAL_sprintf(buf,
                                    "DataBase_Init(), function call pPlugin->fpInitFunc(%d) failed.", p->id);
                                p = 0;
                                ret = 1;
                                CDispatcher_SendError2Router(owner, buf);
                            } else
                                p++;
                        } else
                            p = 0;
                    if (ret == 1) {
                        for (p = m->info->plugins; p != 0;)
                            if (p->fpInitFunc != 0) {
                                p->fpDeInitFunc();
                                p++;
                            } else
                                p = 0;
                        if (sDataBase_CloseDB(m) != 0) {
                            tries = 2;
                            ret = 1;
                            CDispatcher_SendError2Router(owner,
                                "DataBase_Init(), function call sDataBase_CloseDB() failed.");
                        } else if (StarRec_PAL_remove(m->filename) != 0) {
                            tries = 2;
                            ret = 1;
                            CDispatcher_SendError2Router(owner, "DataBase_Init(), deleting of database file failed.");
                        } else {
                            CDispatcher_SendInfo2Router(owner, "DataBase_Init(), delete faulty database file.");
                            ret = 0;
                            tries++;
                        }
                    } else
                        tries = 2;
                }
            }
    }
    *pp = m;
    if (ret != 0)
        DataBase_DeInit(pp);
    if (strArray != 0)
        GCFStrArray_DeInit(&strArray);
    return 0;
}
