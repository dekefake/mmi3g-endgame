/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
enum AdrType { ADR_TYPE_NONE };

struct VCardDyn {
    void *owner;
    char pad04[0x18 - 0x04];
    void *oacore;
    void *queue;
    char pad20[0x28 - 0x20];
    unsigned int flags;
    char pad2c[0x104 - 0x2c];
    unsigned int sentInterval;
};

struct VCardDyn_msg {
    int status;
};

struct MsgQueue_status {
    int count;
    int f4;
    int f8;
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_GetAsInteger(void *a, int idx, int *v) __asm__("GCFStrArray_GetAsInteger");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_RemoveAll(void *a) __asm__("GCFStrArray_RemoveAll");
int ObjectAccessCore_OICmplx_GetEqual(void *db, int objectId, int cmplxTypeId, void ***items, unsigned int *count) __asm__("FUN_08078884");
int VCardDyn_TelTypeToStrArray(int mask, void *arr) __asm__("FUN_080a0a60");
int AdrType_toStr(enum AdrType v, const char **out) __asm__("FUN_080a0860");
int VCardClass_toStr(int v, const char **out) __asm__("FUN_080a0938");
int VCardDyn_DAExportVCard_Call(struct VCardDyn *m, const char *pType, const char *pKey, long complete, void *params,
                                void *values) __asm__("FUN_0809f850");
int VCardDyn_VCardSent_Event(struct VCardDyn *m, int count) __asm__("FUN_0809fc68");
int sVCardDyn_ClearMsgQueue(struct VCardDyn *m) __asm__("FUN_0809c200");
int MsgQueue_GetStatus(void *queue, struct MsgQueue_status *st) __asm__("MsgQueue_GetStatus");
int StarRec_PAL_MsgQueueReceive(void *q, struct VCardDyn_msg **msg) __asm__("MsgQueue_ReceiveMsg");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int sVCardDyn_Send(struct VCardDyn *m, void *pObjectIDList) __asm__("FUN_0809c2c4");

static __inline__ int sVCardDyn_SendVersionInfo(struct VCardDyn *const m, int objectId)
{
    int ret = 1;
    void *values = 0;

    if (m == 0)
        ret = 5;
    else if (objectId == 0)
        ret = 5;
    else if (GCFStrArray_Init(&values) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_SendVersionInfo(), function call GCFStrArray_Init() failed.");
    } else if (GCFStrArray_Add(values, "2.1") != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_SendVersionInfo(), function call GCFStrArray_Add() failed.");
    } else if (VCardDyn_DAExportVCard_Call(m, "PROPERTY", "VERSION", 1, 0, values) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_SendVersionInfo(), function call VCardDyn_DAExportVCard_Call() failed.");
    }
    if (values != 0)
        GCFStrArray_DeInit(&values);
    return ret;
}

static __inline__ int sVCardDyn_SendNameItem(struct VCardDyn *const m, int objectId)
{
    int ret = 1;
    const char *empty = "";
    void **items = 0;
    void *values = 0;
    char *first = 0;
    char *last = 0;
    int cls = 0;
    const char *clsStr = 0;
    unsigned int count = 0;
    unsigned int i = 0;

    if (m == 0)
        ret = 5;
    else if (GCFStrArray_Init(&values) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_SendNameItem(), function call GCFStrArray_Init() failed.");
    } else if (ObjectAccessCore_OICmplx_GetEqual(m->oacore, objectId, 1, &items, &count) != 1) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_SendNameItem(), function call ObjectAccessCore_OICmplx_GetEqual() failed.");
    } else {
        while (i < count && ret == 1) {
            if (GCFStrArray_Get(items[i], 2, &last) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendNameItem(), function call GCFStrArray_Get() failed.");
            } else if (GCFStrArray_Get(items[i], 3, &first) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendNameItem(), function call GCFStrArray_Get() failed.");
            } else if (GCFStrArray_GetAsInteger(items[i], 6, &cls) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendNameItem(), function call GCFStrArray_Get() failed.");
            } else if (VCardClass_toStr(cls, &clsStr) == 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendNameItem(), function call VCardDyn_vCardClassString() failed.");
            } else if (GCFStrArray_Add(values, first) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendNameItem(), function call GCFStrArray_Add() failed.");
            } else if (GCFStrArray_Add(values, last) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendNameItem(), function call GCFStrArray_Add() failed.");
            } else if (GCFStrArray_Add(values, empty) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendNameItem(), function call GCFStrArray_Add() failed.");
            } else if (GCFStrArray_Add(values, empty) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendNameItem(), function call GCFStrArray_Add() failed.");
            } else if (GCFStrArray_Add(values, empty) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendNameItem(), function call GCFStrArray_Add() failed.");
            } else if (VCardDyn_DAExportVCard_Call(m, "PROPERTY", "NAME", 1, 0, values) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendNameItem(), function call VCardDyn_DAExportVCard_Call() failed.");
            } else if (GCFStrArray_RemoveAll(values) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendNameItem(), function call GCFStrArray_RemoveAll() failed.");
            } else if (cls == 0) {
                ret = 1;
            } else if (GCFStrArray_Add(values, clsStr) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendNameItem(), function call GCFStrArray_Add() failed.");
            } else if (VCardDyn_DAExportVCard_Call(m, "PROPERTY", "CLASS", 1, 0, values) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendNameItem(), function call VCardDyn_DAExportVCard_Call() failed.");
            } else if (GCFStrArray_RemoveAll(values) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendNameItem(), function call GCFStrArray_RemoveAll() failed.");
            }
            i++;
        }
    }
    if (values != 0)
        GCFStrArray_DeInit(&values);
    if (items != 0) {
        for (i = 0; i < count; i++) {
            if (items[i] != 0)
                GCFStrArray_DeInit(&items[i]);
        }
        internStarRec_PAL_free(items);
    }
    return ret;
}

