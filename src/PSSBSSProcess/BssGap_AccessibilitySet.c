/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGap {
    void *owner;
    void *cfg;
    void **dispatcher;
    char *devListFile;
    int bdmRefs;
    void *bdm;
    void *sdap;
    int state;
    int f20;
    char pad24[0x40 - 0x24];
    int resetOngoing;
    char pad44[0x1ac - 0x44];
    struct BssMsg accMsg;
    void *accCall;
    void *accTimer;
    int accMode;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

struct BdmAccMsg {
    int type;
    void (*cb)(void);
    struct BssGap *ctx;
    int mode;
    int pad[5];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
int BssGap_RespAccessibilitySet(const char *error) __asm__("FUN_081aa7c4");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
void BssGap_BdmCallback(void) __asm__("FUN_081b3cb4");
int BSS_CreateResp(void *req, void **call, void (*cb)(void *ctx), void *ctx, int sec, void **timer) __asm__("FUN_081a8fd4");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssGap_TimeoutAccessibilitySet(void *ud) __asm__("FUN_081ac340");

void BssGap_ExecAccessibilitySet(struct BssMsg *m) __asm__("FUN_081ac37c");
int BssGap_CallAccessibilitySetCB(struct BssGap *g, void *req) __asm__("FUN_081ac418");

void BssGap_ExecAccessibilitySet(struct BssMsg *m)
{
    struct BssGap *g;
    struct BdmAccMsg msg;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecAccessibilitySet(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecAccessibilitySet(): invalid userdata.");
        return;
    }
    if (g->bdm == 0) {
        CDispatcher_SendError2Router(g->owner, "ExecAccessibilitySet(): invalid BDM handle.");
    } else {
        msg.type = 3;
        msg.ctx = g;
        msg.cb = BssGap_BdmCallback;
        msg.mode = g->accMode;
        if (io_write(g->bdm, &msg, 0) == 0)
            return;
        CDispatcher_SendError2Router(g->owner, "ExecAccessibilitySet(): _io_write() failed.");
    }
    BssGap_RespAccessibilitySet("BSS_GAP_ERROR_DEFAULT");
}

int BssGap_CallAccessibilitySetCB(struct BssGap *g, void *req)
{
    const char *val = 0;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallAccessibilitySetCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallAccessibilitySetCB(): invalid system call handle.");
    else if (g->accCall != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallAccessibilitySetCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (g->resetOngoing != 0) {
        CDispatcher_SendInfo2Router(g->owner,
            "CallAccessibilitySetCB(): stack reset ongoing caused by HCI fatal error .");
        BssGap_BusyCommon(req);
    } else if (BSS_CreateResp(req, &g->accCall, BssGap_TimeoutAccessibilitySet, g, 10, &g->accTimer) == 0)
        CDispatcher_SendError2Router(g->owner, "CallAccessibilitySetCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallAccessibilitySetCB(): BSS openend to receive HCI commands.");
        BssGap_RespAccessibilitySet("BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetIdentifier(req, "accessibility", &val) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallAccessibilitySetCB(): GCFStruct_GetIdentifier() for GCF parameter 'accessibility' failed.");
        BssGap_RespAccessibilitySet("BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strcmp(val, "BSS_GAP_ACCESSIBILITY_NONE") != 0
               && StarRec_PAL_strcmp(val, "BSS_GAP_ACCESSIBILITY_GENERAL") != 0
               && StarRec_PAL_strcmp(val, "BSS_GAP_ACCESSIBILITY_CONNECTABLE_ONLY") != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallAccessibilitySetCB(): invalid value of GCF parameter 'accessibility'.");
        BssGap_RespAccessibilitySet("BSS_GAP_ERROR_DEFAULT");
    } else {
        bssgap.f20 = 1;
        if (StarRec_PAL_strcmp(val, "BSS_GAP_ACCESSIBILITY_NONE") == 0)
            bssgap.accMode = 2;
        else if (StarRec_PAL_strcmp(val, "BSS_GAP_ACCESSIBILITY_GENERAL") == 0)
            bssgap.accMode = 0;
        else if (StarRec_PAL_strcmp(val, "BSS_GAP_ACCESSIBILITY_CONNECTABLE_ONLY") == 0)
            bssgap.accMode = 3;
        bssgap.accMsg.fn = BssGap_ExecAccessibilitySet;
        bssgap.accMsg.arg = &bssgap;
        if (BSS_SendMsg(&bssgap.accMsg) == 0) {
            CDispatcher_SendError2Router(bssgap.owner, "CallAccessibilitySetCB(): BSS_SendMsg() failed.");
            BssGap_RespAccessibilitySet("BSS_GAP_ERROR_DEFAULT");
        }
    }
    BSS_Unlock();
    return 0;
}
