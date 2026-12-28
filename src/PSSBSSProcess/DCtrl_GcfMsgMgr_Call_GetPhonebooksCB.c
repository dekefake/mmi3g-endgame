/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DCtrl {
    void *owner;
    char pad4[0x50 - 4];
    void *compList;
};

struct DCtrl_comp {
    unsigned int type;
    char name[0x40];
    char address[0x40];
    int dataType;
};

struct DCtrl_callCtx {
    struct DCtrl *m;
    void *resp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int StarRec_LL_getFirst(void *list, void *item) __asm__("StarRec_LL_getFirst");
int StarRec_LL_getNext(void *list, void *item) __asm__("StarRec_LL_getNext");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int DataType_toStr(int v, const char **out) __asm__("FUN_08060b98");
int DataCtrl_Common_SysCallResp(struct DCtrl *m, void *resp, const char *name, const char *value) __asm__("FUN_08060dc8");

void DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(void *arg, int status) __asm__("FUN_080b5014");

void DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(void *arg, int status)
{
    struct DCtrl_callCtx *ctx = arg;
    const char *result = "DATA_CTRL_OK";
    int err = 0;
    void *fvName = 0;
    void *fvPhone = 0;
    void *fvType = 0;
    const char *typeStr = 0;
    struct DCtrl_comp *comp = 0;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (GCFStruct_InitListFV(&fvName, "phonebook_name") != 0) {
                err = 1;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), function call GCFStruct_InitFV(phonebook_name) failed");
            } else if (GCFStruct_InitListFV(&fvPhone, "assigned_phone") != 0) {
                err = 1;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), function call GCFStruct_InitFV(assigned_phone) failed");
            } else if (GCFStruct_InitListFV(&fvType, "phonebook_type") != 0) {
                err = 1;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), function call GCFStruct_InitFV(phonebook_type) failed");
            } else {
                if (StarRec_LL_getFirst(ctx->m->compList, &comp) == 0) {
                    while (comp != 0) {
                        if (comp->type == 0) {
                            if (GCFStruct_AppendStringListFV(fvName, comp->name) != 0) {
                                comp = 0;
                                err = 1;
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), function call GCFStruct_AppendStringListFV(phonebook_name) failed");
                            } else if (GCFStruct_AppendStringListFV(fvPhone, comp->address) != 0) {
                                comp = 0;
                                err = 1;
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), function call GCFStruct_AppendStringListFV(assigned_phone) failed");
                            } else if (DataType_toStr(comp->dataType, &typeStr) != 0) {
                                comp = 0;
                                err = 1;
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), function call DataCtrl_DataTypeString() failed");
                            } else if (GCFStruct_AppendIdentListFV(fvType, typeStr) != 0) {
                                comp = 0;
                                err = 1;
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), function call GCFStruct_AppendStringListFV(phonebook_type) failed");
                            } else if (StarRec_LL_getNext(ctx->m->compList, &comp) != 0)
                                comp = 0;
                        } else if (StarRec_LL_getNext(ctx->m->compList, &comp) != 0)
                            comp = 0;
                    }
                }
                if (GCFStruct_AppendFV(ctx->resp, fvName) != 0) {
                    err = 1;
                    GCFStruct_FreeFV(fvName);
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), function call GCFStruct_AppendFV(phonebook_name) failed");
                }
                if (GCFStruct_AppendFV(ctx->resp, fvPhone) != 0) {
                    err = 1;
                    GCFStruct_FreeFV(fvPhone);
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), function call GCFStruct_AppendFV(assigned_phone) failed");
                }
                if (GCFStruct_AppendFV(ctx->resp, fvType) != 0) {
                    err = 1;
                    GCFStruct_FreeFV(fvType);
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), function call GCFStruct_AppendFV(phonebook_type) failed");
                }
            }
            if (err != 0)
                result = "DATA_CTRL_ERROR";
            if (GCFStruct_AppendIdentFV(ctx->resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(ctx->resp);
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), function call GCFStruct_AppendIdentFV(result) failed");
            } else if (CDispatcher_SendGCFStruct2Router(ctx->m->owner, ctx->resp) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), function call CDispatcher_SendGCFStruct2Router() failed");
            else
                ctx->resp = 0;
        } else if (status == 2) {
            if (DataCtrl_Common_SysCallResp(ctx->m, ctx->resp, "result", "DATA_CTRL_ERROR") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), function call DataCtrl_Common_SysCallResp() failed.");
            else
                ctx->resp = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), system call DataCtrl_GetPhonebooks aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DCtrl_GcfMsgMgr_Call_GetPhonebooksCB(), system call DataCtrl_GetPhonebooks discarded.");
    }
    if (ctx->resp != 0)
        GCFStruct_FreeGCFStruct(ctx->resp);
    internStarRec_PAL_free(ctx);
}
