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
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int VCardDyn_AdrTypeList_fromStr(void *list, int *out) __asm__("FUN_080a087c");
int dynstring_init(dynstring_t **ds) __asm__("dynstring_init");
int dynstring_sprintf(dynstring_t *ds, const char *fmt, ...) __asm__("dynstring_sprintf");
int dynstring_length(dynstring_t *ds) __asm__("dynstring_stringSize");
int dynstring_free(dynstring_t **ds) __asm__("dynstring_deInit");
int StarRec_Crc32Update(int crc, const void *p, int len) __asm__("StarRec_Crc32Update");
int sVCardDyn_AddFieldForHashing(struct VCardDyn *vc, const char *pField, void *pDSStringToHash) __asm__("FUN_080a2408");
int ObjectAccessCore_OICmplx_Add(void *db, int id, int type, void *values, int *objectId) __asm__("FUN_08077254");

int sVCardDyn_AnalyzeKeyAdr(struct VCardDyn *m, struct VCardDyn_recData *pRecData, int *pObjectID) __asm__("FUN_080a2790");

int sVCardDyn_AnalyzeKeyAdr(struct VCardDyn *m, struct VCardDyn_recData *pRecData, int *pObjectID)
{
    int ret = 1;
    void *list = 0;
    char *pPostOffice = 0;
    char *pExtendAdr = 0;
    char *pStreet = 0;
    char *pLocality = 0;
    char *pRegion = 0;
    char *pPostalCode = 0;
    char *pCountry = 0;
    unsigned int num = 0;
    int itemId = 0;
    int category = 0;
    dynstring_t *ds;
    dynstring_t *dsCategory;

    if (m == 0)
        ret = 5;
    else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeKeyAdr(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeKeyAdr(), invalid parameter \"pObjectID\".");
    } else {
        if (GCFStrArray_GetNumOfItems(pRecData->values, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num < 7) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeKeyAdr(), invalid number of values (ADR).");
        } else if (GCFStrArray_Get(pRecData->values, 0, &pPostOffice) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_Get(pPostOffice) failed.");
        } else if (GCFStrArray_Get(pRecData->values, 1, &pExtendAdr) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_Get(pExtendAdr) failed.");
        } else if (GCFStrArray_Get(pRecData->values, 2, &pStreet) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_Get(pStreet) failed.");
        } else if (GCFStrArray_Get(pRecData->values, 3, &pLocality) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_Get(pLocality) failed.");
        } else if (GCFStrArray_Get(pRecData->values, 4, &pRegion) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_Get(pRegion) failed.");
        } else if (GCFStrArray_Get(pRecData->values, 5, &pPostalCode) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_Get(pPostalCode) failed.");
        } else if (GCFStrArray_Get(pRecData->values, 6, &pCountry) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_Get(pCountry) failed.");
        } else if (VCardDyn_AdrTypeList_fromStr(pRecData->types, &category) == 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyTel(), function call VCardDyn_GetVCardTelCategoriesComposedID() failed.");
        } else if (GCFStrArray_Init(&list) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_Init(pValueList) failed.");
        } else if (GCFStrArray_AddByInteger(list, category) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_AddByInteger(composedCategory) failed.");
        } else if (GCFStrArray_Add(list, pCountry) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_Add(pCountry) failed.");
        } else if (GCFStrArray_Add(list, pRegion) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_Add(pRegion) failed.");
        } else if (GCFStrArray_Add(list, pLocality) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_Add(pLocality) failed.");
        } else if (GCFStrArray_Add(list, pPostalCode) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_Add(pPostalCode) failed.");
        } else if (GCFStrArray_Add(list, pStreet) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_Add(pStreet) failed.");
        } else if (GCFStrArray_Add(list, pPostOffice) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call GCFStrArray_Add(pPostOffice) failed.");
        } else if (ObjectAccessCore_OICmplx_Add(m->core, *pObjectID, 5, list, &itemId) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyAdr(), function call ObjectAccessCore_OICmplx_Add(ADDR_ITEM) failed.");
        }
        if (ret == 1) {
            ds = 0;
            dsCategory = 0;
            if (dynstring_init(&ds) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyAdr(), function dynstring_init(&pDSStringToHash) failed.");
            } else if (sVCardDyn_AddFieldForHashing(m, "ADR", ds) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyAdr(), function sVCardDyn_AddFieldForHashing failed.");
            } else if (sVCardDyn_AddFieldForHashing(m, pPostOffice, ds) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyAdr(), function sVCardDyn_AddFieldForHashing failed.");
            } else if (sVCardDyn_AddFieldForHashing(m, pStreet, ds) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyAdr(), function sVCardDyn_AddFieldForHashing failed.");
            } else if (sVCardDyn_AddFieldForHashing(m, pLocality, ds) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyAdr(), function sVCardDyn_AddFieldForHashing failed.");
            } else if (sVCardDyn_AddFieldForHashing(m, pRegion, ds) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyAdr(), function sVCardDyn_AddFieldForHashing failed.");
            } else if (sVCardDyn_AddFieldForHashing(m, pPostalCode, ds) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyAdr(), function sVCardDyn_AddFieldForHashing failed.");
            } else if (sVCardDyn_AddFieldForHashing(m, pCountry, ds) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyAdr(), function sVCardDyn_AddFieldForHashing failed.");
            } else if (dynstring_init(&dsCategory) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyAdr(), dynstring_init(&pDynStrComposedCategory) failed.");
            } else if (dynstring_sprintf(dsCategory, "%d", category) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyAdr(), dynstring_sprintf(pDynStrComposedCategory) failed. ");
            } else if (sVCardDyn_AddFieldForHashing(m, dsCategory != 0 ? dsCategory->str : 0, ds) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyAdr(), function sVCardDyn_AddFieldForHashing failed.");
            } else
                m->hash = StarRec_Crc32Update(m->hash, ds != 0 ? ds->str : 0, dynstring_length(ds));
            if (ds != 0)
                dynstring_free(&ds);
            if (dsCategory != 0)
                dynstring_free(&dsCategory);
        }
        if (list != 0)
            GCFStrArray_DeInit(&list);
    }
    return ret;
}
