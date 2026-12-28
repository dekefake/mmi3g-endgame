/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[336];
    void *mutex;
};

struct SMS_readCall {
    struct SMS *m;
    void *req;
    const char *storage;
    int index;
    int statusChange;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int SMS_GetControlMode(struct SMS *m) __asm__("FUN_080918e8");
int sSMS_GetDeviceID(struct SMS *sms, const char *name, const char *addr, int *id) __asm__("FUN_08091120");
int sSMS_Read(struct SMS *m, int index, const char *storage, int statusChange, int pass, int *objectId, int *status)
    __asm__("FUN_08094060");
int SMS_Read_SysCallResp(struct SMS *m, void *resp, int result, int objectId, int statusChange)
    __asm__("FUN_0809a324");
int SMS_Common_SysCallResp(struct SMS *m, void *req, const char *ident, const char *value) __asm__("FUN_08097df0");

void SMS_GcfMsgMgr_Call_ReadCB(void *arg, int status) __asm__("FUN_08094414");

void SMS_GcfMsgMgr_Call_ReadCB(void *arg, int status)
{
    struct SMS_readCall *ctx = arg;
    int devId;
    int objectId;
    int statusOut;
    int ret;

    statusOut = 0;
    objectId = 0;
    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (SMS_GetControlMode(ctx->m) != 2) {
                ret = 3;
                CDispatcher_SendError2Router(ctx->m->owner, "SMS_GcfMsgMgr_Call_ReadCB(), sms not in OPEN mode.");
            } else if ((ret = StarRec_PAL_MutexWait(ctx->m->mutex)) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_ReadCB(), function call StarRec_PAL_MutexWait() failed.");
            } else {
                devId = 0;
                if (sSMS_GetDeviceID(ctx->m, ctx->storage, 0, &devId) == 1 && devId != 0)
                    sSMS_Read(ctx->m, ctx->index, ctx->storage, ctx->statusChange, 0, &objectId, &statusOut);
                ret = sSMS_Read(ctx->m, ctx->index, ctx->storage, ctx->statusChange, 1, &objectId, &statusOut);
                if (StarRec_PAL_MutexSignal(ctx->m->mutex) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "SMS_GcfMsgMgr_Call_ReadCB(), StarRec_PAL_MutexSignal() failed.");
                }
            }
            if (SMS_Read_SysCallResp(ctx->m, ctx->req, ret, objectId, statusOut) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_ReadCB(), function call SMS_Read_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (SMS_Common_SysCallResp(ctx->m, ctx->req, "result", "SMS_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_ReadCB(), function call SMS_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner, "SMS_GcfMsgMgr_Call_ReadCB(), system call <sms>_Read aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_ReadCB(), system call <sms>_Read discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