static __inline__ int sVCardDyn_SendPhonebookItem(struct VCardDyn *const m, int objectId)
{
    int ret = 1;
    char *number = 0;
    int type = 0;
    void **items = 0;
    void *params = 0;
    void *values = 0;
    unsigned int count = 0;
    unsigned int i = 0;

    if (m == 0)
        ret = 5;
    else if (GCFStrArray_Init(&values) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_SendPhonebookItem(), function call GCFStrArray_Init(1) failed.");
    } else if (GCFStrArray_Init(&params) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_SendPhonebookItem(), function call GCFStrArray_Init(2) failed.");
    } else if (ObjectAccessCore_OICmplx_GetEqual(m->oacore, objectId, 2, &items, &count) != 1) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_SendPhonebookItem(), function call ObjectAccessCore_OICmplx_GetEqual() failed.");
    } else {
        while (i < count && ret == 1) {
            if (GCFStrArray_Get(items[i], 2, &number) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendPhonebookItem(), function call GCFStrArray_Get() failed.");
            } else if (GCFStrArray_GetAsInteger(items[i], 4, &type) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendPhonebookItem(), function call GCFStrArray_GetAsInteger() failed.");
            } else if (GCFStrArray_Add(values, number) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendPhonebookItem(), function call GCFStrArray_Add() failed.");
            } else if (VCardDyn_TelTypeToStrArray(type, params) == 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendPhonebookItem(), function call GCFStrArray_GetAsInteger() failed.");
            } else if (VCardDyn_DAExportVCard_Call(m, "PROPERTY", "TEL", 1, params, values) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendPhonebookItem(), function call VCardDyn_DAExportVCard_Call() failed.");
            } else if (GCFStrArray_RemoveAll(values) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendPhonebookItem(), function call GCFStrArray_RemoveAll(pValueList) failed.");
            } else if (GCFStrArray_RemoveAll(params) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendPhonebookItem(), function call GCFStrArray_RemoveAll(pParamList) failed.");
            }
            i++;
        }
    }
    if (values != 0)
        GCFStrArray_DeInit(&values);
    if (params != 0)
        GCFStrArray_DeInit(&params);
    if (items != 0) {
        for (i = 0; i < count; i++) {
            if (items[i] != 0)
                GCFStrArray_DeInit(&items[i]);
        }
        internStarRec_PAL_free(items);
    }
    return ret;
}

