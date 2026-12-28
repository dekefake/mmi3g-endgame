/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssDev {
    char pad[0x18];
    int f24;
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
    char pad44[0x1e0 - 0x44];
    void *devs;
    struct BssMsg pkMsg;
    void *pkCall;
    void *pkTimer;
    char passkey[20];
    int pkTrust;
};

struct BdmPasskeyMsg {
    int type;
    char *passkey;
    int len;
    int trust;
    int pad[5];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
int BssGap_RespPasskeySet(const char *error) __asm__("FUN_081aa960");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
int BSS_CreateResp(void *req, void **call, void (*cb)(void *ctx), void *ctx, int sec, void **timer) __asm__("FUN_081a8fd4");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
unsigned StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int StarRec_LL_search(void *list, void *item, const void *key, void *cmp) __asm__("StarRec_LL_search");
int BssGap_CompareName(void *a, const char *b) __asm__("FUN_081a9958");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssGap_TimeoutPasskeySet(void *ud) __asm__("FUN_081acfd0");

void BssGap_ExecPasskeySet(struct BssMsg *m) __asm__("FUN_081ad00c");
int BssGap_CallPasskeySetCB(struct BssGap *g, void *req) __asm__("FUN_081ad0e4");

void BssGap_ExecPasskeySet(struct BssMsg *m)
{
    struct BssGap *g;
    struct BdmPasskeyMsg msg;
    char *pk;
    int len;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecPasskeySet(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecPasskeySet(): invalid userdata.");
        return;
    }
    if (g->bdm == 0) {
        CDispatcher_SendError2Router(g->owner, "ExecPasskeySet(): invalid BDM handle.");
    } else {
        pk = 0;
        len = 0;
        if (StarRec_PAL_strcmp(bssgap.passkey, "****************") != 0) {
            pk = bssgap.passkey;
            len = StarRec_PAL_strlen(bssgap.passkey);
        }
        msg.type = 5;
        msg.trust = bssgap.pkTrust;
        msg.passkey = pk;
        msg.len = len;
        if (io_write(g->bdm, &msg, 0) == 0) {
            BssGap_RespPasskeySet("BSS_GAP_ERROR_NONE");
            return;
        }
        CDispatcher_SendError2Router(g->owner, "ExecPasskeySet(): _io_write() failed.");
    }
    BssGap_RespPasskeySet("BSS_GAP_ERROR_DEFAULT");
}

int BssGap_CallPasskeySetCB(struct BssGap *g, void *req)
{
    const char *addr;
    const char *pk;
    const char *auth;
    const char *trust;
    struct BssDev *dev;

    pk = 0;
    addr = 0;
    auth = 0;
    trust = 0;
    dev = 0;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallPasskeySetCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallPasskeySetCB(): invalid system call handle.");
    else if (g->pkCall != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallPasskeySetCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (g->resetOngoing != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallPasskeySetCB(): stack reset ongoing caused by HCI fatal error .");
        BssGap_BusyCommon(req);
    } else if (BSS_CreateResp(req, &g->pkCall, BssGap_TimeoutPasskeySet, g, 10, &g->pkTimer) == 0)
        CDispatcher_SendError2Router(g->owner, "CallPasskeySetCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallPasskeySetCB(): BSS openend to receive HCI commands.");
        BssGap_RespPasskeySet("BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetString(req, "address", &addr) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallPasskeySetCB(): GCFStruct_GetString() for GCF parameter 'address' failed.");
        BssGap_RespPasskeySet("BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetString(req, "passkey", &pk) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallPasskeySetCB(): GCFStruct_GetString() for GCF parameter 'passkey' failed.");
        BssGap_RespPasskeySet("BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strlen(pk) > 16) {
        CDispatcher_SendError2Router(g->owner, "CallPasskeySetCB(): GCF parameter 'passkey' too long.");
        BssGap_RespPasskeySet("BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetIdentifier(req, "authentication", &auth) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallPasskeySetCB(): GCFStruct_GetIdentifier() for GCF parameter 'authentication' failed.");
        BssGap_RespPasskeySet("BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strcmp(auth, "BSS_GAP_AUTHENTICATION_ACCEPT") != 0
               && StarRec_PAL_strcmp(auth, "BSS_GAP_AUTHENTICATION_REJECT") != 0) {
        CDispatcher_SendError2Router(g->owner, "CallPasskeySetCB(): invalid value of GCF parameter 'authentication'.");
        BssGap_RespPasskeySet("BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetIdentifier(req, "trust", &trust) != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallPasskeySetCB(): GCFStruct_GetIdentifier() for GCF parameter 'trust' failed.");
        BssGap_RespPasskeySet("BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strcmp(trust, "BSS_GAP_TRUST_GRANT") != 0
               && StarRec_PAL_strcmp(trust, "BSS_GAP_TRUST_REVOKE") != 0) {
        CDispatcher_SendError2Router(bssgap.owner, "CallPasskeySetCB(): invalid value of GCF parameter 'trust'.");
        BssGap_RespPasskeySet("BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_LL_search(bssgap.devs, &dev, addr, BssGap_CompareName) != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallPasskeySetCB(): error searching matching event 'BSS_GAP_PASSKEY_REQUIRED'.");
        BssGap_RespPasskeySet("BSS_GAP_ERROR_DEFAULT");
    } else if (dev == 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallPasskeySetCB(): no matching event found'BSS_GAP_PASSKEY_REQUIRED'.");
        BssGap_RespPasskeySet("BSS_GAP_ERROR_DEFAULT");
    } else if (dev->f24 == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "CallPasskeySetCB(): invalid remote device.");
        BssGap_RespPasskeySet("BSS_GAP_ERROR_DEFAULT");
    } else {
        bssgap.f20 = 1;
        if (StarRec_PAL_strcmp(auth, "BSS_GAP_AUTHENTICATION_ACCEPT") == 0)
            StarRec_PAL_strcpy(bssgap.passkey, pk);
        else
            StarRec_PAL_strcpy(bssgap.passkey, "****************");
        bssgap.pkTrust = dev->f24;
        bssgap.pkMsg.fn = BssGap_ExecPasskeySet;
        bssgap.pkMsg.arg = &bssgap;
        if (BSS_SendMsg(&bssgap.pkMsg) == 0) {
            CDispatcher_SendError2Router(bssgap.owner, "CallPasskeySetCB(): BSS_SendMsg() failed.");
            BssGap_RespPasskeySet("BSS_GAP_ERROR_DEFAULT");
        }
    }
    BSS_Unlock();
    return 0;
}
