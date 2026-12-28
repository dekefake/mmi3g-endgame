/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
    char pad04[0x18 - 0x04];
    void *fields;
};

struct GcfResp {
    char pad00[0x08];
    int id;
};

struct sPhone {
    void *owner;
    char pad04[0xef0 - 0x04];
    void *msgMgr;
};

struct DiagCtx {
    struct sPhone *p;
    struct GcfResp *resp;
    void *list;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, struct GcfResp **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, void **node) __asm__("GCFStruct_GetNextFV4Name");
void *internStarRec_PAL_malloc(unsigned int size) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_AddGcfFvStringList(void *a, void *list) __asm__("GCFStrArray_AddGcfFvStringList");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendDiagExecuteResp(struct sPhone *p, void *resp, int a, int b, const char *result) __asm__("FUN_08134f18");
void sPhone_DiagExecuteSysCallCB(void) __asm__("FUN_08135668");
int sPhone_DiagExecuteCallback(struct sPhone *p, struct GcfMsg *msg) __asm__("FUN_081350d4");

int sPhone_DiagExecuteCallback(struct sPhone *p, struct GcfMsg *msg)
{
    int err = 0;
    struct GcfResp *resp = 0;
    void *list = 0;
    const char *result = "DIAG_RESULT_OK";
    struct DiagCtx *ctx;

    if (p == 0)
        err = 1;
    else if (msg == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_DiagExecuteCallback(): invalid parameter.");
        err = 1;
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(p->owner, "sPhone_DiagExecuteCallback(): invalid message type.");
        err = 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        err = 1;
        CDispatcher_SendError2Router(p->owner, "sPhone_DiagExecuteCallback(): GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetNextFV4Name(msg->fields, "param_list", &list) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_DiagExecuteCallback(): GCFStruct_GetNextFV4Name(param_list) failed.");
            result = "DIAG_RESULT_PARAMETER_ERROR";
            err = 1;
        } else {
            ctx = internStarRec_PAL_malloc(12);
            if (ctx == 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_DiagExecuteCallback(): StarRec_PAL_malloc() failed.");
                result = "DIAG_RESULT_SYSTEM_ERROR";
                err = 1;
            } else {
                StarRec_PAL_memset(ctx, 0, 12);
                ctx->p = p;
                ctx->resp = resp;
                if (GCFStrArray_Init(&ctx->list) != 0) {
                    internStarRec_PAL_free(ctx);
                    CDispatcher_SendError2Router(p->owner, "sPhone_DiagExecuteCallback(): GCFStrArray_Init() failed.");
                    result = "DIAG_RESULT_SYSTEM_ERROR";
                    err = 1;
                } else if (GCFStrArray_AddGcfFvStringList(ctx->list, list) != 0) {
                    GCFStrArray_DeInit(&ctx->list);
                    internStarRec_PAL_free(ctx);
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_DiagExecuteCallback(): GCFStrArray_AddGcfFvStringList() failed.");
                    result = "DIAG_RESULT_SYSTEM_ERROR";
                    err = 1;
                } else if (GCFMsgMgr_InsertSysCall(p->msgMgr, resp->id, ctx, sPhone_DiagExecuteSysCallCB) != 0) {
                    GCFStrArray_DeInit(&ctx->list);
                    internStarRec_PAL_free(ctx);
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_DiagExecuteCallback(): sPhone_SendGCFResp() failed.");
                    result = "DIAG_RESULT_SYSTEM_ERROR";
                    err = 1;
                }
            }
        }
        if (err == 1) {
            if (sPhone_SendDiagExecuteResp(p, resp, 0, 0, result) == 1) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_DiagExecuteCallback(): sPhone_SendDiagExecuteResp() failed.");
                GCFStruct_FreeGCFStruct(resp);
            }
        }
    }
    return err;
}
