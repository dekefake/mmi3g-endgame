/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[336];
    void *mutex;
    char pad158[20];
    void *oacore;
};

struct SMS_switchCall {
    struct SMS *m;
    void *req;
    unsigned int *storages;
    unsigned int count;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *StarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int SMS_GetControlMode(struct SMS *m) __asm__("FUN_080918e8");
int sSMS_GetDeviceID(struct SMS *sms, unsigned int storage, int create, int *id) __asm__("FUN_08091120");
int ObjectAccessCore_Begin(void *db, const char *name) __asm__("FUN_08079ec4");
int ObjectAccessCore_Commit(void *db, const char *name) __asm__("FUN_08079f1c");
int ObjectAccessCore_Rollback(void *db, const char *name) __asm__("FUN_08079f9c");
int ObjectAccessCore_Device_Delete(void *db, int id) __asm__("FUN_08074b0c");
int ObjectAccessCore_DevProp_Set(void *db, int device, const char *name, const char *value) __asm__("FUN_08074df4");
int SMS_Switch_SysCallResp(struct SMS *m, void *req, int result, int *ids, unsigned int count) __asm__("FUN_0809a1c8");
int SMS_Common_SysCallResp(struct SMS *m, void *req, const char *ident, const char *value) __asm__("FUN_08097df0");

void SMS_GcfMsgMgr_Call_SwitchCB(void *arg, int status) __asm__("FUN_080922d4");

void SMS_GcfMsgMgr_Call_SwitchCB(void *arg, int status)
{
    struct SMS_switchCall *ctx = arg;
    int *ids = 0;
    unsigned int i = 0;
    int devOld = 0;
    int devNew = 0;
    int ret = 1;
    struct SMS *m;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            m = ctx->m;
            if (SMS_GetControlMode(m) != 2) {
                ret = 3;
                CDispatcher_SendError2Router(ctx->m->owner, "SMS_GcfMsgMgr_Call_SwitchCB(), sms not in OPEN mode.");
            } else if (StarRec_PAL_MutexWait(ctx->m->mutex) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_SwitchCB(), function call StarRec_PAL_MutexWait() failed.");
            } else {
                if ((ids = StarRec_PAL_calloc(ctx->count, sizeof(*ids))) == 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "SMS_GcfMsgMgr_Call_SwitchCB(), function call StarRec_PAL_calloc() failed.");
                } else {
                    StarRec_PAL_memset(ids, 0, ctx->count * sizeof(*ids));
                    for (; i < ctx->count; i++) {
                        devOld = 0;
                        devNew = 0;
                        if ((ret = sSMS_GetDeviceID(m, ctx->storages[i], 0, &devOld)) != 1)
                            continue;
                        if ((ret = sSMS_GetDeviceID(m, ctx->storages[i], 1, &devNew)) != 1)
                            continue;
                        if (devOld != 0 && devNew != 0) {
                            if (ObjectAccessCore_Begin(m->oacore, "_SWITCH_DEVICE_") != 1) {
                                ret = 5;
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "SMS_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_BeginTransaction() failed.");
                            } else {
                                if (ObjectAccessCore_Device_Delete(m->oacore, devNew) != 1) {
                                    ret = 5;
                                    CDispatcher_SendError2Router(ctx->m->owner,
                                        "SMS_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_Device_Delete() failed.");
                                } else if (ObjectAccessCore_DevProp_Set(m->oacore, devOld, "SWITCHED",
                                    "1") != 1) {
                                    ret = 5;
                                    CDispatcher_SendError2Router(ctx->m->owner,
                                        "SMS_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_DevProp_SetV2() failed.");
                                }
                                if (ret == 1) {
                                    if (ObjectAccessCore_Commit(m->oacore, "_SWITCH_DEVICE_") != 1) {
                                        ret = 5;
                                        CDispatcher_SendError2Router(ctx->m->owner,
                                            "SMS_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_CommitTransaction() failed.");
                                    } else
                                        ids[i] = devOld;
                                } else if (ObjectAccessCore_Rollback(m->oacore, "_SWITCH_DEVICE_") != 1) {
                                    ret = 5;
                                    CDispatcher_SendError2Router(ctx->m->owner,
                                        "SMS_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_RollbackTransaction() failed.");
                                }
                            }
                        } else if (devOld == 0 && devNew != 0)
                            ids[i] = devNew;
                        else if (devOld != 0 && devNew == 0) {
                            if (ObjectAccessCore_Begin(m->oacore, "_SWITCH_DEVICE_") != 1) {
                                ret = 5;
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "SMS_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_BeginTransaction() failed.");
                            } else {
                                if (ObjectAccessCore_DevProp_Set(m->oacore, devOld, "SWITCHED", "1") != 1) {
                                    ret = 5;
                                    CDispatcher_SendError2Router(ctx->m->owner,
                                        "SMS_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_DevProp_SetV2() failed.");
                                }
                                if (ret == 1) {
                                    if (ObjectAccessCore_Commit(m->oacore, "_SWITCH_DEVICE_") != 1) {
                                        ret = 5;
                                        CDispatcher_SendError2Router(ctx->m->owner,
                                            "SMS_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_CommitTransaction() failed.");
                                    } else
                                        ids[i] = devOld;
                                } else if (ObjectAccessCore_Rollback(m->oacore, "_SWITCH_DEVICE_") != 1) {
                                    ret = 5;
                                    CDispatcher_SendError2Router(ctx->m->owner,
                                        "SMS_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_RollbackTransaction() failed.");
                                }
                            }
                        } else if (ctx->count == 1)
                            ret = 3;
                    }
                }
                if (StarRec_PAL_MutexSignal(ctx->m->mutex) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "SMS_GcfMsgMgr_Call_SwitchCB(), StarRec_PAL_MutexSignal() failed.");
                }
            }
            if (SMS_Switch_SysCallResp(ctx->m, ctx->req, ret, ids, ctx->count) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_SwitchCB(), function call SMS_Switch_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (SMS_Common_SysCallResp(ctx->m, ctx->req, "result", "SMS_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_SwitchCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_SwitchCB(), system call <SMS>_Switch aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_SwitchCB(), system call <SMS>_Switch discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    if (ids != 0)
        StarRec_PAL_MemFree(ids);
    if (ctx->storages != 0)
        StarRec_PAL_MemFree(ctx->storages);
    StarRec_PAL_MemFree(ctx);
}
