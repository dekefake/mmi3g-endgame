/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[36];
    void *oacore;
};

struct DD_switchCall {
    struct DD *m;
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
int DeviceData_GetControlMode(struct DD *m) __asm__("FUN_0807ba30");
int sDeviceData_GetDeviceID(struct DD *m, unsigned int storage, int create, int *id) __asm__("FUN_0807c3dc");
int ObjectAccessCore_Begin(void *db, const char *name) __asm__("FUN_08079ec4");
int ObjectAccessCore_Commit(void *db, const char *name) __asm__("FUN_08079f1c");
int ObjectAccessCore_Rollback(void *db, const char *name) __asm__("FUN_08079f9c");
int ObjectAccessCore_Device_Delete(void *db, int id) __asm__("FUN_08074b0c");
int ObjectAccessCore_DevProp_Set(void *db, int device, const char *name, const char *value) __asm__("FUN_08074df4");
int DeviceData_Switch_SysCallResp(struct DD *m, void *req, int result, int *ids, unsigned int count) __asm__("FUN_0808cf7c");
int DeviceData_Common_SysCallResp(struct DD *m, void *req, const char *ident, const char *value) __asm__("FUN_0808a3b8");

void DD_GcfMsgMgr_Call_SwitchCB(void *arg, int status) __asm__("FUN_0807c80c");

void DD_GcfMsgMgr_Call_SwitchCB(void *arg, int status)
{
    struct DD_switchCall *ctx = arg;
    int *ids = 0;
    unsigned int i = 0;
    int devOld = 0;
    int devNew = 0;
    int ret = 1;
    struct DD *m;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            m = ctx->m;
            if (DeviceData_GetControlMode(m) != 2) {
                ret = 3;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_SwitchCB(), Device Data is not in OPEN mode.");
            } else if ((ids = StarRec_PAL_calloc(ctx->count, sizeof(*ids))) == 0) {
                ret = 5;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_SwitchCB(), function call StarRec_PAL_calloc() failed.");
            } else {
                StarRec_PAL_memset(ids, 0, ctx->count * sizeof(*ids));
                for (; i < ctx->count; i++) {
                    devOld = 0;
                    devNew = 0;
                    if ((ret = sDeviceData_GetDeviceID(m, ctx->storages[i], 0, &devOld)) != 1)
                        continue;
                    if ((ret = sDeviceData_GetDeviceID(m, ctx->storages[i], 1, &devNew)) != 1)
                        continue;
                    if (devOld != 0 && devNew != 0) {
                        if (ObjectAccessCore_Begin(m->oacore, "_SWITCH_DEVICE_") != 1) {
                            ret = 5;
                            CDispatcher_SendError2Router(ctx->m->owner,
                                "DD_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_BeginTransaction() failed.");
                        } else {
                            if (ObjectAccessCore_Device_Delete(m->oacore, devNew) != 1) {
                                ret = 5;
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DD_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_Device_Delete() failed.");
                            } else if (ObjectAccessCore_DevProp_Set(m->oacore, devOld, "SWITCHED", "1") != 1) {
                                ret = 5;
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DD_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_DevProp_SetV2() failed.");
                            }
                            if (ret == 1) {
                                if (ObjectAccessCore_Commit(m->oacore, "_SWITCH_DEVICE_") != 1) {
                                    ret = 5;
                                    CDispatcher_SendError2Router(ctx->m->owner,
                                        "DD_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_CommitTransaction() failed.");
                                } else
                                    ids[i] = devOld;
                            } else if (ObjectAccessCore_Rollback(m->oacore, "_SWITCH_DEVICE_") != 1) {
                                ret = 5;
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DD_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_RollbackTransaction() failed.");
                            }
                        }
                    } else if (devOld == 0 && devNew != 0)
                        ids[i] = devNew;
                    else if (devOld != 0 && devNew == 0) {
                        if (ObjectAccessCore_Begin(m->oacore, "_SWITCH_DEVICE_") != 1) {
                            ret = 5;
                            CDispatcher_SendError2Router(ctx->m->owner,
                                "DD_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_BeginTransaction() failed.");
                        } else {
                            if (ObjectAccessCore_DevProp_Set(m->oacore, devOld, "SWITCHED", "1") != 1) {
                                ret = 5;
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DD_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_DevProp_SetV2() failed.");
                            }
                            if (ret == 1) {
                                if (ObjectAccessCore_Commit(m->oacore, "_SWITCH_DEVICE_") != 1) {
                                    ret = 5;
                                    CDispatcher_SendError2Router(ctx->m->owner,
                                        "DD_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_CommitTransaction() failed.");
                                } else
                                    ids[i] = devOld;
                            } else if (ObjectAccessCore_Rollback(m->oacore, "_SWITCH_DEVICE_") != 1) {
                                ret = 5;
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DD_GcfMsgMgr_Call_SwitchCB(), function call ObjectAccessCore_RollbackTransaction() failed.");
                            }
                        }
                    }
                }
            }
            if (DeviceData_Switch_SysCallResp(ctx->m, ctx->req, ret, ids, ctx->count) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_SwitchCB(), function call DD_DeviceDataResultString() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (DeviceData_Common_SysCallResp(ctx->m, ctx->req, "result", "DD_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_SwitchCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_SwitchCB(), system call <device data>_Switch aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_SwitchCB(), system call <device data>_Switch discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    if (ids != 0)
        StarRec_PAL_MemFree(ids);
    if (ctx->storages != 0)
        StarRec_PAL_MemFree(ctx->storages);
    StarRec_PAL_MemFree(ctx);
}
