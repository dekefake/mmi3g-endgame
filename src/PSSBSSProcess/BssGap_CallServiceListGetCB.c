/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGapListGet {
    char pad00[0x08];
    struct BssMsg msg;
    void *req;
    void *timer;
    char addr[18];
};

struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x4fc - 0x24];
    struct BssGapListGet lg;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
int BSS_CreateResp(void *req, void **call, void (*cb)(void *ud), void *ctx, int sec, void **timer)
    __asm__("FUN_081a8fd4");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");
int BssGap_RespServiceListGet(const char *error, int a, int b, int c, int d) __asm__("FUN_081af7dc");
void BssGap_TimeoutServiceListGet(void *ud) __asm__("FUN_081afc24");
void BssGap_ExecServiceListGet(struct BssMsg *m) __asm__("FUN_081afc70");

int BssGap_CallServiceListGetCB(struct BssGap *g, void *req) __asm__("FUN_081afd48");

static void BusyServiceListGet(void *req)
{
    void *resp = 0;
    void *svc = 0;
    void *ver = 0;

    if (GCFStruct_CreateRespHeader(req, &resp) != 0)
        CDispatcher_SendError2Router(bssgap.owner, "BusyServiceListGet(): GCFStruct_CreateRespHeader() failed.");
    else if (GCFStruct_InitListFV(&svc, "service_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyServiceListGet(): GCFStruct_InitListFV() for service list failed.");
    else if (GCFStruct_InitListFV(&ver, "version_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyServiceListGet(): GCFStruct_InitListFV() for version list failed.");
    else if (GCFStruct_AppendFV(resp, svc) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyServiceListGet(): GCFStruct_AppendFV() for service list failed.");
    else if (GCFStruct_AppendFV(resp, ver) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyServiceListGet(): GCFStruct_AppendFV() for version list failed.");
    else if (BssGap_RespCommon(&resp, "BSS_GAP_ERROR_BUSY") == 0)
        CDispatcher_SendError2Router(bssgap.owner, "BusyServiceListGet(): RespCommon() failed.");
}

int BssGap_CallServiceListGetCB(struct BssGap *g, void *req)
{
    const char *addr = 0;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallServiceListGetCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallServiceListGetCB(): invalid system call handle.");
    else if (g->lg.req != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallServiceListGetCB(): system call already busy.");
        BusyServiceListGet(req);
    } else if (BSS_CreateResp(req, &g->lg.req, BssGap_TimeoutServiceListGet, g, 10, &g->lg.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "CallServiceListGetCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallServiceListGetCB(): BSS openend to receive HCI commands.");
        BssGap_RespServiceListGet("BSS_GAP_ERROR_STATE", 0, 0, 0, 0);
    } else if (GCFStruct_GetString(req, "address", &addr) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallServiceListGetCB(): GCFStruct_GetString() for GCF parameter 'address' failed.");
        BssGap_RespServiceListGet("BSS_GAP_ERROR_DEFAULT", 0, 0, 0, 0);
    } else {
        g->f20 = 1;
        StarRec_PAL_strcpy(g->lg.addr, addr);
        g->lg.msg.arg = g;
        g->lg.msg.fn = BssGap_ExecServiceListGet;
        if (BSS_SendMsg(&g->lg.msg) == 0) {
            CDispatcher_SendError2Router(g->owner, "CallServiceListGetCB(): BSS_SendMsg() failed.");
            BssGap_RespServiceListGet("BSS_GAP_ERROR_DEFAULT", 0, 0, 0, 0);
        }
    }
    BSS_Unlock();
    return 0;
}