static __inline__ int sVCardDyn_SendAddrItem(struct VCardDyn *const m, int objectId)
{
    int ret = 1;
    char *poBox = 0;
    char *extended = 0;
    char *street = 0;
    char *city = 0;
    char *zip = 0;
    char *country = 0;
    void *params = 0;
    void **items = 0;
    void *values = 0;
    const char *typeStr = 0;
    unsigned int count = 0;
    unsigned int i = 0;
    enum AdrType type = 0;

    if (m == 0)
        ret = 5;
    else if (GCFStrArray_Init(&values) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_SendAddrItem(), function call GCFStrArray_Init(1) failed.");
    } else if (GCFStrArray_Init(&params) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_SendAddrItem(), function call GCFStrArray_Init(2) failed.");
    } else if (ObjectAccessCore_OICmplx_GetEqual(m->oacore, objectId, 5, &items, &count) != 1) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_SendAddrItem(), function call ObjectAccessCore_OICmplx_GetEqual() failed.");
    } else {
        while (i < count && ret == 1) {
            if (GCFStrArray_GetAsInteger(items[i], 2, (int *) &type) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_GetAsInteger() failed.");
            } else if (AdrType_toStr(type, &typeStr) == 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call VCardDyn_GetVCardAdrCategoriesString() failed.");
            } else if (GCFStrArray_Get(items[i], 3, &country) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_Get() failed.");
            } else if (GCFStrArray_Get(items[i], 4, &city) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_Get() failed.");
            } else if (GCFStrArray_Get(items[i], 5, &street) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_Get() failed.");
            } else if (GCFStrArray_Get(items[i], 6, &zip) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_Get() failed.");
            } else if (GCFStrArray_Get(items[i], 7, &extended) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_Get() failed.");
            } else if (GCFStrArray_Get(items[i], 8, &poBox) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_Get() failed.");
            } else if (GCFStrArray_Add(values, poBox) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_Add() failed.");
            } else if (GCFStrArray_Add(values, "") != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_Add() failed.");
            } else if (GCFStrArray_Add(values, extended) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_Add() failed.");
            } else if (GCFStrArray_Add(values, street) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_Add() failed.");
            } else if (GCFStrArray_Add(values, city) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_Add() failed.");
            } else if (GCFStrArray_Add(values, zip) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_Add() failed.");
            } else if (GCFStrArray_Add(values, country) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_Add() failed.");
            } else if (type != 0) {
                if (GCFStrArray_Add(params, typeStr) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_SendAddrItem(), function call GCFStrArray_Add() failed.");
                }
            }
            if (VCardDyn_DAExportVCard_Call(m, "PROPERTY", "ADR", 1, params, values) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call VCardDyn_DAExportVCard_Call() failed.");
            } else if (GCFStrArray_RemoveAll(values) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_RemoveAll(pValueList) failed.");
            } else if (GCFStrArray_RemoveAll(params) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAddrItem(), function call GCFStrArray_RemoveAll(pParamList) failed.");
            }
            i++;
        }
    }
    if (values != 0)
        GCFStrArray_DeInit(&values);
    if (params != 0)
        GCFStrArray_DeInit(&params);
    if (items != 0) {
        for (i = 0; i < count; i++) {
            if (items[i] != 0)
                GCFStrArray_DeInit(&items[i]);
        }
        internStarRec_PAL_free(items);
    }
    return ret;
}

static __inline__ int sVCardDyn_SendWebdataItem(struct VCardDyn *const m, int objectId)
{
    int ret = 1;
    char *address = 0;
    int type = 0;
    void **items = 0;
    void *values = 0;
    unsigned int count = 0;
    unsigned int i = 0;

    if (m == 0)
        ret = 5;
    else if (GCFStrArray_Init(&values) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_SendWebdataItem(), function call GCFStrArray_Init() failed.");
    } else if (ObjectAccessCore_OICmplx_GetEqual(m->oacore, objectId, 3, &items, &count) != 1) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_SendWebdataItem(), function call ObjectAccessCore_OICmplx_GetEqual() failed.");
    } else {
        while (i < count && ret == 1) {
            if (GCFStrArray_GetAsInteger(items[i], 2, &type) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendWebdataItem(), function call GCFStrArray_GetAsInteger() failed.");
            } else if (GCFStrArray_Get(items[i], 3, &address) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendWebdataItem(), function call GCFStrArray_Get() failed.");
            } else if (GCFStrArray_Add(values, address) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendWebdataItem(), function call GCFStrArray_Add() failed.");
            } else {
                switch (type) {
                case 1:
                    if (VCardDyn_DAExportVCard_Call(m, "PROPERTY", "EMAIL", 1, 0, values) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_SendWebdataItem(), function call VCardDyn_DAExportVCard_Call() failed.");
                    }
                    break;
                case 2:
                    if (VCardDyn_DAExportVCard_Call(m, "PROPERTY", "URL", 1, 0, values) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_SendWebdataItem(), function call VCardDyn_DAExportVCard_Call() failed.");
                    }
                    break;
                }
            }
            if (GCFStrArray_RemoveAll(values) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendWebdataItem(), function call GCFStrArray_RemoveAll() failed.");
            }
            i++;
        }
    }
    if (values != 0)
        GCFStrArray_DeInit(&values);
    if (items != 0) {
        for (i = 0; i < count; i++) {
            if (items[i] != 0)
                GCFStrArray_DeInit(&items[i]);
        }
        internStarRec_PAL_free(items);
    }
    return ret;
}

