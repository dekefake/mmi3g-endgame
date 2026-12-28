/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[0x648 - 4];
    char profile[16];
};

struct DD_profileCtx {
    struct DD *m;
    void *req;
    char profile[16];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int DdResult_toStr(int result, const char **out) __asm__("FUN_08089b00");
int DeviceData_Common_SysCallResp(struct DD *m, void *req, const char *ident, const char *value) __asm__("FUN_0808a3b8");

void DD_GcfMsgMgr_Call_SetProfileCB(void *arg, int status) __asm__("FUN_0807be6c");

static int sDeviceData_SetProfile(struct DD *m, const char *profile)
{
    int ret = 1;

    if (profile == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_SetProfile(), invalid parameter \"pProfile\".");
    } else if (StarRec_PAL_strcmp(profile, "EUROPE") == 0 || StarRec_PAL_strcmp(profile, "JAPAN") == 0)
        StarRec_PAL_strcpy(m->profile, profile);
    else
        ret = 4;
    return ret;
}

void DD_GcfMsgMgr_Call_SetProfileCB(void *arg, int status)
{
    struct DD_profileCtx *ctx = arg;
    const char *result = 0;
    int ret;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            ret = sDeviceData_SetProfile(ctx->m, ctx->profile);
            if (DdResult_toStr(ret, &result) == 1) {
                result = "DD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_SetProfileCB(), function call DD_DeviceDataResultString() failed.");
            }
            if (DeviceData_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_SetProfileCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (DeviceData_Common_SysCallResp(ctx->m, ctx->req, "result", "DD_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_SetProfileCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_SetProfileCB(), system call <DeviceData>_SetProfile aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_SetProfileCB(), system call <DeviceData>_SetProfile discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
