/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardOpp {
    char pad00[0x20];
    char address[0x34 - 0x20];
    unsigned int flags;
};

struct VCard {
    void *owner;
    char pad04[0xbc - 0x04];
    struct VCardOpp opp;
};

struct VCard_recvAbortCtx {
    struct VCard *m;
    void *req;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int VcardResult_toStr(int v, const char **out) __asm__("FUN_0804fdb8");
int VCard_ServiceDisconnect_Event(struct VCard *vc, const char *address) __asm__("FUN_0804f0cc");
int VCard_Common_SysCallResp(struct VCard *m, void *resp, const char *name, const char *value) __asm__("FUN_08050128");

void VCard_GcfMsgMgr_Call_RecvAbortCB(void *arg, int status) __asm__("FUN_0804cf68");

void VCard_GcfMsgMgr_Call_RecvAbortCB(void *arg, int status)
{
    struct VCard_recvAbortCtx *ctx = arg;
    const char *result = "VCARD_RESULT_SYSTEM_ERROR";
    struct VCard *m;
    int ret = 1;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            m = ctx->m;
            if (!(m->opp.flags & 1)) {
                ret = 3;
                CDispatcher_SendError2Router(m->owner,
                    "VCard_Event_BssOppPullComplete(), vCard service component not opened.");
            } else if (VCard_ServiceDisconnect_Event(m, m->opp.address) == 1)
                ret = 5;
            if (VcardResult_toStr(ret, &result) == 1)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCard_GcfMsgMgr_Call_RecvAbortCB(), function call VCard_VCardResultString() failed.");
            if (VCard_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCard_GcfMsgMgr_Call_RecvAbortCB(), function call VCard_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (VCard_Common_SysCallResp(ctx->m, ctx->req, "result", "VCARD_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCard_GcfMsgMgr_Call_RecvAbortCB(), function call VCard_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "VCard_GcfMsgMgr_Call_RecvAbortCB(), system call <vcard>result aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "VCard_GcfMsgMgr_Call_RecvAbortCB(), system call <vcard>result discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