static __inline__ int sVCardDyn_SendAdditionalItem(struct VCardDyn *const m, int objectId)
{
    int ret = 1;
    char *title = 0;
    void **items = 0;
    void *values = 0;
    char *org = 0;
    unsigned int count = 0;
    unsigned int i = 0;

    if (m == 0)
        ret = 5;
    else if (GCFStrArray_Init(&values) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_SendAdditionalItem(), function call GCFStrArray_Init() failed.");
    } else if (ObjectAccessCore_OICmplx_GetEqual(m->oacore, objectId, 4, &items, &count) != 1) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_SendAdditionalItem(), function call ObjectAccessCore_OICmplx_GetEqual() failed.");
    } else {
        while (i < count && ret == 1) {
            if (GCFStrArray_Get(items[i], 2, &title) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAdditionalItem(), function call GCFStrArray_GetAsInteger() failed.");
            } else if (GCFStrArray_Get(items[i], 3, &org) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SendAdditionalItem(), function call GCFStrArray_Get() failed.");
            } else {
                if (StarRec_PAL_strlen(title) != 0) {
                    if (GCFStrArray_Add(values, title) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_SendAdditionalItem(), function call GCFStrArray_Add() failed.");
                    } else if (VCardDyn_DAExportVCard_Call(m, "PROPERTY", "TITLE", 1, 0, values) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_SendAdditionalItem(), function call VCardDyn_DAExportVCard_Call() failed.");
                    } else if (GCFStrArray_RemoveAll(values) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_SendAdditionalItem(), function call GCFStrArray_RemoveAll() failed.");
                    }
                }
                if (StarRec_PAL_strlen(org) != 0) {
                    if (GCFStrArray_Add(values, org) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_SendAdditionalItem(), function call GCFStrArray_Add() failed.");
                    } else if (GCFStrArray_Add(values, "") != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_SendAdditionalItem(), function call GCFStrArray_Add() failed.");
                    } else if (VCardDyn_DAExportVCard_Call(m, "PROPERTY", "ORG", 1, 0, values) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_SendAdditionalItem(), function call VCardDyn_DAExportVCard_Call() failed.");
                    } else if (GCFStrArray_RemoveAll(values) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_SendAdditionalItem(), function call GCFStrArray_RemoveAll() failed.");
                    }
                }
            }
            i++;
        }
    }
    if (values != 0)
        GCFStrArray_DeInit(&values);
    if (items != 0) {
        for (i = 0; i < count; i++) {
            if (items[i] != 0)
                GCFStrArray_DeInit(&items[i]);
        }
        internStarRec_PAL_free(items);
    }
    return ret;
}

static __inline__ int sVCardDyn_SendPhotoItem(struct VCardDyn *m)
{
    int ret = 1;

    if (m == 0)
        ret = 5;
    return ret;
}

#define NEXT(call, next) \
    ret = call; \
    if (ret == 1) \
        state = next; \
    else \
        state = 5

#define FAIL(msg) \
    ret = 5; \
    state = 0; \
    CDispatcher_SendError2Router(m->owner, msg)

