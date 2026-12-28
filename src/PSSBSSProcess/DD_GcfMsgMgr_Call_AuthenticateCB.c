/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad04[0x734 - 0x04];
    void *pbap;
};

struct DD_authCtx {
    struct DD *m;
    void *req;
    int service;
    char user[0x8c - 0x0c];
    char password[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int DD_BssPbapAuthenticate_Call(struct DD *m, void *pbap, const char *user, const char *password) __asm__("FUN_08089498");
int DeviceData_Authenticate_SysCallResp(struct DD *m, void *resp, int service, int result) __asm__("FUN_0808dc68");

void DD_GcfMsgMgr_Call_AuthenticateCB(void *arg, int status) __asm__("FUN_0807fa68");

void DD_GcfMsgMgr_Call_AuthenticateCB(void *arg, int status)
{
    struct DD_authCtx *ctx = arg;
    int result = 1;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (DD_BssPbapAuthenticate_Call(ctx->m, ctx->m->pbap, ctx->user, ctx->password) == 1) {
                result = 9;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_AuthenticateCB(), function call DD_BssPbapAuthenticate_Call() failed.");
            }
            if (DeviceData_Authenticate_SysCallResp(ctx->m, ctx->req, ctx->service, result) == 1)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_AuthenticateCB(), function call DeviceData_Authenticate_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (DeviceData_Authenticate_SysCallResp(ctx->m, ctx->req, 0, 6) == 1)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_AuthenticateCB(), function call DeviceData_Authenticate_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_AuthenticateCB(), system call <DeviceData>_Open aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_OpenCB(), system call <DeviceData>_Open discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
