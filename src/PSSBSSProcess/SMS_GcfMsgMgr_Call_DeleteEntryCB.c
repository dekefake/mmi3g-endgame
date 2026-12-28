/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad04[0x68 - 0x04];
    char btaddr[0x16c - 0x68];
    void *oacore;
    char imei[0x20];
    char simid[0x20];
    char imsi[0x20];
};

struct SMS_deleteEntryCall {
    struct SMS *m;
    void *req;
    int objectId;
    unsigned int mode;
};

struct ObjectAccessObject {
    int id;
    int device;
    int type;
    int hashcode;
    char timestamp[20];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int GCFStrArray_GetAsInteger(void *a, int idx, int *v) __asm__("GCFStrArray_GetAsInteger");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int ObjectAccessCore_OICmplx_GetEqual(void *db, int objectId, int cmplxTypeId, void ***items, int *count)
    __asm__("FUN_08078884");
int ObjectAccessCore_OICmplx_Delete(void *db, int id, int type) __asm__("FUN_08078d20");
int ObjectAccessCore_Object_Delete(void *db, int id) __asm__("FUN_080760c4");
int ObjectAccessCore_Object_Get(void *core, struct ObjectAccessObject *o) __asm__("FUN_08075d94");
int sSMS_DevPropGetStorage(void *db, int id, unsigned int *storage) __asm__("FUN_080910ac");
int sSMS_DevPropCompare(void *db, int id, const char *name, const char *value) __asm__("FUN_08091058");
int sSMS_StorageFromPhone(unsigned int storage) __asm__("FUN_08090f46");
int SMS_GetControlMode(struct SMS *m) __asm__("FUN_080918e8");
int SMS_PhoneSMS_Delete_Call(struct SMS *m, int index, int storage, int *pResult) __asm__("FUN_0809729c");
int SMS_FromPhoneResult(int r) __asm__("FUN_08097b60");
int SmsResult_toStr(int result, const char **out) __asm__("FUN_080979d8");
int SMS_Common_SysCallResp(struct SMS *m, void *resp, const char *name, const char *value) __asm__("FUN_08097df0");

static __inline__ int sSMS_CheckObject(struct SMS *const m, int objectId, unsigned int *pStorage)
{
    int ret = 1;
    int match = 1;
    struct ObjectAccessObject obj;

    StarRec_PAL_memset(&obj, 0, sizeof(obj));
    obj.id = objectId;
    if (ObjectAccessCore_Object_Get(m->oacore, &obj) != 1) {
        ret = 4;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_CheckObject(), function call ObjectAccessCore_Object_GetV2() failed.");
    } else if (obj.type != 3) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sSMS_CheckObject(), only object type SMS is allowed.");
    } else if (sSMS_DevPropGetStorage(m->oacore, obj.device, pStorage) != 1) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sSMS_CheckObject(), call to sGetDeviceStorage() failed.");
    } else if (sSMS_DevPropCompare(m->oacore, obj.device, "SWITCHED", "1") != 1) {
        ret = 3;
        CDispatcher_SendError2Router(m->owner, "sSMS_CheckObject(), device, object is belonging to, is not switched.");
    } else {
        if (*pStorage <= 3) {
            if (*pStorage != 1)
                if (sSMS_DevPropCompare(m->oacore, obj.device, "SIMID", m->simid) == 1)
                    match = sSMS_DevPropCompare(m->oacore, obj.device, "IMSI", m->imsi) == 1;
                else
                    match = 0;
            if (*pStorage == 1 || *pStorage == 2) {
                if (sSMS_DevPropCompare(m->oacore, obj.device, "BTADDR", m->btaddr) != 1)
                    match = 0;
                else if (sSMS_DevPropCompare(m->oacore, obj.device, "IMEI", m->imei) != 1)
                    match = 0;
            }
        } else {
            ret = 5;
            match = 0;
            CDispatcher_SendError2Router(m->owner, "sSMS_CheckObject(), unknown storage type");
        }
        if (match == 0) {
            ret = 3;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_CheckObject(), object is not stored in currently connected device.");
        }
    }
    return ret;
}

