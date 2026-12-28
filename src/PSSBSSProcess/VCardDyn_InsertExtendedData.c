/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
typedef struct {
    char *buf;
    int len;
    int size;
    int pos;
} dynstring_t;

struct Cmd {
    int pad0;
    char sub[0x24];
    char name[1];
};

struct DevData {
    int id;
    int pad04;
    char name[0x54];
};

struct ObjData {
    int id;
    int devId;
    int type;
    int hash;
    int pad[5];
};

struct VCardDyn {
    void *owner;
    void **cfg;
    char pad08[0x18 - 0x08];
    void *core;
    char pad1c[0x28 - 0x1c];
    int flags;
    char btaddr[0x40 - 0x2c];
    int pad40;
    int count;
    unsigned int recvCount;
    int devType;
    int objId;
    int devId;
    void **tmpPtr;
    char pad5c[0x70 - 0x5c];
    int hash;
    int pad74;
    int maxEntries;
    char pad7c[0x100 - 0x7c];
    unsigned int notifyStep;
    char pad104[0x110 - 0x104];
    int isBt;
    char btName[0x184 - 0x114];
    int dedup;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int sVCardDyn_Property(struct VCardDyn *m, struct Cmd *c) __asm__("FUN_080a3b14");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_GetAsInteger(void *a, int i, int *v) __asm__("GCFStrArray_GetAsInteger");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int ObjectAccessCore_DevProp_GetDevices(void *db, int dev, void *a, void *b, void *c) __asm__("FUN_08075420");
int ObjectAccessCore_Device_Add(void *db, int dev, struct DevData *out) __asm__("FUN_08074674");
int ObjectAccessCore_FreeTable(void *db, char **t) __asm__("FUN_0807a40c");
int ObjectAccessCore_GetTable(void *db, const char *sql, char ***r, int *nrow, int *ncol) __asm__("FUN_0807a354");
int ObjectAccessCore_OICmplx_Add(void *db, int obj, int n, void *a, int *out) __asm__("FUN_08077254");
int ObjectAccessCore_Object_Add(void *db, struct ObjData *obj) __asm__("FUN_08075924");
int ObjectAccessCore_Object_Delete(void *db, int id) __asm__("FUN_080760c4");
int ObjectAccessCore_Object_GetCount(void *db, int id, int type, int *cnt) __asm__("FUN_080757e4");
int StarRec_Crc32Update(int crc, const void *p, int len) __asm__("StarRec_Crc32Update");
int StarRec_PAL_atoi32(const char *s) __asm__("StarRec_PAL_atoi32");
void *StarRec_PAL_memset(void *p, int c, int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strncat(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncat");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
int VCardDyn_Received_Event(struct VCardDyn *m) __asm__("FUN_0809f20c");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *memset(void *p, int c, unsigned n) __asm__("memset");
int sVCardDyn_DevicePropertyAdd(struct VCardDyn *m, const char *k, const char *v) __asm__("FUN_080a2360");
int sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int dynstring_init(dynstring_t **ds) __asm__("dynstring_init");
int dynstring_deInit(dynstring_t **ds) __asm__("dynstring_deInit");
int dynstring_sprintf(dynstring_t *ds, const char *fmt, ...) __asm__("dynstring_sprintf");

int VCardDyn_InsertExtendedData(struct VCardDyn *const m, struct Cmd *const c) __asm__("FUN_080a4800");

static __inline__ int sVCardDyn_UpdateHashcodes(struct VCardDyn *const m, int id, int *found)
{
    int ret = 1;
    int nrow = 0;
    int ncol = 0;
    dynstring_t *ds = 0;
    char **tab = 0;
    int state = 1;

    if (m == 0) {
        ret = 4;
    } else if (id == 0) {
        ret = 4;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_UpdateHashcodes(), invalid parameter \"objectID\".");
    } else {
        do {
            switch (state) {
            case 1:
                *found = 0;
                state = 2;
                break;
            case 2:
                if (dynstring_init(&ds) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_UpdateHashcodes(), function failed: dynstring_init( &pDynStrSqlCommand )");
                    state = 0;
                } else if (dynstring_sprintf(ds, "update OBJECT set HASHCODE=%d where OBJECT_PID=%d;", m->hash,
                    id) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_UpdateHashcodes(), function failed: dynstring_sprintf(pDynStrSqlCommand,...)");
                    state = 0;
                } else if (ObjectAccessCore_GetTable(m->core, ds->buf, &tab, &nrow, &ncol) != 1) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_UpdateHashcodes(), function ObjectAccessCore_SQLExecute(1) failed:");
                    state = 0;
                } else {
                    ObjectAccessCore_FreeTable(m->core, tab);
                    if (m->dedup != 0)
                        state = 3;
                    else
                        state = 5;
                }
                break;
            case 3:
                if (dynstring_sprintf(ds, "SELECT COUNT(*) FROM OBJECT WHERE DEVICE_SID=%d AND HASHCODE=%d;", m->devId,
                    m->hash) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_UpdateHashcodes(), function failed: dynstring_sprintf(pDynStrSqlCommand, SELECT COUNT(*)...)");
                    state = 0;
                } else if (ds == 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner, "sVCardDyn_UpdateHashcodes(), pDynStrSqlCommand is null");
                    state = 0;
                } else if (ObjectAccessCore_GetTable(m->core, ds->buf, &tab, &nrow, &ncol) != 1) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_UpdateHashcodes(), function ObjectAccessCore_SQLExecute(2) failed:");
                    state = 0;
                } else if (ncol != 1 || nrow != 2) {
                    ret = 5;
                    ObjectAccessCore_FreeTable(m->core, tab);
                    CDispatcher_SendError2Router(m->owner, "sVCardDyn_UpdateHashcodes(), unexpected row/col number");
                    state = 0;
                } else {
                    int n = StarRec_PAL_atoi32(tab[1]);
                    ObjectAccessCore_FreeTable(m->core, tab);
                    if (n <= 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner, "sVCardDyn_UpdateHashcodes(), unexpected count");
                        state = 0;
                    } else if (n == 1) {
                        CDispatcher_SendInfo2Router(m->owner,
                            "sVCardDyn_UpdateHashcodes(): The imported vcard is unique (basing on hashcode)");
                        state = 5;
                    } else {
                        CDispatcher_SendInfo2Router(m->owner,
                            "sVCardDyn_UpdateHashcodes(): The imported vcard has duplicate(s) --> ignore it");
                        state = 4;
                    }
                }
                break;
            case 4:
                if (ObjectAccessCore_Object_Delete(m->core, id) != 1) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_UpdateHashcodes(), function ObjectAccessCore_Object_Delete() failed:");
                    state = 0;
                } else {
                    *found = 1;
                    state = 0;
                }
                break;
            case 5: {
                unsigned crc;
                char buf[0x40];

                if (dynstring_sprintf(ds,
                    "select DEVICE_PROPERTY_VALUE from DEVICE_PROPERTY where DEVICE_SID=%d and DEVICE_PROPERTY_NAME='%s';",
                    m->devId, "HASHCODE") != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_UpdateHashcodes(), function failed: dynstring_sprintf(pDynStrSqlCommand, select DEVICE_PROPERTY_VALUE...)");
                    state = 0;
                } else if (ds == 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner, "sVCardDyn_UpdateHashcodes(), pDynStrSqlCommand is null");
                    state = 0;
                } else if (ObjectAccessCore_GetTable(m->core, ds->buf, &tab, &nrow, &ncol) != 1) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_UpdateHashcodes(), function ObjectAccessCore_SQLExecute(3) failed:");
                    state = 0;
                } else if (nrow == 0) {
                    CDispatcher_SendInfo2Router(m->owner,
                        "sVCardDyn_UpdateHashcodes: the device has no associated HASHCODE property (old DB?)");
                    ObjectAccessCore_FreeTable(m->core, tab);
                    state = 0;
                } else if (nrow >= 3) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_UpdateHashcodes(), the device has more than 1 HASHCODE property");
                    ObjectAccessCore_FreeTable(m->core, tab);
                    state = 0;
                } else {
                    unsigned crc2;
                    memset(buf, 0, 0x40);
                    crc = StarRec_PAL_atoi32(tab[ncol]);
                    sprintf(buf, "%d", m->hash);
                    ObjectAccessCore_FreeTable(m->core, tab);
                    crc2 = StarRec_Crc32Update(crc, buf, StarRec_PAL_strlen(buf));
                    if (dynstring_sprintf(ds,
                        "update DEVICE_PROPERTY set DEVICE_PROPERTY_VALUE=%d where DEVICE_SID=%d and DEVICE_PROPERTY_NAME='HASHCODE';",
                        crc2, m->devId) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_UpdateHashcodes(), function failed: dynstring_sprintf(pDynStrSqlCommand, update DEVICE_PROPERTY...)");
                        state = 0;
                    } else if (ObjectAccessCore_GetTable(m->core, ds->buf, &tab, &nrow, &ncol) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_UpdateHashcodes(), function ObjectAccessCore_SQLExecute(4) failed:");
                        state = 0;
                    } else {
                        ObjectAccessCore_FreeTable(m->core, tab);
                        state = 0;
                    }
                }
                break;
            }
            default:
                CDispatcher_SendError2Router(m->owner, "sVCardDyn_UpdateHashcodes(), invalid state.");
                state = 0;
                break;
            }
        } while (state != 0);
        if (ds != 0)
            dynstring_deInit(&ds);
    }
    return ret;
}

