/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad004[0x28 - 0x004];
    void *core;
    char pad02c[0x59c - 0x02c];
    int telNoDefault;
};

struct DD_recData {
    char pad00[0x44];
    void *types;
    void *values;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int DeviceData_TelTypeList_fromStr(void *list, int *out, int noDefault) __asm__("FUN_08089df0");
int ObjectAccessCore_OICmplx_NormalizeNumber(const char *in, char *out, int n) __asm__("FUN_08079264");
int ObjectAccessCore_OICmplx_Add(void *db, int id, int type, void *values, int *objectId) __asm__("FUN_08077254");

int sDD_AnalyzeKeyTel(struct DeviceData *m, struct DD_recData *pRecData, int *pObjectID) __asm__("FUN_0808e6d4");

int sDD_AnalyzeKeyTel(struct DeviceData *m, struct DD_recData *pRecData, int *pObjectID)
{
    int ret = 1;
    void *list = 0;
    char *value = 0;
    unsigned int num = 0;
    int itemId = 0;
    int category = 0;
    char *norm = 0;

    if (m == 0)
        ret = 5;
    else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyTel(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyTel(), invalid parameter \"pObjectID\".");
    } else {
        if (GCFStrArray_GetNumOfItems(pRecData->values, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTel(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyTel(), invalid number of values (TEL).");
        } else if (GCFStrArray_Get(pRecData->values, 0, &value) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyTel(), function call GCFStrArray_Get() failed.");
        } else if (DeviceData_TelTypeList_fromStr(pRecData->types, &category, m->telNoDefault == 1) == 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTel(), function call DD_GetVCardTelCategoriesComposedID() failed.");
        } else if (*value == 0)
            CDispatcher_SendInfo2Router(m->owner,
                "sDD_AnalyzeKeyTel(), phone number is empty: do not create a PHONEBOOK_ITEM");
        else if (GCFStrArray_Init(&list) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTel(), function call GCFStrArray_Init(pValueList) failed.");
        } else if (GCFStrArray_Add(list, value) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTel(), function call GCFStrArray_Add(NUMBER) failed.");
        } else if (GCFStrArray_AddByInteger(list, 0) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTel(), function call GCFStrArray_AddByInteger(STORAGE_ENUM) failed.");
        } else if (GCFStrArray_AddByInteger(list, category) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTel(), function call GCFStrArray_AddByInteger(CATEGORY_ENUM) failed.");
        } else if (GCFStrArray_AddByInteger(list, 0) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTel(), function call GCFStrArray_AddByInteger(NUMBER_TYPE) failed.");
        } else if (GCFStrArray_AddByInteger(list, 0) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyTel(), function call GCFStrArray_Add(IDX) failed.");
        } else if ((norm = internStarRec_PAL_calloc(1, 64)) == 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyTel(), function call StarRec_PAL_calloc() failed.");
        } else if (ObjectAccessCore_OICmplx_NormalizeNumber(value, norm, 64) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTel(), function call ObjectAccessCore_OICmplx_NormalizeNumber() failed.");
        } else if (GCFStrArray_Add(list, norm) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTel(), function call GCFStrArray_Add(NORM_NUMBER) failed.");
        } else if (ObjectAccessCore_OICmplx_Add(m->core, *pObjectID, 2, list, &itemId) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTel(), function call ObjectAccessCore_OICmplx_Add(PHONEBOOK_ITEM) failed.");
        }
        if (list != 0)
            GCFStrArray_DeInit(&list);
        if (norm != 0)
            StarRec_PAL_MemFree(norm);
    }
    return ret;
}
