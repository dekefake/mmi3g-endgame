/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[336];
    void *mutex;
    char pad158[8];
    int smsFormat;
};

struct SMS_switchStatusCall {
    struct SMS *m;
    void *req;
    int storage;
    int index;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int SMS_GetControlMode(struct SMS *m) __asm__("FUN_080918e8");
int sSMS_StorageFromPhone(unsigned int storage) __asm__("FUN_08090f46");
int sSMS_SwitchTEStatus(struct SMS *m, int index, int *status) __asm__("FUN_08093e7c");
int sSMS_PhoneSMSReadDetail(struct SMS *m, int storage, int index, char *buf, int format, int mark, int *status)
    __asm__("FUN_08091d68");
int SmsResult_toStr(int result, const char **out) __asm__("FUN_080979d8");
int SMS_Common_SysCallResp(struct SMS *m, void *req, const char *ident, const char *value) __asm__("FUN_08097df0");

void SMS_GcfMsgMgr_Call_SwitchStatusCB(void *arg, int status) __asm__("FUN_080945ac");

static int sSMS_SwitchStatus(struct SMS *m, int index, int storage)
{
    int ret;
    char buf[468];
    int st;
    int s;

    st = 0;
    if (m == 0)
        ret = 5;
    else if (storage == 3)
        ret = sSMS_SwitchTEStatus(m, index, &st);
    else {
        s = sSMS_StorageFromPhone(storage);
        if (s == 6)
            ret = 4;
        else
            ret = sSMS_PhoneSMSReadDetail(m, s, index, buf, m->smsFormat, 1, &st);
    }
    return ret;
}

void SMS_GcfMsgMgr_Call_SwitchStatusCB(void *arg, int status)
{
    struct SMS_switchStatusCall *ctx = arg;
    const char *result = 0;
    int ret;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (SMS_GetControlMode(ctx->m) != 2) {
                ret = 3;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_SwitchStatusCB(), sms not in OPEN mode.");
            } else if (StarRec_PAL_MutexWait(ctx->m->mutex) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_SwitchStatusCB(), function call StarRec_PAL_MutexWait() failed.");
            } else {
                ret = sSMS_SwitchStatus(ctx->m, ctx->index, ctx->storage);
                if (StarRec_PAL_MutexSignal(ctx->m->mutex) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "SMS_GcfMsgMgr_Call_SwitchStatusCB(), StarRec_PAL_MutexSignal() failed.");
                }
            }
            if (SmsResult_toStr(ret, &result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_SwitchStatusCB(), function call SMS_SMSResultString() failed.");
            else if (SMS_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_SwitchStatusCB(), function call SMS_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (SMS_Common_SysCallResp(ctx->m, ctx->req, "result", "SMS_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_SwitchStatusCB(), function call SMS_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_SwitchStatusCB(), system call <sms>_SwitchStatus aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_SwitchStatusCB(), system call <sms>_Read discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
