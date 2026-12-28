/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
};

struct SMS_callCtx {
    struct SMS *m;
    void *req;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int SMS_GetControlMode(struct SMS *m) __asm__("FUN_080918e8");
int SMS_PhoneSMS_GetMemState_Call(struct SMS *m, int *pMemState, int *pResult) __asm__("FUN_08097744");
int SMS_FromPhoneResult(int r) __asm__("FUN_08097b60");
int SmsResult_toStr(int result, const char **out) __asm__("FUN_080979d8");
int sSMS_MemStateFromPhone(unsigned int state) __asm__("FUN_08090f1c");
int SmsMemstate_toStr(int v, const char **out) __asm__("FUN_08097c08");
int SMS_Common_SysCallResp(struct SMS *m, void *req, const char *ident, const char *value) __asm__("FUN_08097df0");

void SMS_GcfMsgMgr_Call_GetMemStateCB(void *arg, int status) __asm__("FUN_08094774");

void SMS_GcfMsgMgr_Call_GetMemStateCB(void *arg, int status)
{
    struct SMS_callCtx *ctx = arg;
    int memState;
    int result;
    const char *strResult;
    const char *strState;

    if (ctx != 0 && ctx->m != 0) {
        if (status == 1) {
            strState = "SMS_MEMSTATE_UNDEFINED";
            strResult = 0;
            if (SMS_GetControlMode(ctx->m) != 2) {
                strResult = "SMS_RESULT_NOT_ALLOWED";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_GetMemStateCB(), sms not in OPEN mode.");
            } else if (SMS_PhoneSMS_GetMemState_Call(ctx->m, &memState, &result) != 0) {
                strResult = "SMS_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_GetMemStateCB(), function call SMS_PhoneSMS_GetMemState_Call() failed.");
            } else if (SmsResult_toStr(SMS_FromPhoneResult(result), &strResult) != 0) {
                strResult = "SMS_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GetMemState_SysCallResp(), function SMS_SMSResultString() failed.");
            } else if (SmsMemstate_toStr(sSMS_MemStateFromPhone(memState), &strState) != 0) {
                strResult = "SMS_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GetMemState_SysCallResp(), function SMS_MemStateString() failed.");
            }
            if (GCFStruct_AppendIdentFV(ctx->req, "result", strResult) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GetMemState_SysCallResp(), function call GCFStruct_AppendIdentFV(\"result\") failed.");
            else if (GCFStruct_AppendIdentFV(ctx->req, "state", strState) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GetMemState_SysCallResp(), function call GCFStruct_AppendIdentFV(\"state\") failed.");
            else if (CDispatcher_SendGCFStruct2Router(ctx->m->owner, ctx->req) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GetMemState_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (SMS_Common_SysCallResp(ctx->m, ctx->req, "result", "SMS_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_GetMemStateCB(), function call SMS_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_GetMemStateCB(), system call <SMS>_GetMemState aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_GetMemStateCB(), system call <SMS>_GetMemState discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
