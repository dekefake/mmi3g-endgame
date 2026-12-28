/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad004[0x28 - 0x004];
    void *core;
};

struct DD_recData {
    char name[0x44];
    void *types;
    void *values;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int ObjectAccessCore_OICmplx_Add(void *db, int obj, int n, void *a, int *out) __asm__("FUN_08077254");
int ObjectAccessCore_OICmplx_GetCount(void *db, int obj, int n, int *cnt) __asm__("FUN_08077100");
int ObjectAccessCore_OICmplx_GetIDs(void *db, int obj, int n, int **ids, int *cnt) __asm__("FUN_0807766c");
int ObjectAccessCore_OICmplx_SetFields(void *db, int id, int n, void *a, void *b) __asm__("FUN_08077ecc");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int sDD_AnalyzeKeyAdr(struct DeviceData *m, struct DD_recData *c, int *obj) __asm__("FUN_0808e914");
int sDD_AnalyzeKeyClass(struct DeviceData *m, struct DD_recData *c, int *obj) __asm__("FUN_0808eb9c");
int sDD_AnalyzeKeyDateTime(struct DeviceData *m, struct DD_recData *c, int *obj) __asm__("FUN_0808f144");
int sDD_AnalyzeKeyOrg(struct DeviceData *m, struct DD_recData *c, int *obj) __asm__("FUN_0808e440");
int sDD_AnalyzeKeyPhoto(struct DeviceData *m, struct DD_recData *c, int *obj) __asm__("FUN_0808ee20");
int sDD_AnalyzeKeyTel(struct DeviceData *m, struct DD_recData *c, int *obj) __asm__("FUN_0808e6d4");

int sDD_AnalyzeTypeProperty(struct DeviceData *const m, struct DD_recData *const pRecData, int *const pObjectID) __asm__("FUN_0808f2f8");

static __inline__ int sDD_AnalyzeKeyName(struct DeviceData *const m, struct DD_recData *const pRecData, int *const pObjectID)
{
    int ret = 1;
    void *list = 0;
    void *names = 0;
    char *last = 0;
    char *first = 0;
    char *mid = 0;
    char *pre = 0;
    char *suf = 0;
    int *ids = 0;
    unsigned int num = 0;
    int count = 0;
    int itemId = 0;
    int idCount = 0;

    if (m == 0) {
        ret = 5;
    } else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeTypeProperty(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeTypeProperty(), invalid parameter \"pObjectID\".");
    } else {
        if (GCFStrArray_GetNumOfItems(pRecData->values, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyName(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num != 5) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyName(), invalid number of values (NAME).");
        } else if (GCFStrArray_Get(pRecData->values, 0, &last) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyName(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Get(pRecData->values, 1, &first) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyName(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Get(pRecData->values, 2, &mid) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyName(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Get(pRecData->values, 3, &pre) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyName(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Get(pRecData->values, 4, &suf) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyName(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Init(&list) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyName(), function call GCFStrArray_Init(pValueList) failed.");
        } else if (ObjectAccessCore_OICmplx_GetCount(m->core, *pObjectID, 1, &count) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyName(), function call ObjectAccessCore_OICmplx_GetCount() failed.");
        } else if (count > 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyName(), too many NAME_ITEM records.");
        } else if (count == 0) {
            if (GCFStrArray_Add(list, first) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyName(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_Add(list, last) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyName(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_Add(list, "") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyName(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_Add(list, "") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyName(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_AddByInteger(list, 0) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyName(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (ObjectAccessCore_OICmplx_Add(m->core, *pObjectID, 1, list, &itemId) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyName(), function call ObjectAccessCore_OICmplx_Add(NAME_ITEM) failed.");
            }
        } else if (ObjectAccessCore_OICmplx_GetIDs(m->core, *pObjectID, 1, &ids, &idCount) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyName(), function call ObjectAccessCore_OICmplx_GetIDs(NAME_ITEM) failed.");
        } else if (idCount != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyName(), one object item ID expected.");
        } else if (GCFStrArray_Init(&names) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyName(), function call GCFStrArray_Init(pNameList) failed.");
        } else if (GCFStrArray_Add(names, "FIRST_NAME") != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyName(), function call GCFStrArray_Add(pValueList) failed.");
        } else if (GCFStrArray_Add(list, first) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyName(), function call GCFStrArray_Add(pValueList) failed.");
        } else if (GCFStrArray_Add(names, "FAMILY_NAME") != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyName(), function call GCFStrArray_Add(pValueList) failed.");
        } else if (GCFStrArray_Add(list, last) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyName(), function call GCFStrArray_Add(pValueList) failed.");
        } else if (ObjectAccessCore_OICmplx_SetFields(m->core, *ids, 1, names, list) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyName(), function call ObjectAccessCore_OICmplx_SetFields(NAME_ITEM) failed.");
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

static __inline__ int sDD_AnalyzeKeyUrl(struct DeviceData *const m, struct DD_recData *const pRecData, int *const pObjectID)
{
    int ret = 1;
    void *list = 0;
    char *url = 0;
    unsigned int num = 0;
    int itemId = 0;

    if (m == 0) {
        ret = 5;
    } else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeTypeProperty(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeTypeProperty(), invalid parameter \"pObjectID\".");
    } else {
        if (GCFStrArray_GetNumOfItems(pRecData->values, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyUrl(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyUrl(), invalid number of values (URL).");
        } else if (GCFStrArray_Get(pRecData->values, 0, &url) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyUrl(), function call GCFStrArray_Get(pPostOffice) failed.");
        } else if (GCFStrArray_Init(&list) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyUrl(), function call GCFStrArray_Init(pValueList) failed.");
        } else if (GCFStrArray_AddByInteger(list, 2) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyUrl(), function call GCFStrArray_AddByInteger(OA_WEBDDATA_ITEM_TYPE_ENUM_URL) failed.");
        } else if (GCFStrArray_Add(list, url) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyUrl(), function call GCFStrArray_Add(pURL) failed.");
        } else if (ObjectAccessCore_OICmplx_Add(m->core, *pObjectID, 3, list, &itemId) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyUrl(), function call ObjectAccessCore_OICmplx_Add(WEBDATA_ITEM) failed.");
        }
        if (list != 0)
            GCFStrArray_DeInit(&list);
    }
    return ret;
}

static __inline__ int sDD_AnalyzeKeyEMail(struct DeviceData *const m, struct DD_recData *const pRecData, int *const pObjectID)
{
    int ret = 1;
    void *list = 0;
    char *mail = 0;
    unsigned int num = 0;
    int itemId = 0;

    if (m == 0) {
        ret = 5;
    } else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeTypeProperty(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeTypeProperty(), invalid parameter \"pObjectID\".");
    } else {
        if (GCFStrArray_GetNumOfItems(pRecData->values, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyEMail(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyEMail(), invalid number of values (URL).");
        } else if (GCFStrArray_Get(pRecData->values, 0, &mail) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyEMail(), function call GCFStrArray_Get(pPostOffice) failed.");
        } else if (GCFStrArray_Init(&list) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyEMail(), function call GCFStrArray_Init(pValueList) failed.");
        } else if (GCFStrArray_AddByInteger(list, 1) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeTypeProperty(), function call GCFStrArray_AddByInteger(OA_WEBDDATA_ITEM_TYPE_ENUM_EMAIL) failed.");
        } else if (GCFStrArray_Add(list, mail) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeTypeProperty(), function call GCFStrArray_Add(pEMail) failed.");
        } else if (ObjectAccessCore_OICmplx_Add(m->core, *pObjectID, 3, list, &itemId) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeTypeProperty(), function call ObjectAccessCore_OICmplx_Add(WEBDATA_ITEM) failed.");
        }
        if (list != 0)
            GCFStrArray_DeInit(&list);
    }
    return ret;
}

static __inline__ int sDD_AnalyzeKeySound(struct DeviceData *const m, struct DD_recData *const pRecData, int *const pObjectID)
{
    int ret = 1;
    void *list = 0;
    void *names = 0;
    char *last = 0;
    char *first = 0;
    char *mid = 0;
    char *pre = 0;
    char *suf = 0;
    int *ids = 0;
    unsigned int num = 0;
    int count = 0;
    int itemId = 0;
    int idCount = 0;

    if (m == 0) {
        ret = 5;
    } else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeTypeProperty(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyName(), invalid parameter \"pObjectID\".");
    } else {
        char *fl = 0;
        if (GCFStrArray_GetNumOfItems(pRecData->types, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeySound(), function call GCFStrArray_GetNumOfItems(pParamList) failed.");
        } else if (num == 1 && GCFStrArray_Get(pRecData->types, 0, &fl) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeySound(), function call GCFStrArray_Get(pParamList[0]) failed.");
        } else if (fl != 0 && StarRec_PAL_strcmp("X-IRMC-N", fl) != 0) {
            CDispatcher_SendInfo2Router(m->owner, "sDD_AnalyzeKeySound(), ignore SOUND field (unknown parameter).");
        } else if (num > 1) {
            CDispatcher_SendInfo2Router(m->owner, "sDD_AnalyzeKeySound(), ignore SOUND field (unknown parameters).");
        } else if (GCFStrArray_GetNumOfItems(pRecData->values, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeySound(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num != 5) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeySound(), invalid number of values (SOUND).");
        } else if (GCFStrArray_Get(pRecData->values, 0, &last) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeySound(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Get(pRecData->values, 1, &first) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeySound(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Get(pRecData->values, 2, &mid) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeySound(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Get(pRecData->values, 3, &pre) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeySound(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Get(pRecData->values, 4, &suf) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeySound(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Init(&list) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeySound(), function call GCFStrArray_Init(pValueList) failed.");
        } else if (ObjectAccessCore_OICmplx_GetCount(m->core, *pObjectID, 1, &count) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeySound(), function call ObjectAccessCore_OICmplx_GetCount() failed.");
        } else if (count > 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeySound(), too many NAME_ITEM records.");
        } else if (count == 0) {
            if (GCFStrArray_Add(list, "") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeySound(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_Add(list, "") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeySound(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_Add(list, first) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeySound(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_Add(list, last) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeySound(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_AddByInteger(list, 0) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeySound(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (ObjectAccessCore_OICmplx_Add(m->core, *pObjectID, 1, list, &itemId) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeySound(), function call ObjectAccessCore_OICmplx_Add(NAME_ITEM) failed.");
            }
        } else if (ObjectAccessCore_OICmplx_GetIDs(m->core, *pObjectID, 1, &ids, &idCount) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeySound(), function call ObjectAccessCore_OICmplx_GetIDs(NAME_ITEM) failed.");
        } else if (idCount != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeySound(), one object item ID expected.");
        } else if (GCFStrArray_Init(&names) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeySound(), function call GCFStrArray_Init(pNameList) failed.");
        } else if (GCFStrArray_Add(names, "FIRST_SND") != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeySound(), function call GCFStrArray_Add(pValueList) failed.");
        } else if (GCFStrArray_Add(list, first) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeySound(), function call GCFStrArray_Add(pValueList) failed.");
        } else if (GCFStrArray_Add(names, "FAMILY_SND") != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeySound(), function call GCFStrArray_Add(pValueList) failed.");
        } else if (GCFStrArray_Add(list, last) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeySound(), function call GCFStrArray_Add(pValueList) failed.");
        } else if (ObjectAccessCore_OICmplx_SetFields(m->core, *ids, 1, names, list) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeySound(), function call ObjectAccessCore_OICmplx_SetFields(NAME_ITEM) failed.");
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

static __inline__ int sDD_AnalyzeKeyTitle(struct DeviceData *const m, struct DD_recData *const pRecData, int *const pObjectID)
{
    int ret = 1;
    void *list = 0;
    void *names = 0;
    char *title = 0;
    int *ids = 0;
    unsigned int num = 0;
    int count = 0;
    int itemId = 0;
    int idCount = 0;

    if (m == 0) {
        ret = 5;
    } else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeTypeProperty(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyTitle(), invalid parameter \"pObjectID\".");
    } else {
        if (GCFStrArray_GetNumOfItems(pRecData->values, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTitle(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyTitle(), invalid number of values (TITLE).");
        } else if (GCFStrArray_Get(pRecData->values, 0, &title) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyTitle(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_Init(&list) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTitle(), function call GCFStrArray_Init(pValueList) failed.");
        } else if (ObjectAccessCore_OICmplx_GetCount(m->core, *pObjectID, 4, &count) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTitle(), function call ObjectAccessCore_OICmplx_GetCount() failed.");
        } else if (count > 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyTitle(), too many ADDITIONAL_ITEM records.");
        } else if (count == 0) {
            if (GCFStrArray_Add(list, title) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyTitle(), function call GCFStrArray_Add(WORK_TITLE) failed.");
            } else if (GCFStrArray_Add(list, "") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyTitle(), function call GCFStrArray_Add(WORK_ORG) failed.");
            } else if (ObjectAccessCore_OICmplx_Add(m->core, *pObjectID, 4, list, &itemId) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyTitle(), function call ObjectAccessCore_OICmplx_Add(NAME_ITEM) failed.");
            }
        } else if (ObjectAccessCore_OICmplx_GetIDs(m->core, *pObjectID, 4, &ids, &idCount) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTitle(), function call ObjectAccessCore_OICmplx_GetIDs(NAME_ITEM) failed.");
        } else if (idCount != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyTitle(), one object item ID expected.");
        } else if (GCFStrArray_Init(&names) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTitle(), function call GCFStrArray_Init(pNameList) failed.");
        } else if (GCFStrArray_Add(names, "WORK_TITLE") != 0 || GCFStrArray_Add(list, title) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTitle(), function call GCFStrArray_Add(pValueList) failed.");
        } else if (ObjectAccessCore_OICmplx_SetFields(m->core, *ids, 4, names, list) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyTitle(), function call ObjectAccessCore_OICmplx_SetFields(ADDITIONAL_ITEM) failed.");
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

int sDD_AnalyzeTypeProperty(struct DeviceData *const m, struct DD_recData *const pRecData, int *const pObjectID)
{
    int ret = 1;

    if (m == 0) {
        ret = 5;
    } else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeTypeProperty(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeTypeProperty(), invalid parameter \"pObjectID\".");
    } else if (StarRec_PAL_strcmp("NAME", pRecData->name) == 0) {
        ret = sDD_AnalyzeKeyName(m, pRecData, pObjectID);
    } else if (StarRec_PAL_strcmp("TEL", pRecData->name) == 0) {
        ret = sDD_AnalyzeKeyTel(m, pRecData, pObjectID);
    } else if (StarRec_PAL_strcmp("ADR", pRecData->name) == 0) {
        ret = sDD_AnalyzeKeyAdr(m, pRecData, pObjectID);
    } else if (StarRec_PAL_strcmp("URL", pRecData->name) == 0) {
        ret = sDD_AnalyzeKeyUrl(m, pRecData, pObjectID);
    } else if (StarRec_PAL_strcmp("EMAIL", pRecData->name) == 0) {
        ret = sDD_AnalyzeKeyEMail(m, pRecData, pObjectID);
    } else if (StarRec_PAL_strcmp("SOUND", pRecData->name) == 0) {
        ret = sDD_AnalyzeKeySound(m, pRecData, pObjectID);
    } else if (StarRec_PAL_strcmp("TITLE", pRecData->name) == 0) {
        ret = sDD_AnalyzeKeyTitle(m, pRecData, pObjectID);
    } else if (StarRec_PAL_strcmp("ORG", pRecData->name) == 0) {
        ret = sDD_AnalyzeKeyOrg(m, pRecData, pObjectID);
    } else if (StarRec_PAL_strcmp("CLASS", pRecData->name) == 0) {
        ret = sDD_AnalyzeKeyClass(m, pRecData, pObjectID);
    } else if (StarRec_PAL_strcmp("PHOTO", pRecData->name) == 0) {
        ret = sDD_AnalyzeKeyPhoto(m, pRecData, pObjectID);
    } else if (StarRec_PAL_strcmp("DATETIME", pRecData->name) == 0) {
        ret = sDD_AnalyzeKeyDateTime(m, pRecData, pObjectID);
    }
    return ret;
}
