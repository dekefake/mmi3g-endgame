/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad004[0x28 - 0x04];
    void *db;
    char pad02c[0x418 - 0x02c];
    unsigned int downloaded;
    int numEntries;
    int summation;
    int summationMax;
    char pad428[0x640 - 0x428];
    int maxEntries;
    char pad644[0x6e0 - 0x644];
    unsigned int eventInterval;
};

struct DdPbEntry {
    int index;
    char name[64];
    char number[0x84 - 0x44];
    unsigned int telType;
    int numberType;
    char pad8c[0xcc - 0x8c];
    int category;
};

struct OA_object {
    int id;
    int deviceId;
    int type;
    int parent;
    char timestamp[20];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int GCFStrArray_RemoveAll(void *a) __asm__("GCFStrArray_RemoveAll");
int ObjectAccessCore_Object_AddV2(void *db, struct OA_object *obj) __asm__("FUN_08075924");
int ObjectAccessCore_Object_CalculateHashcode(void *db, int id, int *hashcode) __asm__("FUN_08076308");
int ObjectAccessCore_OICmplx_Add(void *db, int id, int type, void *values, int *objectId) __asm__("FUN_08077254");
int ObjectAccessCore_OICmplx_GetObjects(void *core, int device, int type, const char *filter, int **objs, int **items,
    int *count) __asm__("FUN_0807821c");
int ObjectAccessCore_OICmplx_NormalizeNumber(const char *in, char *out, int n) __asm__("FUN_08079264");
int DD_DownloadedEntries_Event(struct DD *p) __asm__("FUN_08084c40");
int DeviceData_TelType_fromIndex(unsigned int idx, int *out) __asm__("FUN_08089e98");

int sDeviceData_InsertBasicData(struct DD *m, unsigned int pbType, struct DdPbEntry *pbEntry, int deviceId)
    __asm__("FUN_0808dfb8");

int sDeviceData_InsertBasicData(struct DD *m, unsigned int pbType, struct DdPbEntry *pbEntry, int deviceId)
{
    struct OA_object obj;
    char filter[32];
    void *values = 0;
    int callType = 0;
    int *objs;
    int *items;
    int count;
    int ret = 1;
    int cmplxId = 0;
    int telType = 0;
    char *normNumber = 0;

    if (m == 0)
        ret = 5;
    else if (pbEntry == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_InsertBasicData(), invalid parameter \"pbEntry\".");
    } else if (m->numEntries >= m->maxEntries) {
        ret = 7;
        CDispatcher_SendInfo2Router(m->owner, "sDeviceData_InsertBasicData(), DD_RESULT_MAX_ENTRIES_ERROR");
    } else if (GCFStrArray_Init(&values) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_InsertBasicData(), function call GCFStrArray_Init(pValueList) failed.");
    } else if (m->summation == 1 && m->numEntries >= m->summationMax) {
        ret = 10;
        CDispatcher_SendInfo2Router(m->owner, "sDeviceData_InsertBasicData(), DD_RESULT_SUMMATION_ERROR");
    } else {
        StarRec_PAL_memset(&obj, 0, sizeof(obj));
        obj.deviceId = deviceId;
        switch (pbType) {
        case 0:
        case 1:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            obj.type = 1;
            break;
        case 2:
        case 3:
            obj.type = 2;
            callType = 1;
            StarRec_PAL_strncpy(obj.timestamp, "0000-00-00 00:00:00", 19);
            break;
        case 4:
            obj.type = 2;
            callType = 2;
            StarRec_PAL_strncpy(obj.timestamp, "0000-00-00 00:00:00", 19);
            break;
        case 5:
            obj.type = 2;
            callType = 3;
            StarRec_PAL_strncpy(obj.timestamp, "0000-00-00 00:00:00", 19);
            break;
        default:
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDeviceData_InsertBasicData(), phonebook type not supported.");
            break;
        }
        if (ret == 1 && (pbType == 1 || pbType == 6) && pbEntry->index != 0) {
            objs = 0;
            items = 0;
            count = 0;
            StarRec_PAL_sprintf(filter, "IDX=%d", pbEntry->index);
            if (ObjectAccessCore_OICmplx_GetObjects(m->db, deviceId, 2, filter, &objs, &items, &count) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call ObjectAccessCore_OICmplx_GetDevFilteredIDs() failed.");
            } else {
                if (count > 0)
                    obj.id = *objs;
                if (objs != 0)
                    internStarRec_PAL_free(objs);
                if (items != 0)
                    internStarRec_PAL_free(items);
            }
        }
        if (ret == 1 && obj.id == 0) {
            if (ObjectAccessCore_Object_AddV2(m->db, &obj) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call ObjectAccessCore_Object_AddV2() failed.");
            } else if (GCFStrArray_Add(values, "") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_Add(values, pbEntry->name) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_Add(values, "") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_Add(values, "") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_AddByInteger(values, pbEntry->category) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call GCFStrArray_AddByInteger(pValueList) failed.");
            } else if (ObjectAccessCore_OICmplx_Add(m->db, obj.id, 1, values, &cmplxId) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call ObjectAccessCore_OICmplx_Add(1) failed.");
            }
        }
        if (ret == 1 && pbEntry->number[0] != 0) {
            if (GCFStrArray_RemoveAll(values) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call GCFStrArray_RemoveAll(pValueList) failed.");
            } else if (GCFStrArray_Add(values, pbEntry->number) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_AddByInteger(values, callType) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call GCFStrArray_AddByInteger(pValueList) failed.");
            } else if (DeviceData_TelType_fromIndex(pbEntry->telType, &telType) == 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call DD_ConvPhoneCat2vCardCatID() failed.");
            } else if (GCFStrArray_AddByInteger(values, telType) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_AddByInteger(values, pbEntry->numberType) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call GCFStrArray_AddByInteger(pValueList) failed.");
            } else if (GCFStrArray_AddByInteger(values, pbEntry->index) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call GCFStrArray_AddByInteger(pValueList) failed.");
            } else if ((normNumber = internStarRec_PAL_calloc(1, 64)) == 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function StarRec_PAL_calloc() failed.");
            } else if (ObjectAccessCore_OICmplx_NormalizeNumber(pbEntry->number, normNumber, 64) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function ObjectAccessCore_OICmplx_NormalizeNumber() failed.");
            } else if (GCFStrArray_Add(values, normNumber) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call GCFStrArray_Add(..., pNormNumber) failed.");
            } else if (ObjectAccessCore_OICmplx_Add(m->db, obj.id, 2, values, &cmplxId) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call ObjectAccessCore_OICmplx_Add(2) failed.");
            }
        }
        if (ret == 1) {
            if (ObjectAccessCore_Object_CalculateHashcode(m->db, obj.id, 0) != 1)
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_InsertBasicData(), function call ObjectAccessCore_Object_CalculateHashcode() failed.");
            m->numEntries++;
            if (m->eventInterval != 0) {
                m->downloaded++;
                if (m->downloaded % m->eventInterval == 0)
                    DD_DownloadedEntries_Event(m);
            }
        }
        if (values != 0)
            GCFStrArray_DeInit(&values);
        if (normNumber != 0)
            internStarRec_PAL_free(normNumber);
    }
    return ret;
}
