/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad04[0x28 - 0x04];
    void *oaCore;
    char pad2c[0x418 - 0x2c];
    int downloadedEntries;
    int entries;
    int sumMode;
    int sumMax;
    char pad428[0x640 - 0x428];
    int maxEntries;
    char pad644[0x6e0 - 0x644];
    unsigned int notifyStep;
};

struct DD_RecData {
    char key[36];
    char type[1];
};

struct OA_Object {
    int id;
    int device;
    int type;
    int hashcode;
    char timestamp[20];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int n) __asm__("StarRec_PAL_strncpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int ObjectAccessCore_Object_Add(void *core, struct OA_Object *obj) __asm__("FUN_08075924");
int ObjectAccessCore_OICmplx_GetCount(void *core, int objectId, int cmplxTypeId, int *count) __asm__("FUN_08077100");
int ObjectAccessCore_OICmplx_Add(void *core, int id, int type, void *values, int *objectId) __asm__("FUN_08077254");
int ObjectAccessCore_Object_CalculateHashcode(void *core, int object, int *hashcode) __asm__("FUN_08076308");
int DD_DownloadedEntries_Event(struct DD *p) __asm__("FUN_08084c40");
int sDD_AnalyzeTypeProperty(struct DD *dd, struct DD_RecData *pRecData, int *pObjectID) __asm__("FUN_0808f2f8");

int DeviceData_InsertExtendedData(struct DD *dd, struct DD_RecData *pRecData, unsigned int pbType, int device,
                                  int *pObjectID) __asm__("FUN_0808fe34");

static int sDD_AnalyzeTypeVCard(struct DD *const dd, struct DD_RecData *const pRecData, const unsigned int pbType,
                                const int device, int *const pObjectID)
{
    int ret = 1;
    struct OA_Object obj;
    int count;
    void *values;
    int objectId;

    if (dd == 0)
        ret = 5;
    else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(dd->owner, "sDD_AnalyzeTypeVCard(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(dd->owner, "sDD_AnalyzeTypeVCard(), invalid parameter \"pObjectID\".");
    } else if (StarRec_PAL_strcmp("BEGIN", pRecData->key) == 0) {
        StarRec_PAL_memset(&obj, 0, sizeof(obj));
        obj.device = device;
        obj.hashcode = 0;
        switch (pbType) {
        case 0: case 1: case 6: case 7: case 8: case 9: case 10: case 11:
            obj.type = 1;
            break;
        case 2: case 3: case 4: case 5:
            obj.type = 2;
            StarRec_PAL_strncpy(obj.timestamp, "0000-00-00 00:00:00", 19);
            break;
        default:
            ret = 5;
            CDispatcher_SendError2Router(dd->owner, "sDD_AnalyzeTypeVCard(), phonebook type not supported.");
        }
        if (ret == 1) {
            if (ObjectAccessCore_Object_Add(dd->oaCore, &obj) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(dd->owner,
                    "sDD_AnalyzeTypeVCard(), function call ObjectAccessCore_Object_AddV2() failed.");
            } else
                *pObjectID = obj.id;
        }
    } else if (StarRec_PAL_strcmp("END", pRecData->key) == 0) {
        count = 0;
        objectId = 0;
        if (ObjectAccessCore_OICmplx_GetCount(dd->oaCore, *pObjectID, 1, &count) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(dd->owner,
                "sDD_AnalyzeTypeVCard(), function call ObjectAccessCore_OICmplx_GetCount() failed.");
        } else if (count == 0) {
            values = 0;
            if (GCFStrArray_Init(&values) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(dd->owner,
                    "sDD_AnalyzeTypeVCard(), function call GCFStrArray_Init(pNameList) failed.");
            } else if (GCFStrArray_Add(values, "") != 0 || GCFStrArray_Add(values, "") != 0
                       || GCFStrArray_Add(values, "") != 0 || GCFStrArray_Add(values, "") != 0
                       || GCFStrArray_AddByInteger(values, 0) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(dd->owner,
                    "sDD_AnalyzeTypeVCard(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (ObjectAccessCore_OICmplx_Add(dd->oaCore, *pObjectID, 1, values, &objectId) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(dd->owner,
                    "sDD_AnalyzeTypeVCard(), function call ObjectAccessCore_OICmplx_Add(NAME_ITEM) failed.");
            }
            if (values != 0 && GCFStrArray_DeInit(&values) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(dd->owner,
                    "sDD_AnalyzeTypeVCard(), function call GCFStrArray_Init(pNameList) failed.");
            }
        }
        if (pbType < 12 && ObjectAccessCore_Object_CalculateHashcode(dd->oaCore, *pObjectID, 0) != 1)
            CDispatcher_SendError2Router(dd->owner,
                "sDD_AnalyzeTypeVCard(), function call ObjectAccessCore_Object_CalculateHashcode() failed.");
        if (ret == 1) {
            *pObjectID = 0;
            dd->entries++;
            if (dd->notifyStep != 0) {
                dd->downloadedEntries++;
                if (dd->downloadedEntries % dd->notifyStep == 0)
                    DD_DownloadedEntries_Event(dd);
            }
        }
    } else {
        ret = 5;
        CDispatcher_SendError2Router(dd->owner, "sDD_AnalyzeTypeVCard(), invalid key in event type \"VCARD\".");
    }
    return ret;
}

int DeviceData_InsertExtendedData(struct DD *const dd, struct DD_RecData *const pRecData, const unsigned int pbType,
                                  const int device, int *const pObjectID)
{
    int ret = 1;
    register int k __asm__("r9");

    __asm__ ("" : "+r" (ret) : "r" (k));

    if (dd == 0)
        ret = 5;
    else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(dd->owner, "DeviceData_InsertExtendedData(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(dd->owner, "DeviceData_InsertExtendedData(), invalid parameter \"pObjectID\".");
    } else if (dd->entries >= dd->maxEntries) {
        ret = 7;
        CDispatcher_SendInfo2Router(dd->owner, "DeviceData_InsertExtendedData(), DD_RESULT_MAX_ENTRIES_ERROR");
    } else if (dd->sumMode == 1 && dd->entries >= dd->sumMax) {
        ret = 10;
        CDispatcher_SendInfo2Router(dd->owner, "DeviceData_InsertExtendedData(), DD_RESULT_SUMMATION_ERROR");
    } else if (StarRec_PAL_strcmp("VCARD", pRecData->type) == 0)
        ret = sDD_AnalyzeTypeVCard(dd, pRecData, pbType, device, pObjectID);
    else if (StarRec_PAL_strcmp("PROPERTY", pRecData->type) == 0)
        ret = sDD_AnalyzeTypeProperty(dd, pRecData, pObjectID);
    else if (StarRec_PAL_strcmp("TERMINATE", pRecData->type) == 0)
        *pObjectID = 0;
    else {
        ret = 5;
        CDispatcher_SendError2Router(dd->owner, "DeviceData_InsertExtendedData(), unknown event parameter \"type\".");
    }
    return ret;
}
