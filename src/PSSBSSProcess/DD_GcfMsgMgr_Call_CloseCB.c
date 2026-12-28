/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[120];
    int simReady;
};

struct DD_callCtx {
    struct DD *m;
    void *req;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int DeviceData_SetControlMode(struct DD *m, int mode) __asm__("FUN_0807ba70");
int DD_Availability_EventV2(struct DD *m, int value) __asm__("FUN_08084b54");
int DdResult_toStr(int result, const char **out) __asm__("FUN_08089b00");
int DeviceData_Common_SysCallResp(struct DD *m, void *req, const char *ident, const char *value) __asm__("FUN_0808a3b8");

void DD_GcfMsgMgr_Call_CloseCB(void *arg, int status) __asm__("FUN_0807babc");

void DD_GcfMsgMgr_Call_CloseCB(void *arg, int status)
{
    struct DD_callCtx *ctx = arg;
    const char *result = "DD_RESULT_SYSTEM_ERROR";
    int ret;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            ret = DeviceData_SetControlMode(ctx->m, 0);
            ctx->m->simReady = 0;
            DD_Availability_EventV2(ctx->m, 0);
            if (DdResult_toStr(ret, &result) == 1)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_CloseCB(), function call DD_DeviceDataResultString() failed.");
            if (DeviceData_Common_SysCallResp(ctx->m, ctx->req, "result", result) == 1)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_CloseCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (DeviceData_Common_SysCallResp(ctx->m, ctx->req, "result", "DD_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_CloseCB(): function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_CloseCB(), system call <DeviceData>_Close aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_CloseCB(), system call <DeviceData>_Close discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