static __inline__ int sVCardDyn_AnalyzeTypeVCard(struct VCardDyn *const m, struct Cmd *const c)
{
    int ret = 1;
    int found = 0;

    if (StarRec_PAL_strcmp("BEGIN", c->sub) == 0) {
        int ok = 1;
        void *a0 = 0;
        void *a1 = 0;
        void *a2 = 0;
        unsigned int a3 = 0;

        if (m->devId != 0) {
            ok = ret;
        } else {
            int *dev;
            if (GCFStrArray_Init(&a0) != 0) {
                ok = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetDeviceID(), function call GCFStrArray_Init(pPropNameList) failed.");
            } else if (GCFStrArray_Init(&a1) != 0) {
                ok = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetDeviceID(), function call GCFStrArray_Init(pDevPropValueList) failed.");
            } else if (GCFStrArray_Init(&a2) != 0) {
                ok = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetDeviceID(), function call GCFStrArray_Init(pDeviceIDList) failed.");
            } else if (GCFStrArray_Add(a0, "STORAGE") != 0) {
                ok = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetDeviceID(), function call GCFStrArray_Add(STORAGE) failed.");
            } else if (GCFStrArray_Add(a1, m->isBt != 0 ? "VCARD_STORAGE_BT_DEV" : "VCARD_STORAGE") != 0) {
                ok = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetDeviceID(), function call GCFStrArray_Add(VCARD_STORAGE value) failed.");
            } else if (m->isBt != 0) {
                if (GCFStrArray_Add(a0, "BTADDR") != 0) {
                    ok = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_GetDeviceID(), function call GCFStrArray_Add(BTADDR) failed.");
                } else if (GCFStrArray_Add(a1, m->btaddr) != 0) {
                    ok = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_GetDeviceID(), function call GCFStrArray_Add(BTADDR value) failed.");
                }
            }
            dev = &m->pad40;
            if (ObjectAccessCore_DevProp_GetDevices(m->core, m->devType, a0, a1, a2) != 1) {
                ok = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetDeviceID(), function call ObjectAccessCore_DevProp_GetDevices() failed.");
            } else if (GCFStrArray_GetNumOfItems(a2, &a3) != 0) {
                ok = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_GetDeviceID(), function call GCFStrArray_GetNumOfItems() failed.");
            } else if (a3 == 1) {
                if (GCFStrArray_GetAsInteger(a2, 0, &m->devId) != 0) {
                    ok = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_GetDeviceID(), function call GCFStrArray_GetAsInteger(0) failed.");
                } else if (ObjectAccessCore_Object_GetCount(m->core, dev[5], 4, &m->count) != 1) {
                    ok = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_GetDeviceID(), function call ObjectAccessCore_Object_GetCount() failed.");
                }
            } else if (a3 == 0) {
                struct DevData dd;
                StarRec_PAL_memset(&dd, 0, sizeof(dd));
                StarRec_PAL_strncpy(dd.name, (const char *)m->cfg[1], 0x3f);
                if (m->isBt != 0) {
                    StarRec_PAL_strncat(dd.name, "/", 0x3f - StarRec_PAL_strlen(dd.name));
                    StarRec_PAL_strncat(dd.name, m->btName, 0x3f - StarRec_PAL_strlen(dd.name));
                }
                if (ObjectAccessCore_Device_Add(m->core, dev[3], &dd) != 1) {
                    ok = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_GetDeviceID(), function call ObjectAccessCore_Device_AddV2() failed.");
                } else {
                    dev[5] = dd.id;
                    if (sVCardDyn_DevicePropertyAdd(m, "STORAGE",
                        m->isBt != 0 ? "VCARD_STORAGE_BT_DEV" : "VCARD_STORAGE") != 1) {
                        ok = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_GetDeviceID(), function call sVCardDyn_DevicePropertyAdd(VCARD_DEV_PROP_STORAGE..) failed.");
                    } else if (sVCardDyn_DevicePropertyAdd(m, "HASHCODE", "0") != 1) {
                        ok = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_GetDeviceID(), function call sVCardDyn_DevicePropertyAdd(OA_DEV_PROP_HASHCODE) failed.");
                    } else if (m->isBt != 0 && sVCardDyn_DevicePropertyAdd(m, "BTADDR", m->btaddr) != 1) {
                        ok = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_GetDeviceID(), function call sVCardDyn_DevicePropertyAdd() failed.");
                    }
                }
            } else {
                ok = 5;
                CDispatcher_SendError2Router(m->owner, "sVCardDyn_GetDeviceID(), multiple devices found.");
            }
            if (a0 != 0)
                GCFStrArray_DeInit(&a0);
            if (a1 != 0)
                GCFStrArray_DeInit(&a1);
            if (a2 != 0)
                GCFStrArray_DeInit(&a2);
        }
        ret = ok;
        if (ret == 1) {
            if (m->count >= m->maxEntries) {
                ret = 7;
                CDispatcher_SendError2Router(m->owner, "VCardDyn_InsertExtendedData(), max. entries reached.");
            } else {
                struct ObjData obj;

                m->hash = 0;
                StarRec_PAL_memset(&obj, 0, sizeof(obj));
                obj.devId = m->devId;
                obj.type = 4;
                obj.hash = 0;
                if (ObjectAccessCore_Object_Add(m->core, &obj) != 1) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_AnalyzeTypeVCard(), function call ObjectAccessCore_Object_AddV2() failed.");
                } else {
                    int out = 0;
                    void *arr = 0;
                    m->objId = obj.id;
                    if (GCFStrArray_Init(&arr) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_AnalyzeTypeVCard(), function call GCFStrArray_Init(pValueList) failed.");
                    } else if (GCFStrArray_Add(arr, "") != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_AnalyzeTypeVCard(), function call GCFStrArray_Add(pValueList) failed.");
                    } else if (GCFStrArray_Add(arr, "") != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_AnalyzeTypeVCard(), function call GCFStrArray_Add(pValueList) failed.");
                    } else if (GCFStrArray_Add(arr, "") != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_AnalyzeTypeVCard(), function call GCFStrArray_Add(pValueList) failed.");
                    } else if (GCFStrArray_Add(arr, "") != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_AnalyzeTypeVCard(), function call GCFStrArray_Add(pValueList) failed.");
                    } else if (GCFStrArray_AddByInteger(arr, 0) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_AnalyzeTypeVCard(), function call GCFStrArray_Add(pValueList) failed.");
                    } else if (ObjectAccessCore_OICmplx_Add(m->core, obj.id, 1, arr, &out) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_AnalyzeTypeVCard(), function call ObjectAccessCore_OICmplx_Add(NAME_ITEM) failed.");
                    }
                }
            }
        }
    } else if (StarRec_PAL_strcmp("END", c->sub) == 0) {
        if (m->tmpPtr != 0) {
            if (*m->tmpPtr != 0) {
                internStarRec_PAL_free(*m->tmpPtr);
                *m->tmpPtr = 0;
            }
            internStarRec_PAL_free(m->tmpPtr);
            m->tmpPtr = 0;
        }
        if (sVCardDyn_UpdateHashcodes(m, m->objId, &found) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeTypeVCard(), function call sVCardDyn_UpdateHashcodes() failed.");
        } else if (found == 0) {
            m->recvCount++;
            m->count++;
            if (m->notifyStep != 0 && (m->recvCount % m->notifyStep) == 0)
                VCardDyn_Received_Event(m);
        }
        m->objId = 0;
    } else if (StarRec_PAL_strcmp("ERROR", c->sub) == 0) {
        ret = 5;
    } else {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeTypeVCard(), invalid key in event type \"VCARD\".");
    }
    return ret;
}

int VCardDyn_InsertExtendedData(struct VCardDyn *const m, struct Cmd *const c)
{
    int ret = 1;

    if (m == 0) {
        ret = 5;
    } else if (c == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "VCardDyn_InsertExtendedData(), invalid parameter \"pRecData\".");
    } else if (StarRec_PAL_strcmp("VCARD", c->name) == 0) {
        ret = sVCardDyn_AnalyzeTypeVCard(m, c);
    } else if (StarRec_PAL_strcmp("PROPERTY", c->name) == 0) {
        ret = sVCardDyn_Property(m, c);
    } else if (StarRec_PAL_strcmp("TERMINATE", c->name) == 0) {
        m->objId = 0;
        m->flags |= 4;
    } else {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "VCardDyn_InsertExtendedData(), unknown event parameter \"type\".");
    }
    return ret;
}
