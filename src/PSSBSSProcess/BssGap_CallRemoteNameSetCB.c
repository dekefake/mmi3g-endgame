/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGapNameSet {
    char pad00[0x10];
    struct BssMsg msg;
    void *req;
    void *timer;
    char addr[18];
    char name[249];
};

struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x40 - 0x24];
    int resetOngoing;
    char pad44[0x2bc - 0x44];
    struct BssGapNameSet ns;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
int BSS_CreateResp(void *req, void **call, void (*cb)(void *ud), void *ctx, int sec, void **timer)
    __asm__("FUN_081a8fd4");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
int BssGap_RespRemoteNameSet(const char *error) __asm__("FUN_081aad48");
void BssGap_TimeoutRemoteNameSet(void *ud) __asm__("FUN_081aef38");
void BssGap_ExecRemoteNameSet(struct BssMsg *m) __asm__("FUN_081aef74");

int BssGap_CallRemoteNameSetCB(struct BssGap *g, void *req) __asm__("FUN_081af008");

static int SendRemoteNameSet(struct BssGapNameSet *ns, struct BssGap *g, const char **addr, const char **name)
{
    StarRec_PAL_strcpy(ns->addr, *addr);
    StarRec_PAL_strcpy(ns->name, *name);
    ns->msg.arg = g;
    ns->msg.fn = BssGap_ExecRemoteNameSet;
    return BSS_SendMsg(&ns->msg);
}

int BssGap_CallRemoteNameSetCB(struct BssGap *g, void *req)
{
    const char *addr = 0;
    const char *name = 0;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallRemoteNameSetCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallRemoteNameSetCB(): invalid system call handle.");
    else if (g->ns.req != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallRemoteNameSetCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (g->resetOngoing != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallRemoteNameSetCB(): stack reset ongoing caused by HCI fatal error .");
        BssGap_BusyCommon(req);
    } else if (BSS_CreateResp(req, &g->ns.req, BssGap_TimeoutRemoteNameSet, g, 10, &g->ns.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "CallRemoteNameSetCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallRemoteNameSetCB(): BSS openend to receive HCI commands.");
        BssGap_RespRemoteNameSet("BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetString(req, "address", &addr) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallRemoteNameSetCB(): GCFStruct_GetString() for GCF parameter address failed.");
        BssGap_RespRemoteNameSet("BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strlen(addr) > 17) {
        CDispatcher_SendError2Router(g->owner, "CallRemoteNameSetCB(): GCF parameter 'address' too long.");
        BssGap_RespRemoteNameSet("BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetString(req, "name", &name) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallRemoteNameSetCB(): GCFStruct_GetString() for GCF parameter name failed.");
        BssGap_RespRemoteNameSet("BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strlen(name) > 248) {
        CDispatcher_SendError2Router(g->owner, "CallRemoteNameSetCB(): GCF parameter 'name' too long.");
        BssGap_RespRemoteNameSet("BSS_GAP_ERROR_DEFAULT");
    } else {
        g->f20 = 1;
        if (!SendRemoteNameSet(&g->ns, g, &addr, &name)) {
            CDispatcher_SendError2Router(g->owner, "CallRemoteNameSetCB(): BSS_SendMsg() failed.");
            BssGap_RespRemoteNameSet("BSS_GAP_ERROR_DEFAULT");
        }
    }
    BSS_Unlock();
    return 0;
}
