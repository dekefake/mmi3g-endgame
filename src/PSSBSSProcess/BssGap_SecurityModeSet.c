/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct SecPair {
    int a;
    int b;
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
    struct BssMsg secMsg;
    void *secCall;
    void *secTimer;
    struct SecPair sec;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

struct BdmSecMsg {
    int type;
    void (*cb)(void);
    struct BssGap *ctx;
    struct SecPair sec;
    int pad[4];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
int BssGap_RespSecurityModeSet(const char *error) __asm__("FUN_081aa860");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
void BssGap_BdmCallback(void) __asm__("FUN_081b3cb4");
int BSS_CreateResp(void *req, void **call, void (*cb)(void *ctx), void *ctx, int sec, void **timer) __asm__("FUN_081a8fd4");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssGap_TimeoutSecurityModeSet(void *ud) __asm__("FUN_081ac5e4");

void BssGap_ExecSecurityModeSet(struct BssMsg *m) __asm__("FUN_081ac620");
int BssGap_CallSecurityModeSetCB(struct BssGap *g, void *req) __asm__("FUN_081ac6c4");

void BssGap_ExecSecurityModeSet(struct BssMsg *m)
{
    struct BssGap *g;
    struct BdmSecMsg msg;
    int a, b;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecSecurityModeSet(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecSecurityModeSet(): invalid userdata.");
        return;
    }
    if (g->bdm == 0) {
        CDispatcher_SendError2Router(g->owner, "ExecSecurityModeSet(): invalid BDM handle.");
    } else {
        msg.type = 6;
        msg.cb = BssGap_BdmCallback;
        msg.ctx = g;
        a = g->sec.a;
        b = g->sec.b;
        msg.sec.a = a;
        msg.sec.b = b;
        if (io_write(g->bdm, &msg, 0) == 0)
            return;
        CDispatcher_SendError2Router(g->owner, "ExecSecurityModeSet(): _io_write() failed.");
    }
    BssGap_RespSecurityModeSet("BSS_GAP_ERROR_DEFAULT");
}

int BssGap_CallSecurityModeSetCB(struct BssGap *g, void *req)
{
    const char *val = 0;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallSecurityModeSetCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallSecurityModeSetCB(): invalid system call handle.");
    else if (g->secCall != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallSecurityModeSetCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (g->resetOngoing != 0) {
        CDispatcher_SendInfo2Router(g->owner,
            "CallSecurityModeSetCB(): stack reset ongoing caused by HCI fatal error .");
        BssGap_BusyCommon(req);
    } else if (BSS_CreateResp(req, &g->secCall, BssGap_TimeoutSecurityModeSet, g, 10, &g->secTimer) == 0)
        CDispatcher_SendError2Router(g->owner, "CallSecurityModeSetCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallSecurityModeSetCB(): BSS openend to receive HCI commands.");
        BssGap_RespSecurityModeSet("BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetIdentifier(req, "security_mode", &val) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallSecurityModeSetCB(): GCFStruct_GetIdentifier() for GCF parameter 'security_mode' failed.");
        BssGap_RespSecurityModeSet("BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strcmp(val, "BSS_GAP_SECURITY_MODE_LEVEL2") != 0
               && StarRec_PAL_strcmp(val, "BSS_GAP_SECURITY_MODE_LEVEL3") != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallSecurityModeSetCB(): invalid value of GCF parameter 'security_mode'.");
        BssGap_RespSecurityModeSet("BSS_GAP_ERROR_DEFAULT");
    } else {
        bssgap.f20 = 1;
        if (StarRec_PAL_strcmp(val, "BSS_GAP_SECURITY_MODE_LEVEL2") == 0) {
            bssgap.sec.a = 0;
            bssgap.sec.b = 0;
        } else if (StarRec_PAL_strcmp(val, "BSS_GAP_SECURITY_MODE_LEVEL3") == 0) {
            bssgap.sec.a = 1;
            bssgap.sec.b = 1;
        }
        bssgap.secMsg.fn = BssGap_ExecSecurityModeSet;
        bssgap.secMsg.arg = &bssgap;
        if (BSS_SendMsg(&bssgap.secMsg) == 0) {
            CDispatcher_SendError2Router(bssgap.owner, "CallSecurityModeSetCB(): BSS_SendMsg() failed.");
            BssGap_RespSecurityModeSet("BSS_GAP_ERROR_DEFAULT");
        }
    }
    BSS_Unlock();
    return 0;
}
