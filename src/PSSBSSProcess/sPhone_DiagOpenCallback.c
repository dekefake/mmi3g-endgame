/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfAddr {
    const char *name;
};

struct GcfMsg {
    int type;
    char pad04[0x0c - 0x04];
    struct GcfAddr *src;
    char pad10[0x18 - 0x10];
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
    char padef4[0xf00 - 0xef4];
    char *diagAddr;
    char padf04[0xf90 - 0xf04];
    void *eventMgr;
};

struct DiagOpenCtx {
    struct sPhone *p;
    struct GcfResp *resp;
    int mode;
    void *list;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, struct GcfResp **resp) __asm__("GCFStruct_CreateRespHeader");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, void **node) __asm__("GCFStruct_GetNextFV4Name");
void *internStarRec_PAL_malloc(unsigned int size) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_AddGcfFvStringList(void *a, void *list) __asm__("GCFStrArray_AddGcfFvStringList");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendDiagOpenResp(struct sPhone *p, void *gcf, const char *result) __asm__("FUN_08134ae8");
void sPhone_DiagOpenSysCallCB(void) __asm__("FUN_08135400");
int sPhone_DiagOpenCallback(struct sPhone *p, struct GcfMsg *msg) __asm__("FUN_08134b3c");

int sPhone_DiagOpenCallback(struct sPhone *p, struct GcfMsg *msg)
{
    int err = 0;
    struct GcfResp *resp = 0;
    const char *result = "DIAG_RESULT_SYSTEM_ERROR";
    void *list = 0;
    const char *mode = 0;
    const char *addr;
    struct DiagOpenCtx *ctx;

    if (p == 0)
        err = 1;
    else if (msg == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_DiagOpenCallback(): invalid parameter.");
        err = 1;
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(p->owner, "sPhone_DiagOpenCallback(): invalid message type.");
        err = 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        err = 1;
        CDispatcher_SendError2Router(p->owner, "sPhone_DiagOpenCallback(): GCFStruct_CreateRespHeader() failed.");
    } else {
        addr = msg->src->name;
        if (p->diagAddr != 0) {
            internStarRec_PAL_free(p->diagAddr);
            p->diagAddr = 0;
        }
        p->diagAddr = internStarRec_PAL_calloc(StarRec_PAL_strlen(addr) + 1, 1);
        if (p->diagAddr == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_DiagOpenCallback(): StarRec_PAL_calloc() failed.");
            err = 1;
        } else if (StarRec_PAL_strcpy(p->diagAddr, addr) == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_DiagOpenCallback(): StarRec_PAL_strcpy() failed.");
            err = 1;
        } else if (EventMgr_RegisterEvent(p->eventMgr, "PHONE_EV_DIAG_CLOSED", p->diagAddr) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_DiagOpenCallback(): EventMgr_RegisterEvent() failed.");
            err = 1;
        } else if (GCFStruct_GetIdentifier(msg, "mode", &mode) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_DiagOpenCallback(): GCFStruct_GetIdentifier(mode) failed.");
            result = "DIAG_RESULT_PARAMETER_ERROR";
            err = 1;
        } else if (StarRec_PAL_strcmp("DIAG_MODE_PEIKER_BT_PHONE_CONNECTOR", mode) != 0
                   && StarRec_PAL_strcmp("DIAG_MODE_PEIKER_COMPENSATOR", mode) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_DiagOpenCallback(): unknown diagnosis mode.");
            result = "DIAG_RESULT_PARAMETER_ERROR";
            err = 1;
        } else if (GCFStruct_GetNextFV4Name(msg->fields, "param_list", &list) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_DiagOpenCallback(): GCFStruct_GetNextFV4Name(param_list) failed.");
            result = "DIAG_RESULT_SYSTEM_ERROR";
            err = 1;
        } else {
            ctx = internStarRec_PAL_malloc(16);
            if (ctx == 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_DiagOpenCallback(): StarRec_PAL_malloc() failed.");
                result = "DIAG_RESULT_SYSTEM_ERROR";
                err = 1;
            } else {
                StarRec_PAL_memset(ctx, 0, 16);
                ctx->p = p;
                ctx->resp = resp;
                if (StarRec_PAL_strcmp("DIAG_MODE_PEIKER_BT_PHONE_CONNECTOR", mode) == 0)
                    ctx->mode = 1;
                else if (StarRec_PAL_strcmp("DIAG_MODE_PEIKER_COMPENSATOR", mode) == 0)
                    ctx->mode = 2;
                if (GCFStrArray_Init(&ctx->list) != 0) {
                    internStarRec_PAL_free(ctx);
                    CDispatcher_SendError2Router(p->owner, "sPhone_DiagOpenCallback(): GCFStrArray_Init() failed.");
                    result = "DIAG_RESULT_SYSTEM_ERROR";
                    err = 1;
                } else if (GCFStrArray_AddGcfFvStringList(ctx->list, list) != 0) {
                    GCFStrArray_DeInit(&ctx->list);
                    internStarRec_PAL_free(ctx);
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_DiagOpenCallback(): GCFStrArray_AddGcfFvStringList() failed.");
                    result = "DIAG_RESULT_SYSTEM_ERROR";
                    err = 1;
                } else if (GCFMsgMgr_InsertSysCall(p->msgMgr, resp->id, ctx, sPhone_DiagOpenSysCallCB) != 0) {
                    GCFStrArray_DeInit(&ctx->list);
                    internStarRec_PAL_free(ctx);
                    CDispatcher_SendError2Router(p->owner, "sPhone_DiagOpenCallback(): sPhone_SendGCFResp() failed.");
                    result = "DIAG_RESULT_SYSTEM_ERROR";
                    err = 1;
                }
            }
        }
        if (err == 1) {
            if (sPhone_SendDiagOpenResp(p, resp, result) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_DiagOpenCallback(): sPhone_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(resp);
            }
        }
    }
    return err;
}
