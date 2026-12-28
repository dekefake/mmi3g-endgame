/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
};

struct VCardDyn_sendCtx {
    struct VCardDyn *m;
    void *req;
    void *objectIds;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int sVCardDyn_Send(struct VCardDyn *m, void *objectIds) __asm__("FUN_0809c2c4");
int VcardResult_toStr(int v, const char **out) __asm__("FUN_080a0784");
int VCardDyn_Common_SysCallResp(struct VCardDyn *m, void *resp, const char *name, const char *value) __asm__("FUN_080a0cc8");

void VCardDyn_GcfMsgMgr_Call_SendCB(void *arg, int status) __asm__("FUN_0809d1e4");

void VCardDyn_GcfMsgMgr_Call_SendCB(void *arg, int status)
{
    struct VCardDyn_sendCtx *ctx = arg;
    const char *result = 0;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (VcardResult_toStr(sVCardDyn_Send(ctx->m, ctx->objectIds), &result) == 1) {
                result = "VCARD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCardDyn_GcfMsgMgr_Call_SendCB(), function call DD_DeviceDataResultString() failed.");
            }
            if (VCardDyn_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCardDyn_GcfMsgMgr_Call_SendCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (VCardDyn_Common_SysCallResp(ctx->m, ctx->req, "result", "VCARD_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCardDyn_GcfMsgMgr_Call_SendCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "VCardDyn_GcfMsgMgr_Call_SendCB(), system call <vCardDyn>_Send aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "VCardDyn_GcfMsgMgr_Call_SendCB(), system call <vCardDyn>_Send discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    if (ctx->objectIds != 0)
        GCFStrArray_DeInit(&ctx->objectIds);
    StarRec_PAL_MemFree(ctx);
}
