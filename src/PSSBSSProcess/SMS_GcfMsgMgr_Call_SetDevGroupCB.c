/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad04[0x168 - 0x04];
    int devGroupId;
    void *oaMgr;
};

struct SMS_devGroupCtx {
    struct SMS *m;
    void *req;
    int devGroupId;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *memset(void *d, int c, unsigned int n) __asm__("memset");
int ObjectAccessCore_DevGroup_Get(void *mgr, int id, char *name, int size) __asm__("FUN_080742b0");
int SmsResult_toStr(int result, const char **out) __asm__("FUN_080979d8");
int SMS_Common_SysCallResp(struct SMS *m, void *req, const char *ident, const char *value) __asm__("FUN_08097df0");

void SMS_GcfMsgMgr_Call_SetDevGroupCB(void *arg, int status) __asm__("FUN_08091f84");

void SMS_GcfMsgMgr_Call_SetDevGroupCB(void *arg, int status)
{
    struct SMS_devGroupCtx *ctx = arg;
    const char *result = 0;
    int ret = 5;

    char name[64] = "";
    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (ObjectAccessCore_DevGroup_Get(ctx->m->oaMgr, ctx->devGroupId, name, sizeof(name)) != 1)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_SetDevGroupCB(), function call ObjectAccessCore_DevGroup_Get() failed.");
            else {
                ret = 1;
                ctx->m->devGroupId = ctx->devGroupId;
            }
            if (SmsResult_toStr(ret, &result) == 1) {
                result = "SMS_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_SetDevGroupCB(), function call SMS_SMSResultString() failed.");
            }
            if (SMS_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_SetDevGroupCB(), function call SMS_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (SMS_Common_SysCallResp(ctx->m, ctx->req, "result", "SMS_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_SetDevGroupCB(), function call SMS_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_SetDevGroupCB(), system call <SMS>_SetDevGroup aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_SetDevGroupCB(), system call <SMS>_SetDevGroup discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
