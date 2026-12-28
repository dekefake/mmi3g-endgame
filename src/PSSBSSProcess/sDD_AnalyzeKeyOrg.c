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
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int ObjectAccessCore_OICmplx_GetCount(void *db, int objectId, int cmplxTypeId, int *count) __asm__("FUN_08077100");
int ObjectAccessCore_OICmplx_GetIDs(void *db, int objectId, int cmplxTypeId, int **ids, int *count)
    __asm__("FUN_0807766c");
int ObjectAccessCore_OICmplx_Add(void *db, int id, int type, void *values, int *objectId) __asm__("FUN_08077254");
int ObjectAccessCore_OICmplx_SetFields(void *db, int item, int type, void *names, void *values) __asm__("FUN_08077ecc");

int sDD_AnalyzeKeyOrg(struct DeviceData *m, struct DD_recData *pRecData, int *pObjectID) __asm__("FUN_0808e440");

int sDD_AnalyzeKeyOrg(struct DeviceData *m, struct DD_recData *pRecData, int *pObjectID)
{
    int ret = 1;
    void *list = 0;
    void *names = 0;
    char *pOrg = 0;
    char *pUnit1 = 0;
    char *pUnit2 = 0;
    char *pUnit3 = 0;
    char *pUnit4 = 0;
    int *ids = 0;
    unsigned int num = 0;
    int count = 0;
    int itemId = 0;
    int idCount = 0;

    if (m == 0)
        ret = 5;
    else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyOrg(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyOrg(), invalid parameter \"pObjectID\".");
    } else {
        if (GCFStrArray_GetNumOfItems(pRecData->values, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyOrg(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num != 5) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyOrg(), invalid number of values (ORG).");
        } else if (GCFStrArray_Get(pRecData->values, 0, &pOrg) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyOrg(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Get(pRecData->values, 1, &pUnit1) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyOrg(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Get(pRecData->values, 2, &pUnit2) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyOrg(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Get(pRecData->values, 3, &pUnit3) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyOrg(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Get(pRecData->values, 4, &pUnit4) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyOrg(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Init(&list) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyOrg(), function call GCFStrArray_Init(pValueList) failed.");
        } else if (ObjectAccessCore_OICmplx_GetCount(m->core, *pObjectID, 4, &count) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyOrg(), function call ObjectAccessCore_OICmplx_GetCount() failed.");
        } else if (count > 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyOrg(), too many ADDITIONAL_ITEM records.");
        } else if (count == 0) {
            if (GCFStrArray_Add(list, "") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyOrg(), function call GCFStrArray_Add(WORK_TITLE) failed.");
            } else if (GCFStrArray_Add(list, pOrg) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyOrg(), function call GCFStrArray_Add(WORK_ORG) failed.");
            } else if (ObjectAccessCore_OICmplx_Add(m->core, *pObjectID, 4, list, &itemId) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyOrg(), function call ObjectAccessCore_OICmplx_Add(NAME_ITEM) failed.");
            }
        } else if (ObjectAccessCore_OICmplx_GetIDs(m->core, *pObjectID, 4, &ids, &idCount) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyOrg(), function call ObjectAccessCore_OICmplx_GetIDs(NAME_ITEM) failed.");
        } else if (idCount != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyOrg(), one object item ID expected.");
        } else if (GCFStrArray_Init(&names) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyOrg(), function call GCFStrArray_Init(pNameList) failed.");
        } else if (GCFStrArray_Add(names, "WORK_ORG") != 0 || GCFStrArray_Add(list, pOrg) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyOrg(), function call GCFStrArray_Add(pValueList) failed.");
        } else if (ObjectAccessCore_OICmplx_SetFields(m->core, *ids, 4, names, list) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyOrg(), function call ObjectAccessCore_OICmplx_SetFields(ADDITIONAL_ITEM) failed.");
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