static __inline__ int sSMS_DeleteEntry(struct SMS *const m, int objectId, unsigned int mode)
{
    int ret;
    unsigned int storage;
    int count;
    void **items;
    int index;
    int result;
    int value;
    int phoneStorage;
    int i;

    items = 0;
    count = 0;
    i = 0;
    index = 0;
    if (SMS_GetControlMode(m) != 2) {
        ret = 3;
        CDispatcher_SendError2Router(m->owner, "sSMS_DeleteEntry(), SMS is not in OPEN mode.");
    } else {
        ret = sSMS_CheckObject(m, objectId, &storage);
        if (ret == 1 && (mode == 1 || mode == 2)) {
            if (ObjectAccessCore_OICmplx_GetEqual(m->oacore, objectId, 6, &items, &count) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_DeleteEntry(), function call ObjectAccessCore_OICmplx_GetEqual() failed.");
            }
        }
        if (mode == 0) {
            if (ObjectAccessCore_Object_Delete(m->oacore, objectId) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_DeleteEntry(), function call ObjectAccessCore_Object_Delete() failed.");
            }
        } else {
            switch (storage) {
            case 0:
            case 1:
            case 2:
                for (i = 0; (i < count) & (ret == 1); i++) {
                    if (GCFStrArray_GetAsInteger(items != 0 ? items[i] : 0, 2, &index) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sSMS_DeleteEntry(), function call GCFStrArray_GetAsInteger() failed.");
                    } else if (index == 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_DeleteEntry(), index position of number entry is unknown, can't delete this entry.");
                    }
                }
                for (i = 0; (i < count) & (ret == 1); i++) {
                    value = 0;
                    if (GCFStrArray_GetAsInteger(items != 0 ? items[i] : 0, 2, &index) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sSMS_DeleteEntry(), function call GCFStrArray_GetAsInteger(2) failed.");
                    } else if ((phoneStorage = sSMS_StorageFromPhone(storage), SMS_PhoneSMS_Delete_Call(m, index, phoneStorage, &result)) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sSMS_DeleteEntry(), function call SMS_PhoneDeletePhonebookEntry_Call() failed.");
                    } else {
                        if ((ret = SMS_FromPhoneResult(result)) == 1 && mode == 1) {
                            if (GCFStrArray_GetAsInteger(items != 0 ? items[i] : 0, 0, &value) != 0) {
                                ret = 5;
                                CDispatcher_SendError2Router(m->owner,
                                    "sSMS_DeleteEntry(), function call GCFStrArray_GetAsInteger(3) failed.");
                            } else if (ObjectAccessCore_OICmplx_Delete(m->oacore, value, 6) != 1) {
                                ret = 5;
                                CDispatcher_SendError2Router(m->owner,
                                    "sSMS_DeleteEntry(), function call ObjectAccessCore_OICmplx_Delete() failed.");
                            }
                        }
                    }
                }
            case 3:
                if ((ret == 1) & (mode == 1)) {
                    if (ObjectAccessCore_Object_Delete(m->oacore, objectId) != 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sSMS_DeleteEntry(), function call ObjectAccessCore_Object_Delete() failed.");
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

void SMS_GcfMsgMgr_Call_DeleteEntryCB(void *arg, int status) __asm__("FUN_08094920");

void SMS_GcfMsgMgr_Call_DeleteEntryCB(void *arg, int status)
{
    struct SMS_deleteEntryCall *ctx = arg;
    const char *str = 0;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (SmsResult_toStr(sSMS_DeleteEntry(ctx->m, ctx->objectId, ctx->mode), &str) == 1) {
                str = "SMS_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_DeleteEntryCB(), function call SMS_DeviceDataResultString() failed.");
            }
            if (SMS_Common_SysCallResp(ctx->m, ctx->req, "result", str) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_DeleteEntryCB(), function call SMS_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (SMS_Common_SysCallResp(ctx->m, ctx->req, "result", "SMS_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_DeleteEntryCB(), function call SMS_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_DeleteEntryCB(), system call <SMS>_DeleteEntry aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_DeleteEntryCB(), system call <SMS>_DeleteEntry discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
