/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad004[0x28 - 0x004];
    void *core;
};

struct DD_recData {
    char pad00[0x44];
    void *types;
    void *values;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int DeviceData_AdrTypeList_fromStr(void *list, int *out) __asm__("FUN_0808a04c");
int ObjectAccessCore_OICmplx_Add(void *db, int id, int type, void *values, int *objectId) __asm__("FUN_08077254");

int sDD_AnalyzeKeyAdr(struct DeviceData *m, struct DD_recData *pRecData, int *pObjectID) __asm__("FUN_0808e914");

int sDD_AnalyzeKeyAdr(struct DeviceData *m, struct DD_recData *pRecData, int *pObjectID)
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

    if (m == 0)
        ret = 5;
    else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyAdr(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyAdr(), invalid parameter \"pObjectID\".");
    } else {
        if (GCFStrArray_GetNumOfItems(pRecData->values, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num != 7) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyAdr(), invalid number of values (ADR).");
        } else if (GCFStrArray_Get(pRecData->values, 0, &pPostOffice) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_Get(pPostOffice) failed.");
        } else if (GCFStrArray_Get(pRecData->values, 1, &pExtendAdr) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_Get(pExtendAdr) failed.");
        } else if (GCFStrArray_Get(pRecData->values, 2, &pStreet) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_Get(pStreet) failed.");
        } else if (GCFStrArray_Get(pRecData->values, 3, &pLocality) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_Get(pLocality) failed.");
        } else if (GCFStrArray_Get(pRecData->values, 4, &pRegion) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_Get(pRegion) failed.");
        } else if (GCFStrArray_Get(pRecData->values, 5, &pPostalCode) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_Get(pPostalCode) failed.");
        } else if (GCFStrArray_Get(pRecData->values, 6, &pCountry) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_Get(pCountry) failed.");
        } else if (DeviceData_AdrTypeList_fromStr(pRecData->types, &category) == 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call DD_GetVCardAdrCategoriesComposedID() failed.");
        } else if (GCFStrArray_Init(&list) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_Init(pValueList) failed.");
        } else if (GCFStrArray_AddByInteger(list, category) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_AddByInteger(adrCategory) failed.");
        } else if (GCFStrArray_Add(list, pCountry) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_Add(pCountry) failed.");
        } else if (GCFStrArray_Add(list, pRegion) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_Add(pRegion) failed.");
        } else if (GCFStrArray_Add(list, pLocality) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_Add(pLocality) failed.");
        } else if (GCFStrArray_Add(list, pPostalCode) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_Add(pPostalCode) failed.");
        } else if (GCFStrArray_Add(list, pStreet) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_Add(pStreet) failed.");
        } else if (GCFStrArray_Add(list, pPostOffice) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call GCFStrArray_Add(pPostOffice) failed.");
        } else if (ObjectAccessCore_OICmplx_Add(m->core, *pObjectID, 5, list, &itemId) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyAdr(), function call ObjectAccessCore_OICmplx_Add(ADDR_ITEM) failed.");
        }
        if (list != 0)
            GCFStrArray_DeInit(&list);
    }
    return ret;
}
