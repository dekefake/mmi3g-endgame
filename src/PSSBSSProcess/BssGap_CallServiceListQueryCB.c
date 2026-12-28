/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x23c - 0x24];
    void *searchReq;
    char pad240[0x528 - 0x240];
    struct BssMsg svcMsg;
    void *svcReq;
    void *svcTimer;
    char svcAddr[1];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
int BSS_CreateResp(void *req, void **call, void (*cb)(void *ud), void *ctx, int sec, void **timer)
    __asm__("FUN_081a8fd4");
int BssGap_RespServiceListQuery(const char *error, int num, void *list) __asm__("FUN_081af288");
void BssGap_TimeoutServiceListQuery(void *ud) __asm__("FUN_081aff58");
void BssGap_ExecServiceListQuery(struct BssMsg *m) __asm__("FUN_081aff98");
void BssGap_BusyServiceListQuery(void *req) __asm__("FUN_081b0034");

int BssGap_CallServiceListQueryCB(struct BssGap *g, void *req) __asm__("FUN_081b0108");

int BssGap_CallServiceListQueryCB(struct BssGap *g, void *req)
{
    const char *addr = 0;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallServiceListQueryCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallServiceListQueryCB(): invalid system call handle.");
    else if (g->svcReq != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallServiceListQueryCB(): system call already busy.");
        BssGap_BusyServiceListQuery(req);
    } else if (g->searchReq != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallServiceListQueryCB(): system call BSS_GAP_DeviceSearch busy.");
        BssGap_BusyServiceListQuery(req);
    } else if (BSS_CreateResp(req, &g->svcReq, BssGap_TimeoutServiceListQuery, g, 60, &g->svcTimer) == 0)
        CDispatcher_SendError2Router(g->owner, "CallServiceListQueryCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallServiceListQueryCB(): BSS openend to receive HCI commands.");
        BssGap_RespServiceListQuery("BSS_GAP_ERROR_STATE", 0, 0);
    } else if (GCFStruct_GetString(req, "address", &addr) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallServiceListQueryCB(): GCFStruct_GetString() for GCF parameter 'address' failed.");
        BssGap_RespServiceListQuery("BSS_GAP_ERROR_DEFAULT", 0, 0);
    } else {
        g->f20 = 1;
        StarRec_PAL_strcpy(g->svcAddr, addr);
        g->svcMsg.arg = g;
        g->svcMsg.fn = BssGap_ExecServiceListQuery;
        if (BSS_SendMsg(&g->svcMsg) == 0) {
            CDispatcher_SendError2Router(g->owner, "CallServiceListQueryCB(): BSS_SendMsg() failed.");
            BssGap_RespServiceListQuery("BSS_GAP_ERROR_DEFAULT", 0, 0);
        }
    }
    BSS_Unlock();
    return 0;
}