int sVCardDyn_Send(struct VCardDyn *const m, void *pObjectIDList)
{
    int ret = 1;
    int state = 1;
    struct MsgQueue_status status;
    int objectId = 0;
    unsigned int count = 0;
    struct VCardDyn_msg *msg;
    unsigned int idx = 0;
    int timeout = 0;

    memset(&status, 0, sizeof status);
    msg = 0;
    if (m == 0)
        ret = 5;
    else if (pObjectIDList == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_Send(), invalid parameter \"pObjectIDList\".");
    } else if (!(m->flags & 1)) {
        ret = 3;
        CDispatcher_SendInfo2Router(m->owner,
            "sVCardDyn_Send(), abort sending of vCards is not allowed, because service component is NOT opened.");
    } else {
        while (state != 0) {
            if (!(m->flags & 1)) {
                ret = 6;
                state = 0;
                CDispatcher_SendInfo2Router(m->owner,
                    "sVCardDyn_Send(), abort sending of vCards, because service component is NOT opened.");
            } else {
                switch (state) {
                case 1:
                    if (GCFStrArray_GetNumOfItems(pObjectIDList, &count) != 0) {
                        FAIL("sVCardDyn_Send(), function call GCFStrArray_GetNumOfItems() failed.");
                    } else
                        state = 2;
                    break;
                case 2:
                    if (idx < count) {
                        if (GCFStrArray_GetAsInteger(pObjectIDList, idx, &objectId) != 0) {
                            FAIL("sVCardDyn_Send(), function call GCFStrArray_GetAsInteger() failed.");
                        } else
                            state = 3;
                    } else
                        state = 0;
                    break;
                case 3:
                    if (VCardDyn_DAExportVCard_Call(m, "VCARD", "BEGIN", 1, 0, 0) != 0) {
                        FAIL("sVCardDyn_Send(), function call VCardDyn_DAExportVCard_Call(1) failed.");
                    } else
                        state = 6;
                    break;
                case 6:
                    NEXT(sVCardDyn_SendVersionInfo(m, objectId), 7);
                    break;
                case 7:
                    NEXT(sVCardDyn_SendNameItem(m, objectId), 8);
                    break;
                case 8:
                    NEXT(sVCardDyn_SendPhonebookItem(m, objectId), 9);
                    break;
                case 9:
                    NEXT(sVCardDyn_SendAddrItem(m, objectId), 10);
                    break;
                case 10:
                    NEXT(sVCardDyn_SendWebdataItem(m, objectId), 11);
                    break;
                case 11:
                    NEXT(sVCardDyn_SendAdditionalItem(m, objectId), 12);
                    break;
                case 12:
                    NEXT(sVCardDyn_SendPhotoItem(m), 4);
                    break;
                case 4:
                    sVCardDyn_ClearMsgQueue(m);
                    if (VCardDyn_DAExportVCard_Call(m, "VCARD", "END", 1, 0, 0) != 0) {
                        FAIL("sVCardDyn_Send(), function call VCardDyn_DAExportVCard_Call(2) failed.");
                    } else {
                        timeout = 300;
                        state = 13;
                    }
                    break;
                case 13:
                    if (MsgQueue_GetStatus(m->queue, &status) != 0) {
                        FAIL("sVCardDyn_Send(), function call MsgQueue_GetStatus() failed.");
                    } else if (status.count > 0)
                        state = 14;
                    else
                        state = 15;
                    break;
                case 14:
                    if (StarRec_PAL_MsgQueueReceive(m->queue, &msg) != 0) {
                        FAIL("sVCardDyn_Send(), function call MsgQueue_ReceiveMsg() failed.");
                    } else if (msg == 0) {
                        FAIL("sVCardDyn_Send(), invalid message queue entry.");
                    } else {
                        if (msg->status != 0) {
                            ret = 5;
                            state = 0;
                        } else {
                            idx++;
                            if (m->sentInterval != 0 && idx % m->sentInterval == 0)
                                VCardDyn_VCardSent_Event(m, idx);
                            state = 2;
                        }
                        internStarRec_PAL_free(msg);
                        msg = 0;
                    }
                    break;
                case 15:
                    if (--timeout != 0) {
                        StarRec_PAL_msleep(200);
                        state = 13;
                    } else {
                        CDispatcher_SendError2Router(m->owner,
                            "sVCardDyn_Send(), event DATA_ACCESS_EV_EXPORTVCARD not received within the time stated.");
                        ret = 5;
                        state = 0;
                    }
                    break;
                case 5:
                    if (VCardDyn_DAExportVCard_Call(m, "VCARD", "ERROR", 1, 0, 0) != 0) {
                        FAIL("sVCardDyn_Send(), function call VCardDyn_DAExportVCard_Call(3) failed.");
                    } else {
                        ret = 5;
                        state = 0;
                    }
                    break;
                }
            }
        }
        sVCardDyn_ClearMsgQueue(m);
    }
    return ret;
}
