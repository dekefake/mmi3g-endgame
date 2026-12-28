/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    char pad04[0x18 - 0x04];
    void *oaMgr;
    char pad1c[0x4c - 0x1c];
    int devGroupId;
};

struct VCardDyn_devGroupCtx {
    struct VCardDyn *m;
    void *req;
    int devGroupId;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *memset(void *d, int c, unsigned int n) __asm__("memset");
int ObjectAccessCore_DevGroup_Get(void *mgr, int id, char *name, int size) __asm__("FUN_080742b0");
int VcardResult_toStr(int v, const char **out) __asm__("FUN_080a0784");
int VCardDyn_Common_SysCallResp(struct VCardDyn *m, void *resp, const char *name, const char *value) __asm__("FUN_080a0cc8");

void VCardDyn_GcfMsgMgr_Call_SetDevGroupCB(void *arg, int status) __asm__("FUN_0809be24");

void VCardDyn_GcfMsgMgr_Call_SetDevGroupCB(void *arg, int status)
{
    struct VCardDyn_devGroupCtx *ctx = arg;
    const char *result = 0;
    int ret = 5;
    int r;

    char name[64] = "";
    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            r = ObjectAccessCore_DevGroup_Get(ctx->m->oaMgr, ctx->devGroupId, name, sizeof(name));
            if (r == 10) {
                ret = 4;
                CDispatcher_SendError2Router(ctx->m->owner, "Device group does not exist.");
            } else if (r == 1) {
                ret = 1;
                ctx->m->devGroupId = ctx->devGroupId;
            } else
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCardDyn_GcfMsgMgr_Call_SetDevGroupCB(), function call ObjectAccessCore_DevGroup_Get() failed.");
            if (VcardResult_toStr(ret, &result) == 1) {
                result = "VCARD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCardDyn_GcfMsgMgr_Call_SetDevGroupCB(), function call DD_DeviceDataResultString() failed.");
            }
            if (VCardDyn_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCardDyn_GcfMsgMgr_Call_SetDevGroupCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (VCardDyn_Common_SysCallResp(ctx->m, ctx->req, "result", "VCARD_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCardDyn_GcfMsgMgr_Call_SetDevGroupCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "VCardDyn_GcfMsgMgr_Call_SetDevGroupCB(), system call <vCardDyn>_SetDevGroup aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "VCardDyn_GcfMsgMgr_Call_SetDevGroupCB(), system call <vCardDyn>_SetDevGroup discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
