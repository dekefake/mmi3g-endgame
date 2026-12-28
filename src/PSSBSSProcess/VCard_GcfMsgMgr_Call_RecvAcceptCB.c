/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OppObject {
    char pad00[0x88];
    unsigned int f0 : 1;
    unsigned int offered : 1;
    unsigned int answered : 1;
    unsigned int accepted : 1;
};

struct OppQueue {
    void *list;
    int pending;
    char pad08[0x20 - 0x08];
    void *mutex;
};

struct VCard {
    void *owner;
    char pad04[0xf0 - 0x04];
    unsigned int state;
    char padf4[0xfc - 0xf4];
    struct OppQueue opp;
};

struct VCard_acceptCall {
    struct VCard *m;
    void *resp;
    int accept;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_MutexWait(void *m) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *m) __asm__("StarRec_PAL_MutexSignal");
int StarRec_LL_getLast(void *list, void *item) __asm__("StarRec_LL_getLast");
int sVCard_OppObject_Trigger(struct VCard *p) __asm__("FUN_0804d3bc");
int VcardResult_toStr(int v, const char **out) __asm__("FUN_0804fdb8");
int VCard_Common_SysCallResp(struct VCard *m, void *resp, const char *name, const char *value) __asm__("FUN_08050128");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

static __inline__ int sVCard_Action_RecvAccept(struct VCard *vc, int accept)
{
    int ret = 5;
    struct OppObject *obj = 0;
    struct OppQueue *q = &vc->opp;

    if (StarRec_PAL_MutexWait(q->mutex) != 0)
        CDispatcher_SendError2Router(vc->owner,
            "sVCard_Action_RecvAccept(), function call StarRec_PAL_MutexWait() failed.");
    else {
        if (StarRec_LL_getLast(q->list, &obj) != 0)
            CDispatcher_SendError2Router(vc->owner,
                "sVCard_Action_RecvAccept(), function call StarRec_LL_getLast() failed.");
        else if (obj->offered == 1 && obj->answered == 0) {
            obj->answered = 1;
            obj->accepted = -(accept == 1);
            sVCard_OppObject_Trigger(vc);
            ret = 1;
        } else
            CDispatcher_SendError2Router(vc->owner, "sVCard_Action_RecvAccept(), not allowed.");
        if (StarRec_PAL_MutexSignal(vc->opp.mutex) != 0)
            CDispatcher_SendError2Router(vc->owner,
                "sVCard_Action_RecvAccept(), function call StarRec_PAL_MutexSignal() failed.");
    }
    return ret;
}

void VCard_GcfMsgMgr_Call_RecvAcceptCB(struct VCard_acceptCall *ctx, int status) __asm__("FUN_0804e000");

void VCard_GcfMsgMgr_Call_RecvAcceptCB(struct VCard_acceptCall *ctx, int status)
{
    const char *result = "VCARD_RESULT_SYSTEM_ERROR";
    int ret;
    struct VCard *m;

    if (ctx == 0)
        return;
    if ((m = ctx->m) != 0) {
        if (status == 1) {
            register int k __asm__ ("r1") = 0xf0;
            if (!(*(unsigned int *)((char *)m + k) & 1)) {
                ret = 3;
                CDispatcher_SendError2Router(m->owner,
                    "VCard_GcfMsgMgr_Call_RecvAcceptCB(), vCard service component not opened.");
            } else
                ret = sVCard_Action_RecvAccept(m, ctx->accept);
            if (VcardResult_toStr(ret, &result) == 1)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCard_GcfMsgMgr_Call_RecvAcceptCB(), function call VCard_VCardResultString() failed.");
            if (VCard_Common_SysCallResp(ctx->m, ctx->resp, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCard_GcfMsgMgr_Call_RecvAcceptCB(), function call VCard_Common_SysCallResp() failed.");
            else
                ctx->resp = 0;
        } else if (status == 2) {
            if (VCard_Common_SysCallResp(m, ctx->resp, "result", "VCARD_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCard_GcfMsgMgr_Call_RecvAcceptCB(), function call VCard_Common_SysCallResp() failed.");
            else
                ctx->resp = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "VCard_GcfMsgMgr_Call_RecvAcceptCB(), system call <vcard>result aborted.");
        } else
            CDispatcher_SendInfo2Router(m->owner,
                "VCard_GcfMsgMgr_Call_RecvAcceptCB(), system call <vcard>result discarded.");
    }
    if (ctx->resp != 0)
        GCFStruct_FreeGCFStruct(ctx->resp);
    internStarRec_PAL_free(ctx);
}
