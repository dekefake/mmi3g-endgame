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
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int dynstring_init(dynstring_t **ds) __asm__("dynstring_init");
int dynstring_length(dynstring_t *ds) __asm__("dynstring_stringSize");
int dynstring_free(dynstring_t **ds) __asm__("dynstring_deInit");
int StarRec_Crc32Update(int crc, const void *p, int len) __asm__("StarRec_Crc32Update");
int sVCardDyn_AddFieldForHashing(struct VCardDyn *vc, const char *pField, void *pDSStringToHash) __asm__("FUN_080a2408");
int ObjectAccessCore_OICmplx_Add(void *db, int id, int type, void *values, int *objectId) __asm__("FUN_08077254");

int sVCardDyn_AnalyzeKeyEMail(struct VCardDyn *m, struct VCardDyn_recData *pRecData, int *pObjectID)
    __asm__("FUN_080a2b54");

int sVCardDyn_AnalyzeKeyEMail(struct VCardDyn *m, struct VCardDyn_recData *pRecData, int *pObjectID)
{
    int ret = 1;
    void *list = 0;
    char *value = 0;
    unsigned int num = 0;
    int itemId = 0;
    dynstring_t *ds;

    if (m == 0)
        ret = 5;
    else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeKeyEMail(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeKeyEMail(), invalid parameter \"pObjectID\".");
    } else {
        if (GCFStrArray_GetNumOfItems(pRecData->values, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyEMail(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num == 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sVCardDyn_AnalyzeKeyEMail(), invalid number of values (URL).");
        } else if (GCFStrArray_Get(pRecData->values, 0, &value) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyEMail(), function call GCFStrArray_Get(pPostOffice) failed.");
        } else if (GCFStrArray_Init(&list) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyEMail(), function call GCFStrArray_Init(pValueList) failed.");
        } else if (GCFStrArray_AddByInteger(list, 1) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyEMail(), function call GCFStrArray_AddByInteger(OA_WEBDDATA_ITEM_TYPE_ENUM_EMAIL) failed.");
        } else if (GCFStrArray_Add(list, value) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyEMail(), function call GCFStrArray_Add(pEMail) failed.");
        } else if (ObjectAccessCore_OICmplx_Add(m->core, *pObjectID, 3, list, &itemId) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_AnalyzeKeyEMail(), function call ObjectAccessCore_OICmplx_Add(WEBDATA_ITEM) failed.");
        }
        if (ret == 1) {
            ds = 0;
            if (dynstring_init(&ds) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyEMail(), function dynstring_init(&pDSStringToHash) failed.");
            } else if (sVCardDyn_AddFieldForHashing(m, "EMAIL", ds) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyEMail(), function sVCardDyn_AddFieldForHashing failed.");
            } else if (sVCardDyn_AddFieldForHashing(m, value, ds) != 1) {

                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_AnalyzeKeyEMail(), function sVCardDyn_AddFieldForHashing failed.");
            } else
                m->hash = StarRec_Crc32Update(m->hash, ds != 0 ? ds->str : 0, dynstring_length(ds));
            if (ds != 0)
                dynstring_free(&ds);
        }
        if (list != 0)
            GCFStrArray_DeInit(&list);
    }
    return ret;
}
