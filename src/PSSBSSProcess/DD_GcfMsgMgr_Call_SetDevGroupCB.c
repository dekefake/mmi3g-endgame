/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad04[0x28 - 0x04];
    void *oaMgr;
    void *oaMgrSimuCS;
    int devGroupId;
};

struct DD_devGroupCtx {
    struct DD *m;
    void *req;
    int devGroupId;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *memset(void *d, int c, unsigned int n) __asm__("memset");
int ObjectAccessCore_DevGroup_Get(void *mgr, int id, char *name, int size) __asm__("FUN_080742b0");
int DdResult_toStr(int result, const char **out) __asm__("FUN_08089b00");
int DeviceData_Common_SysCallResp(struct DD *m, void *req, const char *ident, const char *value) __asm__("FUN_0808a3b8");

void DD_GcfMsgMgr_Call_SetDevGroupCB(void *arg, int status) __asm__("FUN_0807bfb0");

void DD_GcfMsgMgr_Call_SetDevGroupCB(void *arg, int status)
{
    struct DD_devGroupCtx *ctx = arg;
    const char *result = 0;
    int ret = 5;
    int r;

    char name[64] = "";
    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            r = ObjectAccessCore_DevGroup_Get(ctx->m->oaMgr, ctx->devGroupId, name, sizeof(name));
            if (r == 1)
                r = ObjectAccessCore_DevGroup_Get(ctx->m->oaMgrSimuCS, ctx->devGroupId, name, sizeof(name));
            if (r == 10) {
                ret = 4;
                CDispatcher_SendError2Router(ctx->m->owner, "Device group does not exist.");
            } else if (r == 1) {
                ret = 1;
                ctx->m->devGroupId = ctx->devGroupId;
            } else
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCard_GcfMsgMgr_Call_SetDevGroupCB(), function call ObjectAccessCore_DevGroup_Get() failed.");
            if (DdResult_toStr(ret, &result) == 1) {
                result = "DD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_SetDevGroupCB(), function call DD_DeviceDataResultString() failed.");
            }
            if (DeviceData_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_SetDevGroupCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (DeviceData_Common_SysCallResp(ctx->m, ctx->req, "result", "DD_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_SetDevGroupCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_SetDevGroupCB(), system call <DeviceData>_SetDevGroup aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_SetDevGroupCB(), system call <DeviceData>_SetDevGroup discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
