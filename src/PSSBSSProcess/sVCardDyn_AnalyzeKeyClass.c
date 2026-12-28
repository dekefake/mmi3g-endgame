/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    char pad04[0x18 - 0x04];
    void *core;
    char pad1c[0x70 - 0x1c];
    int hash;
};

struct VCardDyn_recData {
    char pad00[0x4c];
    void *values;
};

typedef struct {
    char *str;
} dynstring_t;

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int VCardClass_fromStr(const char *s, int *out) __asm__("FUN_080a091c");
int dynstring_init(dynstring_t **ds) __asm__("dynstring_init");
int dynstring_length(dynstring_t *ds) __asm__("dynstring_stringSize");
int dynstring_free(dynstring_t **ds) __asm__("dynstring_deInit");
int StarRec_Crc32Update(int crc, const void *p, int len) __asm__("StarRec_Crc32Update");
int sVCardDyn_AddFieldForHashing(struct VCardDyn *vc, const char *pField, void *pDSStringToHash) __asm__("FUN_080a2408");
int ObjectAccessCore_OICmplx_GetCount(void *db, int objectId, int cmplxTypeId, int *count) __asm__("FUN_08077100");
int ObjectAccessCore_OICmplx_GetIDs(void *db, int objectId, int cmplxTypeId, int **ids, int *count)
    __asm__("FUN_0807766c");
int ObjectAccessCore_OICmplx_Add(void *db, int id, int type, void *values, int *objectId) __asm__("FUN_08077254");
int ObjectAccessCore_OICmplx_SetFields(void *db, int item, int type, void *names, void *values) __asm__("FUN_08077ecc");

int sVCardDyn_AnalyzeKeyClass(struct VCardDyn *m, struct VCardDyn_recData *pRecData, int *pObjectID) __asm__("FUN_080a37f4");

int sVCardDyn_AnalyzeKeyClass(struct VCardDyn *m, struct VCardDyn_recData *pRecData, int *pObjectID)
{
    int ret = 1;
    void *list = 0;
    void *names = 0;
    char *value = 0;
    int *ids = 0;
    int classId = 0;
    unsigned int num = 0;
    int count = 0;
    int itemId = 0;
    int idCount = 0;
    dynstring_t *ds;

    if (m == 0)
        ret = 5;
    else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeKeyClass(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeKeyName(), invalid parameter \"pObjectID\".");
    } else {
        if (GCFStrArray_GetNumOfItems(pRecData->values, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyClass(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num == 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeKeyClass(), invalid number of values (CLASS).");
        } else if (GCFStrArray_Get(pRecData->values, 0, &value) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyClass(), function call GCFStrArray_Get() failed.");
        } else if (VCardClass_fromStr(value, &classId) == 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyClass(), function call VCardDyn_GetVCardAdrCategoriesID() failed.");
        } else if (GCFStrArray_Init(&list) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyClass(), function call GCFStrArray_Init(pValueList) failed.");
        } else if (ObjectAccessCore_OICmplx_GetCount(m->core, *pObjectID, 1, &count) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyClass(), function call ObjectAccessCore_OICmplx_GetCount() failed.");
        } else if (count > 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeKeyClass(), too many NAME_ITEM records.");
        } else if (count == 0) {
            if (GCFStrArray_Add(list, "") != 0 || GCFStrArray_Add(list, "") != 0
                || GCFStrArray_Add(list, "") != 0 || GCFStrArray_Add(list, "") != 0
                || GCFStrArray_AddByInteger(list, classId) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyClass(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (ObjectAccessCore_OICmplx_Add(m->core, *pObjectID, 1, list, &itemId) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyClass(), function call ObjectAccessCore_OICmplx_Add(NAME_ITEM) failed.");
            }
        } else if (ObjectAccessCore_OICmplx_GetIDs(m->core, *pObjectID, 1, &ids, &idCount) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyClass(), function call ObjectAccessCore_OICmplx_GetIDs(NAME_ITEM) failed.");
        } else if (idCount != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeKeyClass(), one object item ID expected.");
        } else if (GCFStrArray_Init(&names) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyClass(), function call GCFStrArray_Init(pNameList) failed.");
        } else if (GCFStrArray_Add(names, "CLASS_ENUM") != 0 || GCFStrArray_AddByInteger(list, classId) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyClass(), function call GCFStrArray_Add(pValueList) failed.");
        } else if (ObjectAccessCore_OICmplx_SetFields(m->core, *ids, 1, names, list) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyClass(), function call ObjectAccessCore_OICmplx_SetFields(NAME_ITEM) failed.");
        }
        if (ret == 1) {
            ds = 0;
            if (dynstring_init(&ds) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyClass(), function dynstring_init(&pDSStringToHash) failed.");
            } else if (sVCardDyn_AddFieldForHashing(m, "CLASS", ds) != 1
                       || sVCardDyn_AddFieldForHashing(m, value, ds) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyClass(), function sVCardDyn_AddFieldForHashing failed.");
            } else
                m->hash = StarRec_Crc32Update(m->hash, ds != 0 ? ds->str : 0, dynstring_length(ds));
            if (ds != 0)
                dynstring_free(&ds);
        }
        if (list != 0)
            GCFStrArray_DeInit(&list);
        if (names != 0)
            GCFStrArray_DeInit(&names);
        if (ids != 0)
            StarRec_PAL_MemFree(ids);
    }
    return ret;
}
