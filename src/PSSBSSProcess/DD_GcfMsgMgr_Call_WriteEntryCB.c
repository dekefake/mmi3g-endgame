/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[36];
    void *oacore;
};

struct DD_writeEntryCall {
    struct DD *m;
    void *req;
    int objectId;
};

typedef struct {
    char *str;
} dynstring_t;

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int GCFStrArray_GetAsInteger(void *a, int idx, int *v) __asm__("GCFStrArray_GetAsInteger");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int dynstring_init(dynstring_t **ds) __asm__("dynstring_init");
int dynstring_free(dynstring_t **ds) __asm__("dynstring_deInit");
int dynstring_sprintf(dynstring_t *ds, const char *fmt, ...) __asm__("dynstring_sprintf");
int dynstring_append(dynstring_t *ds, const char *fmt, ...) __asm__("dynstring_append");
int sDeviceData_CheckObject(struct DD *m, int id, int simuCS, unsigned int *pStorageType) __asm__("FUN_0807d314");
int ObjectAccessCore_OICmplx_GetEqual(void *db, int objectId, int cmplxTypeId, void ***items, int *count)
    __asm__("FUN_08078884");
int DD_PhoneEditPhonebookEntry_Call(struct DD *m, int index, const char *name, const char *number, int numberType,
                                    int category, int phonebook) __asm__("FUN_08088474");
int DdResult_toStr(int result, const char **out) __asm__("FUN_08089b00");
int DeviceData_Common_SysCallResp(struct DD *m, void *req, const char *ident, const char *value) __asm__("FUN_0808a3b8");

void DD_GcfMsgMgr_Call_WriteEntryCB(void *arg, int status) __asm__("FUN_0807d6ac");

