/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGapDev {
    int f00;
    int f04;
    struct BssGapCall conn;
};

struct BssGap {
    void *owner;
    char pad04[0x14 - 0x04];
    void *bdm;
    char pad18[0x1c - 0x18];
    int state;
    int f20;
    char pad24[0x40 - 0x24];
    int resetOngoing;
    char pad44[0x20c - 0x44];
    struct BssGapDev dev;
    struct BssGapDev dev2;
};

struct BdmMsg {
    int type;
    const char *addr;
    int f08;
    int f0c;
    char pad10[0x24 - 0x10];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_CreateResp(void *req, void **call, void (*cb)(struct BssGapDev *ud), void *ctx, int sec, void **timer)
    __asm__("FUN_081a8fd4");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
int BssGap_DoneDeviceDisconnect(struct BssGapDev *d, const char *error) __asm__("FUN_081aebfc");
void BssGap_TimeoutDeviceDisconnect(struct BssGapDev *ud) __asm__("FUN_081aec68");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");

int BssGap_CallDeviceDisconnectCB(struct BssGap *g, void *req) __asm__("FUN_081aecb8");

static int ExecDeviceDisconnect(struct BssGapDev *d, const char *addr)
{
    struct BdmMsg msg;
    int ok = 0;

    msg.type = 18;
    msg.addr = addr;
    msg.f08 = 19;
    msg.f0c = 1;
    if (bssgap.bdm == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceDisconnect(): invalid BDM handle; must not be NULL.");
        BssGap_DoneDeviceDisconnect(d, "BSS_GAP_ERROR_DEFAULT");
    } else if (io_write(bssgap.bdm, &msg, 0) != 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceDisconnect(): _io_write() failed.");
        BssGap_DoneDeviceDisconnect(d, "BSS_GAP_ERROR_DEFAULT");
    } else
        ok = 1;
    return ok;
}

int BssGap_CallDeviceDisconnectCB(struct BssGap *g, void *req)
{
    const char *addr = 0;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallDeviceDisconnectCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceDisconnectCB(): invalid system call handle.");
    else if (g->dev2.conn.call != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallDeviceDisconnectCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (g->resetOngoing != 0) {
        CDispatcher_SendInfo2Router(g->owner,
            "CallDeviceDisconnectCB(): stack reset ongoing caused by HCI fatal error .");
        BssGap_BusyCommon(req);
    } else if (BSS_CreateResp(req, &g->dev2.conn.call, BssGap_TimeoutDeviceDisconnect, g, 90, &g->dev2.conn.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceDisconnectCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallDeviceDisconnectCB(): BSS openend to receive HCI commands.");
        BssGap_DoneDeviceDisconnect(&g->dev2, "BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetString(req, "address", &addr) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallDeviceDisconnectCB(): GCFStruct_GetString() for GCF parameter 'address' failed.");
        BssGap_DoneDeviceDisconnect(&g->dev2, "BSS_GAP_ERROR_DEFAULT");
    } else {
        g->f20 = 1;
        if (!ExecDeviceDisconnect(&g->dev2, addr))
            CDispatcher_SendError2Router(bssgap.owner, "CallDeviceDisconnectCB(): ExecDeviceDisconnect() failed.");
    }
    BSS_Unlock();
    return 0;
}
