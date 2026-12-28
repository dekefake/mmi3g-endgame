/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    char pad04[0x18 - 0x04];
    void *core;
    char pad1c[0x70 - 0x1c];
    int hash;
};

struct VCardDyn_recData {
    char pad00[0x48];
    void *types;
    void *values;
};

typedef struct {
    char *str;
} dynstring_t;

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int VCardDyn_TelTypeList_fromStr(void *list, int *out) __asm__("FUN_080a09c0");
int dynstring_init(dynstring_t **ds) __asm__("dynstring_init");
int dynstring_sprintf(dynstring_t *ds, const char *fmt, ...) __asm__("dynstring_sprintf");
int dynstring_length(dynstring_t *ds) __asm__("dynstring_stringSize");
int dynstring_free(dynstring_t **ds) __asm__("dynstring_deInit");
int StarRec_Crc32Update(int crc, const void *p, int len) __asm__("StarRec_Crc32Update");
int sVCardDyn_AddFieldForHashing(struct VCardDyn *vc, const char *pField, void *pDSStringToHash) __asm__("FUN_080a2408");
int ObjectAccessCore_OICmplx_NormalizeNumber(const char *in, char *out, int n) __asm__("FUN_08079264");
int ObjectAccessCore_OICmplx_Add(void *db, int id, int type, void *values, int *objectId) __asm__("FUN_08077254");

int sVCardDyn_AnalyzeKeyTel(struct VCardDyn *m, struct VCardDyn_recData *pRecData, int *pObjectID) __asm__("FUN_080a2478");

int sVCardDyn_AnalyzeKeyTel(struct VCardDyn *m, struct VCardDyn_recData *pRecData, int *pObjectID)
{
    int ret = 1;
    void *list = 0;
    char *value = 0;
    unsigned int num = 0;
    int itemId = 0;
    int category = 0;
    char *norm = 0;
    dynstring_t *ds;
    dynstring_t *dsCategory;

    if (m == 0)
        ret = 5;
    else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeKeyTel(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeKeyTel(), invalid parameter \"pObjectID\".");
    } else {
        if (GCFStrArray_GetNumOfItems(pRecData->values, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyTel(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num == 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeKeyTel(), invalid number of values (TEL).");
        } else if (GCFStrArray_Get(pRecData->values, 0, &value) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyTel(), function call GCFStrArray_Get() failed.");
        } else if (VCardDyn_TelTypeList_fromStr(pRecData->types, &category) == 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyTel(), function call VCardDyn_GetVCardTelCategoriesComposedID() failed.");
        } else if (GCFStrArray_Init(&list) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyTel(), function call GCFStrArray_Init(pValueList) failed.");
        } else if (GCFStrArray_Add(list, value) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyTel(), function call GCFStrArray_Add(NUMBER) failed.");
        } else if (GCFStrArray_AddByInteger(list, 0) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyTel(), function call GCFStrArray_AddByInteger(STORAGE_ENUM) failed.");
        } else if (GCFStrArray_AddByInteger(list, category) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyTel(), function call GCFStrArray_AddByInteger(CATEGORY_ENUM) failed.");
        } else if (GCFStrArray_AddByInteger(list, 0) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyTel(), function call GCFStrArray_AddByInteger(NUMBER_TYPE) failed.");
        } else if (GCFStrArray_AddByInteger(list, 0) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyTel(), function call GCFStrArray_Add(IDX) failed.");
        } else if ((norm = internStarRec_PAL_calloc(1, 64)) == 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyTel(), function call StarRec_PAL_calloc() failed.");
        } else if (ObjectAccessCore_OICmplx_NormalizeNumber(value, norm, 64) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyTel(), function call ObjectAccessCore_OICmplx_NormalizeNumber() failed.");
        } else if (GCFStrArray_Add(list, norm) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyTel(), function call GCFStrArray_Add(NORM_NUMBER) failed.");
        } else if (ObjectAccessCore_OICmplx_Add(m->core, *pObjectID, 2, list, &itemId) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyTel(), function call ObjectAccessCore_OICmplx_Add(PHONEBOOK_ITEM) failed.");
        }
        if (ret == 1) {
            ds = 0;
            dsCategory = 0;
            if (dynstring_init(&ds) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyTel(), function dynstring_init(&pDSStringToHash) failed.");
            } else if (sVCardDyn_AddFieldForHashing(m, "TEL", ds) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyTel(), function sVCardDyn_AddFieldForHashing failed.");
            } else if (sVCardDyn_AddFieldForHashing(m, value, ds) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyTel(), function sVCardDyn_AddFieldForHashing failed.");
            } else if (dynstring_init(&dsCategory) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyTel(), dynstring_init(&pDynStrComposedCategory) failed.");
            } else if (dynstring_sprintf(dsCategory, "%d", category) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyTel(), dynstring_sprintf(pDynStrComposedCategory) failed. ");
            } else if (sVCardDyn_AddFieldForHashing(m, dsCategory != 0 ? dsCategory->str : 0, ds) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyTel(), function sVCardDyn_AddFieldForHashing failed.");
            } else
                m->hash = StarRec_Crc32Update(m->hash, ds != 0 ? ds->str : 0, dynstring_length(ds));
            if (ds != 0)
                dynstring_free(&ds);
            if (dsCategory != 0)
                dynstring_free(&dsCategory);
        }
        if (list != 0)
            GCFStrArray_DeInit(&list);
        if (norm != 0)
            StarRec_PAL_MemFree(norm);
    }
    return ret;
}
