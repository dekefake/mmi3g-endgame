/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[336];
    void *mutex;
    char pad158[20];
    void *oacore;
};

struct SMS_writeCall {
    struct SMS *m;
    void *req;
    int objectId;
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
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_atoi32(const char *s) __asm__("StarRec_PAL_atoi32");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int ObjectAccessCore_OICmplx_GetIDs(void *db, int objectId, int cmplxTypeId, int **ids, int *count)
    __asm__("FUN_0807766c");
int ObjectAccessCore_OICmplx_Get(void *db, int object, int type, void *a) __asm__("FUN_080778b8");
int ObjectAccessCore_OICmplx_SetField(void *db, int object, int field, const char *name, const char *value)
    __asm__("FUN_08077aa0");
int ObjectAccessCore_Object_Get(void *core, struct ObjectAccessObject *o) __asm__("FUN_08075d94");
int sSMS_DevPropGetStorage(void *db, int id, int *storage) __asm__("FUN_080910ac");
int sSMS_StorageFromPhone(unsigned int storage) __asm__("FUN_08090f46");
int SMS_GetControlMode(struct SMS *m) __asm__("FUN_080918e8");
int SMS_PhoneSMS_Delete_Call(struct SMS *m, int index, int storage, int *pResult) __asm__("FUN_0809729c");
int SMS_PhoneSMSWritePDU_Call(struct SMS *m, int storage, int status, const char *pPDUString, int *const pMessageIndex,
                              int *pResult) __asm__("FUN_08096b68");
int SMS_FromPhoneResult(int r) __asm__("FUN_08097b60");
int SMS_Write_SysCallResp(struct SMS *m, void *resp, int result) __asm__("FUN_08098e40");

static inline int sSMS_Write(struct SMS *m, int objectId)
{
    char buf[128];
    struct ObjectAccessObject obj;
    void *arr = 0;
    char *pdu = 0;
    int *ids = 0;
    char *index = 0;
    char *status = 0;
    int count;
    int storage;
    int result;
    int msgIndex;
    int idx;
    int st;
    int ret;

    StarRec_PAL_memset(&obj, 0, sizeof(obj));
    obj.id = objectId;
    if (m == 0) {
        ret = 5;
        goto out;
    }
    if (GCFStrArray_Init(&arr) != 0) {
        ret = 5;
        goto out;
    }
    if (ObjectAccessCore_OICmplx_GetIDs(m->oacore, objectId, 6, &ids, &count) != 1) {
        ret = 5;
        goto out;
    }
    if (count == 0) {
        ret = 5;
        goto out;
    }
    if (ObjectAccessCore_OICmplx_Get(m->oacore, ids[0], 6, arr) != 1) {
        ret = 5;
        goto out;
    }
    if (GCFStrArray_Get(arr, 2, &index) != 0) {
        ret = 5;
        goto out;
    }
    if (GCFStrArray_Get(arr, 3, &status) != 0) {
        ret = 5;
        goto out;
    }
    if (GCFStrArray_Get(arr, 4, &pdu) != 0) {
        ret = 5;
        goto out;
    }
    if (ObjectAccessCore_Object_Get(m->oacore, &obj) != 1) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sSMS_Write(), function call ObjectAccessCore_Object_GetV2() failed.");
        goto out;
    }
    if (sSMS_DevPropGetStorage(m->oacore, obj.device, &storage) != 1) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sSMS_Write(), call to sGetDeviceStorage() failed.");
        goto out;
    }
    idx = StarRec_PAL_atoi32(index);
    st = StarRec_PAL_atoi32(status);
    if (idx != 0)
        SMS_PhoneSMS_Delete_Call(m, idx, sSMS_StorageFromPhone(storage), &result);
    if (SMS_PhoneSMSWritePDU_Call(m, storage, st, pdu, &msgIndex, &result) != 0) {
        ret = 5;
        goto out;
    }
    ret = SMS_FromPhoneResult(result);
    StarRec_PAL_sprintf(buf, "%d", msgIndex);
    if (result == 1)
        if (ObjectAccessCore_OICmplx_SetField(m->oacore, ids[0], 6, "IDX", buf) != 1)
            ret = 5;
out:
    if (arr != 0)
        GCFStrArray_DeInit(&arr);
    if (ids != 0)
        StarRec_PAL_MemFree(ids);
    return ret;
}

void SMS_GcfMsgMgr_Call_WriteCB(void *arg, int status) __asm__("FUN_08093b20");

void SMS_GcfMsgMgr_Call_WriteCB(void *arg, int status)
{
    struct SMS_writeCall *ctx = arg;
    int ret;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (SMS_GetControlMode(ctx->m) != 2) {
                ret = 3;
                CDispatcher_SendError2Router(ctx->m->owner, "SMS_GcfMsgMgr_Call_WriteCB(), sms not in OPEN mode.");
            } else if (StarRec_PAL_MutexWait(ctx->m->mutex) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_WriteCB(), function call StarRec_PAL_MutexWait() failed.");
            } else {
                ret = sSMS_Write(ctx->m, ctx->objectId);
                if (StarRec_PAL_MutexSignal(ctx->m->mutex) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "SMS_GcfMsgMgr_Call_WriteCB(), StarRec_PAL_MutexSignal() failed.");
                }
            }
            if (SMS_Write_SysCallResp(ctx->m, ctx->req, ret) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_WriteCB(), function call SMS_Write_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_WriteCB(), system call <sms>_Write discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
