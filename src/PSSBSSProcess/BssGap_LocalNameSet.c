/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Gcf;

struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BdmNameMsg {
    int type;
    void (*cb)(void);
    void *ctx;
    unsigned int len;
    char *name;
    int pad[4];
};

struct BssGapCall {
    struct Gcf *call;
    void *timer;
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
    char pad44[0x9c - 0x44];
    struct BssMsg localNameMsg;
    struct BssGapCall localName;
    char localNameBuf[249];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
void BssGap_BdmCallback(void) __asm__("FUN_081b3cb4");
int BSS_CreateResp(void *req, struct Gcf **resp, void (*cb)(void *ud), void *ctx, int sec, void **timer) __asm__("FUN_081a8fd4");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
int BssGap_RespLocalNameSet(const char *error) __asm__("FUN_081aa6c4");
void BssGap_TimeoutLocalNameSet(void *ud) __asm__("FUN_081abff0");

void BssGap_ExecLocalNameSet(struct BssMsg *m) __asm__("FUN_081ac02c");
int BssGap_CallLocalNameSetCB(struct BssGap *g, void *req) __asm__("FUN_081ac0d4");

void BssGap_ExecLocalNameSet(struct BssMsg *m)
{
    struct BssGap *g;
    struct BdmNameMsg b;
    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecLocalNameSet(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecLocalNameSet(): invalid userdata.");
        return;
    }
    if (g->bdm == 0)
        CDispatcher_SendError2Router(g->owner, "ExecLocalNameSet(): invalid BDM handle.");
    else {
        b.type = 4;
        b.cb = BssGap_BdmCallback;
        b.ctx = g;
        b.name = bssgap.localNameBuf;
        b.len = StarRec_PAL_strlen(bssgap.localNameBuf);
        if (io_write(g->bdm, &b, 0) == 0)
            return;
        CDispatcher_SendError2Router(g->owner, "ExecLocalNameSet(): _io_write() failed.");
    }
    BssGap_RespLocalNameSet("BSS_GAP_ERROR_DEFAULT");
}

int BssGap_CallLocalNameSetCB(struct BssGap *g, void *req)
{
    const char *name = 0;
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallLocalNameSetCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallLocalNameSetCB(): invalid system call handle.");
    else if (g->localName.call != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallLocalNameSetCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (g->resetOngoing != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallLocalNameSetCB(): stack reset ongoing caused by HCI fatal error .");
        BssGap_BusyCommon(req);
    } else if (!BSS_CreateResp(req, &g->localName.call, BssGap_TimeoutLocalNameSet, g, 10, &g->localName.timer))
        CDispatcher_SendError2Router(g->owner, "CallLocalNameSetCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallLocalNameSetCB(): BSS openend to receive HCI commands.");
        BssGap_RespLocalNameSet("BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetString(req, "name", &name) != 0) {
        CDispatcher_SendError2Router(g->owner, "CallLocalNameSetCB(): GCFStruct_GetString() failed.");
        BssGap_RespLocalNameSet("BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strlen(name) > 248) {
        CDispatcher_SendError2Router(g->owner, "CallLocalNameSetCB(): name too long.");
        BssGap_RespLocalNameSet("BSS_GAP_ERROR_DEFAULT");
    } else {
        g->f20 = 1;
        StarRec_PAL_strcpy(g->localNameBuf, name);
        g->localNameMsg.fn = BssGap_ExecLocalNameSet;
        g->localNameMsg.arg = g;
        if (!BSS_SendMsg(&g->localNameMsg)) {
            CDispatcher_SendError2Router(g->owner, "CallLocalNameSetCB(): BSS_SendMsg() failed.");
            BssGap_RespLocalNameSet("BSS_GAP_ERROR_DEFAULT");
        }
    }
    BSS_Unlock();
    return 0;
}