static int sDeviceData_WriteEntry(struct DD *m, int objectId)
{
    int ret;
    unsigned int storageType;
    int count;
    void **items;
    int nameCount;
    void **names;
    int index;
    dynstring_t *ds;
    char *first;
    char *last;
    char *number;
    int numberType;
    int state;
    int phonebook;
    int i;

    storageType = 0;
    phonebook = 0;
    items = 0;
    ret = 1;
    names = 0;
    state = 1;
    last = 0;
    first = 0;
    ds = 0;
    count = 0;
    nameCount = 0;
    i = 0;
    index = 0;
    number = 0;
    numberType = 0;
    while (state != 0) {
        switch (state) {
        case 1:
            ret = sDeviceData_CheckObject(m, objectId, 0, &storageType);
            if (ret == 1)
                state = 4;
            else
                state = 0;
            break;
        case 4:
            switch (storageType) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
                state = 2;
                break;
            default:
                state = 0;
                ret = 4;
                CDispatcher_SendError2Router(m->owner, "sDeviceData_WriteEntry(), object has an invalid storage type.");
                break;
            }
            break;
        case 2:
            if (ObjectAccessCore_OICmplx_GetEqual(m->oacore, objectId, 2, &items, &count) != 1) {
                state = 0;
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_WriteEntry(), function call ObjectAccessCore_OICmplx_GetEqual() failed.");
            } else if (count != 0)
                state = 3;
            else {
                state = 0;
                ret = 5;
                CDispatcher_SendError2Router(m->owner, "sDeviceData_WriteEntry(), object has no phone numbers stored.");
            }
            break;
        case 3:
            if (ObjectAccessCore_OICmplx_GetEqual(m->oacore, objectId, 1, &names, &nameCount) != 1) {
                state = 0;
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_WriteEntry(), function call ObjectAccessCore_OICmplx_GetEqual() failed.");
            } else if (nameCount == 1)
                state = 5;
            else {
                state = 0;
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_WriteEntry(), object has to few or to much name item records.");
            }
            break;
        case 5:
            state = 6;
            for (i = 0; i < count && ret == 1; i++) {
                if (GCFStrArray_GetAsInteger(items != 0 ? items[i] : 0, 6, &index) != 0) {
                    state = 0;
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_WriteEntry(), function call GCFStrArray_GetAsInteger() failed.");
                } else if (index == 0) {
                    state = 0;
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_WriteEntry(), index position of number entry is unknown, can't delete this entry.");
                }
            }
            break;
        case 6:
            state = 8;
            switch (storageType) {
            case 0:
                phonebook = 0;
                break;
            case 1:
                phonebook = 1;
                break;
            case 2:
                phonebook = 2;
                break;
            case 4:
                phonebook = 5;
                break;
            case 3:
                phonebook = 4;
                break;
            case 9:
                phonebook = 7;
                break;
            case 10:
                phonebook = 8;
                break;
            case 11:
                phonebook = 9;
                break;
            case 12:
                phonebook = 10;
                break;
            case 13:
                phonebook = 11;
                break;
            case 14:
                phonebook = 3;
                break;
            default:
                state = 0;
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DeleteEntry(), invalid storage type, can't map to phonebook type.");
                break;
            }
            break;
        case 8:
            state = 9;
            if (dynstring_init(&ds) != 0) {
                state = 0;
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_WriteEntry(), function call dynstring_init() failed.");
            } else if (GCFStrArray_Get(names != 0 ? names[0] : 0, 2, &first) != 0
                       || GCFStrArray_Get(names != 0 ? names[0] : 0, 3, &last) != 0) {
                state = 0;
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_WriteEntry(), function call GCFStrArray_Get() failed.");
            } else if (dynstring_sprintf(ds, last) != 0) {
                state = 0;
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_WriteEntry(), function call dynstring_sprintf() failed.");
            } else if (StarRec_PAL_strlen(first) != 0) {
                if (dynstring_append(ds, ", %s", first) != 0) {
                    state = 0;
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_WriteEntry(), function call dynstring_append() failed.");
                }
            }
            break;
        case 9:
            state = 0;
            for (i = 0; i < count && ret == 1; i++) {
                if (GCFStrArray_GetAsInteger(items != 0 ? items[i] : 0, 6, &index) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_WriteEntry(), function call GCFStrArray_GetAsInteger(2) failed.");
                } else if (GCFStrArray_Get(items != 0 ? items[i] : 0, 2, &number) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_WriteEntry(), function call GCFStrArray_Get() failed.");
                } else if (GCFStrArray_GetAsInteger(items != 0 ? items[i] : 0, 5, &numberType) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_WriteEntry(), function call GCFStrArray_GetAsInteger(2) failed.");
                } else if (DD_PhoneEditPhonebookEntry_Call(m, index, ds != 0 ? ds->str : 0, number, numberType, 24,
                                                           phonebook) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_WriteEntry(), function call DD_PhoneEditPhonebookEntry_Call() failed.");
                }
            }
            break;
        default:
            state = 0;
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDeviceData_WriteEntry(), invalid state.");
            break;
        }
    }
    if (items != 0) {
        for (i = 0; i < count; i++)
            if (items[i] != 0)
                GCFStrArray_DeInit(&items[i]);
        StarRec_PAL_MemFree(items);
    }
    if (names != 0) {
        for (i = 0; i < nameCount; i++)
            if (names[i] != 0)
                GCFStrArray_DeInit(&names[i]);
        StarRec_PAL_MemFree(names);
    }
    if (ds != 0)
        dynstring_free(&ds);
    return ret;
}

void DD_GcfMsgMgr_Call_WriteEntryCB(void *arg, int status)
{
    struct DD_writeEntryCall *ctx = arg;
    const char *result = 0;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (DdResult_toStr(sDeviceData_WriteEntry(ctx->m, ctx->objectId), &result) == 1) {
                result = "DD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_WriteEntryCB(), function call DD_DeviceDataResultString() failed.");
            }
            if (DeviceData_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_WriteEntryCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (DeviceData_Common_SysCallResp(ctx->m, ctx->req, "result", "DD_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_WriteEntryCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_WriteEntryCB(), system call <DeviceData>_SetProfile aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_WriteEntryCB(), system call <DeviceData>_WriteEntry discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
