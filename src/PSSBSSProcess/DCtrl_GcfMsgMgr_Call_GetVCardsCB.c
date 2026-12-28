/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DCtrl {
    void *owner;
    char pad4[0x50 - 4];
    void *compList;
};

struct DCtrl_comp {
    unsigned int type;
    char name[0x40];
};

struct DCtrl_callCtx {
    struct DCtrl *m;
    void *resp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int StarRec_LL_getFirst(void *list, void *item) __asm__("StarRec_LL_getFirst");
int StarRec_LL_getNext(void *list, void *item) __asm__("StarRec_LL_getNext");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int DataCtrl_Common_SysCallResp(struct DCtrl *m, void *resp, const char *name, const char *value) __asm__("FUN_08060dc8");

void DCtrl_GcfMsgMgr_Call_GetVCardsCB(void *arg, int status) __asm__("FUN_080b52e0");

void DCtrl_GcfMsgMgr_Call_GetVCardsCB(void *arg, int status)
{
    struct DCtrl_callCtx *ctx = arg;
    const char *result = "DATA_CTRL_OK";
    int err = 0;
    void *fv = 0;
    struct DCtrl_comp *comp = 0;
    int r;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (GCFStruct_InitListFV(&fv, "vcard_name") != 0) {
                err = 1;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DCtrl_GcfMsgMgr_Call_GetVCardsCB(), function call GCFStruct_InitFV(vcard_name) failed");
            } else {
                if (StarRec_LL_getFirst(ctx->m->compList, &comp) == 0) {
                    while (comp != 0) {
                        if (comp->type == 1) {
                            if ((r = GCFStruct_AppendStringListFV(fv, comp->name)) != 0) {
                                comp = 0;
                                err = 1;
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DCtrl_GcfMsgMgr_Call_GetVCardsCB(), function call GCFStruct_AppendStringListFV(vcard_name) failed");
                            } else if (StarRec_LL_getNext(ctx->m->compList, &comp) != 0)
                                comp = 0;
                        } else if (StarRec_LL_getNext(ctx->m->compList, &comp) != 0)
                            comp = 0;
                    }
                }
                if (GCFStruct_AppendFV(ctx->resp, fv) != 0) {
                    GCFStruct_FreeFV(fv);
                    err = 1;
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DCtrl_GcfMsgMgr_Call_GetVCardsCB(), function call GCFStruct_AppendFV(vcard_name) failed");
                }
            }
            if (err != 0)
                result = "DATA_CTRL_ERROR";
            if (DataCtrl_Common_SysCallResp(ctx->m, ctx->resp, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DCtrl_GcfMsgMgr_Call_GetVCardsCB(), function call DataCtrl_Common_SysCallResp() failed");
            else
                ctx->resp = 0;
        } else if (status == 2) {
            if (DataCtrl_Common_SysCallResp(ctx->m, ctx->resp, "result", "DATA_CTRL_ERROR") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DCtrl_GcfMsgMgr_Call_GetVCardsCB(), function call DataCtrl_Common_SysCallResp() failed.");
            else
                ctx->resp = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DCtrl_GcfMsgMgr_Call_GetVCardsCB(), system call DataCtrl_GetVCards aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DCtrl_GcfMsgMgr_Call_GetVCardsCB(), system call DataCtrl_GetVCards discarded.");
    }
    if (ctx->resp != 0)
        GCFStruct_FreeGCFStruct(ctx->resp);
    internStarRec_PAL_free(ctx);
}
