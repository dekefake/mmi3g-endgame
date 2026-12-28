/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[36];
    void *oacore;
    void *oacoreCallStack;
};

struct DD_deleteEntryCall {
    struct DD *m;
    void *req;
    int objectId;
    unsigned int mode;
    unsigned int objectType;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int GCFStrArray_GetAsInteger(void *a, int idx, int *v) __asm__("GCFStrArray_GetAsInteger");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int DeviceData_GetControlMode(struct DD *m) __asm__("FUN_0807ba30");
int sDeviceData_CheckObject(struct DD *m, int id, int simuCS, unsigned int *pStorageType) __asm__("FUN_0807d314");
int DD_IsCallState(int state) __asm__("FUN_0807c3c0");
int ObjectAccessCore_OICmplx_GetEqual(void *db, int objectId, int cmplxTypeId, void ***items, int *count)
    __asm__("FUN_08078884");
int ObjectAccessCore_OICmplx_Delete(void *db, int id, int type) __asm__("FUN_08078d20");
int ObjectAccessCore_Object_Delete(void *db, int id) __asm__("FUN_080760c4");
int DD_PhoneDeletePhonebookEntry_Call(struct DD *m, int phonebook, int index) __asm__("FUN_08087ffc");
int DdResult_toStr(int result, const char **out) __asm__("FUN_08089b00");
int DeviceData_Common_SysCallResp(struct DD *m, void *req, const char *ident, const char *value) __asm__("FUN_0808a3b8");

void DD_GcfMsgMgr_Call_DeleteEntryCB(void *arg, int status) __asm__("FUN_0807db80");

static int sDeviceData_DeleteEntry(struct DD *m, int objectId, unsigned int mode, unsigned int objectType)
{
    int ret;
    unsigned int storageType;
    int count;
    void **items;
    int index;
    int entry;
    int phonebook;
    int i;

    storageType = 0;
    phonebook = 0;
    items = 0;
    count = 0;
    i = 0;
    index = 0;
    if (DeviceData_GetControlMode(m) != 2) {
        ret = 3;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_DeleteEntry(), Device Data is not in OPEN mode.");
    } else if (objectType == 0 && m->oacore != m->oacoreCallStack) {
        ret = 3;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DeleteEntry(), objectType ID_DD_OT_DEFAULT allowed only if contacts and simuCS are in the same OADB");
    } else if ((objectType == 1 || objectType == 2) && m->oacore == m->oacoreCallStack) {
        ret = 3;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DeleteEntry(), objectType ID_DD_OT_CONTACT_OR_CS or ID_DD_OT_SIMU_CS are allowed only if contacts and simuCS are stored in 2 different OADBs");
    } else {
        ret = sDeviceData_CheckObject(m, objectId, objectType == 2, &storageType);
        if (ret == 1 && (mode == 1 || mode == 2)) {
            if (ObjectAccessCore_OICmplx_GetEqual(DD_IsCallState(storageType) ? m->oacoreCallStack : m->oacore,
                                                  objectId, 2, &items, &count) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DeleteEntry(), function call ObjectAccessCore_OICmplx_GetEqual() failed.");
            }
        }
        if (mode == 0) {
            if (ObjectAccessCore_Object_Delete(DD_IsCallState(storageType) ? m->oacoreCallStack : m->oacore,
                                               objectId) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DeleteEntry(), function call ObjectAccessCore_Object_Delete() failed.");
            }
        } else {
            switch (storageType) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 14:
                for (i = 0; i < count && ret == 1; i++) {
                    if (GCFStrArray_GetAsInteger(items != 0 ? items[i] : 0, 6, &index) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_DeleteEntry(), function call GCFStrArray_GetAsInteger() failed.");
                    } else if (index == 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_DeleteEntry(), index position of number entry is unknown, can't delete this entry.");
                    }
                }
                if (ret == 1) {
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
                    case 14:
                        phonebook = 3;
                        break;
                    default:
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_DeleteEntry(), invalid storage type, can't map to phonebook type.");
                        break;
                    }
                }
                for (i = 0; i < count && ret == 1; i++) {
                    entry = 0;
                    if (GCFStrArray_GetAsInteger(items != 0 ? items[i] : 0, 6, &index) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_DeleteEntry(), function call GCFStrArray_GetAsInteger(2) failed.");
                    } else if (DD_PhoneDeletePhonebookEntry_Call(m, phonebook, index) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_DeleteEntry(), function call DD_PhoneDeletePhonebookEntry_Call() failed.");
                    } else if (mode == 1) {
                        if (GCFStrArray_GetAsInteger(items != 0 ? items[i] : 0, 0, &entry) != 0) {
                            ret = 5;
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_DeleteEntry(), function call GCFStrArray_GetAsInteger(3) failed.");
                        } else if (ObjectAccessCore_OICmplx_Delete(m->oacore, entry, 2) != 1) {
                            ret = 5;
                            CDispatcher_SendError2Router(m->owner,
                                "sDeviceData_DeleteEntry(), function call ObjectAccessCore_OICmplx_Delete() failed.");
                        }
                    }
                }
                if (ret == 1 && mode == 1) {
                    if (ObjectAccessCore_Object_Delete(m->oacore, objectId) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_DeleteEntry(), function call ObjectAccessCore_Object_Delete() failed.");
                    }
                }
                break;
            case 5:
            case 6:
            case 7:
            case 8:
                if (mode == 1) {
                    if (ObjectAccessCore_Object_Delete(m->oacoreCallStack, objectId) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_DeleteEntry(), function call ObjectAccessCore_Object_Delete() failed.");
                    }
                }
                break;
            }
        }
    }
    if (items != 0) {
        for (i = 0; i < count; i++)
            if (items[i] != 0)
                GCFStrArray_DeInit(&items[i]);
        StarRec_PAL_MemFree(items);
    }
    return ret;
}

void DD_GcfMsgMgr_Call_DeleteEntryCB(void *arg, int status)
{
    struct DD_deleteEntryCall *ctx = arg;
    const char *result = 0;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (DdResult_toStr(sDeviceData_DeleteEntry(ctx->m, ctx->objectId, ctx->mode, ctx->objectType), &result)
                == 1) {
                result = "DD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_DeleteEntryCB(), function call DD_DeviceDataResultString() failed.");
            }
            if (DeviceData_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_DeleteEntryCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (DeviceData_Common_SysCallResp(ctx->m, ctx->req, "result", "DD_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_DeleteEntryCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_DeleteEntryCB(), system call <DeviceData>_DeleteEntry aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_DeleteEntryCB(), system call <DeviceData>_DeleteEntry discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
