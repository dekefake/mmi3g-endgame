/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BtDev {
    char pad[0x114];
    unsigned state;
};

struct BdmSearchMsg {
    long type;
    void (*cb)(void);
    struct BssGap *ctx;
    long a;
    long b;
    long c;
    int pad[3];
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
    char pad44[0x22c - 0x44];
    struct BssMsg srchMsg;
    struct BssMsg abrtMsg;
    struct BssCall *srchCall;
    void *srchTimer;
    int srchMode;
    int srchActive;
    int inqA;
    int inqB;
    int numDevices;
    int srchStep;
    char pad25c[0x530 - 0x25c];
    void *svcQueryCall;
};

struct BdmAbortMsg {
    int type;
    void (*cb)(void);
    struct BssGap *ctx;
    int pad[6];
};

struct SdapAbortMsg {
    int type;
    int pad[2];
};

struct BssAbrt {
    int pad[2];
    int id;
};

struct BssCall {
    int pad[2];
    int id;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
unsigned bt_devGetCount(void) __asm__("FUN_081e08b0");
struct BtDev *bt_devGet(unsigned i) __asm__("FUN_081e08c8");
int BssGap_ExecServiceDiscovery(void *addr) __asm__("FUN_081a9a38");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
void BssGap_BdmCallback(void) __asm__("FUN_081b3cb4");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int BssGap_RespCommon(void *call, const char *error) __asm__("FUN_081aa30c");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");

int BssGap_RespDeviceSearch(const char *error, int num) __asm__("FUN_081ad3b0");
void BssGap_ExecDeviceSearchS3(struct BssMsg *m) __asm__("FUN_081ad530");
void BssGap_TimeoutDeviceSearch(void *ud) __asm__("FUN_081ad47c");
void BssGap_DoneDeviceSearchS3(void) __asm__("FUN_081ad4c0");
void BssGap_ExecDeviceSearchS2(struct BssMsg *m) __asm__("FUN_081ad64c");
void BssGap_ExecDeviceSearchS1(struct BssMsg *m) __asm__("FUN_081ad6f8");

int BssGap_RespDeviceSearch(const char *error, int num)
{
    int ok = 0;
    int r;

    if (bssgap.srchCall == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDeviceSearch(): invalid response.");
    else if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(bssgap.srchTimer) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDeviceSearch(): BSS_StopTimer() failed.");
    else if ((r = GCFStruct_AppendIntFV(bssgap.srchCall, "num_devices", num)) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespDeviceSearch(): GCFStruct_AppendIntFV() for GCF parameter 'num_devices' failed.");
    else if (BssGap_RespCommon(&bssgap.srchCall, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDeviceSearch(): RespCommon() failed.");
    else {
        bssgap.srchMode = 0;
        bssgap.srchActive = 0;
        ok = 1;
    }
    return ok;
}

void BssGap_TimeoutDeviceSearch(void *ud)
{
    struct BssGap *g = ud;

    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutDeviceSearch(): invalid userdata.");
    else
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_TIMEOUT", g->numDevices);
}

void BssGap_DoneDeviceSearchS3(void)
{
    bssgap.srchStep++;
    bssgap.srchMsg.fn = BssGap_ExecDeviceSearchS3;
    bssgap.srchMsg.arg = &bssgap;
    if (BSS_SendMsg(&bssgap.srchMsg) == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "DoneDeviceSearchS3(): BSS_SendMsg() failed.");
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
    }
}

void BssGap_ExecDeviceSearchS3(struct BssMsg *m)
{
    struct BssGap *g;
    struct BtDev *dev;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceSearchS3(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceSearchS3(): invalid userdata.");
        return;
    }
    dev = 0;
    if (g->sdap == 0) {
        CDispatcher_SendError2Router(g->owner, "ExecDeviceSearchS3(): invalid SDAP handle.");
    } else {
        for (; bssgap.srchStep < bt_devGetCount(); bssgap.srchStep++) {
            dev = bt_devGet(bssgap.srchStep);
            if (dev == 0)
                CDispatcher_SendInfo2Router(bssgap.owner, "ExecDeviceSearchS3(): DL_getRecordPtr() failed.");
            else if (dev->state - 1 <= 1)
                break;
        }
        if (bssgap.srchStep >= bt_devGetCount()) {
            BssGap_RespDeviceSearch("BSS_GAP_ERROR_NONE", bssgap.numDevices);
            return;
        }
        if (dev == 0) {
            CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceSearchS3(): invalid device list entry.");
        } else {
            if (BssGap_ExecServiceDiscovery(dev) != 0)
                return;
            CDispatcher_SendInfo2Router(bssgap.owner, "ExecDeviceSearchS3():  ExecServiceDiscovery() failed.");
        }
    }
    BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
}

void BssGap_ExecDeviceSearchS2(struct BssMsg *m)
{
    struct BssGap *g;
    struct BdmSearchMsg msg;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceSearchS2(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceSearchS2(): invalid userdata.");
        return;
    }
    if (g->bdm == 0) {
        CDispatcher_SendError2Router(g->owner, "ExecDeviceSearchS2(): invalid BDM handle.");
    } else {
        CDispatcher_SendInfo2Router(g->owner, "start name request.");
        msg.type = 2;
        msg.cb = BssGap_BdmCallback;
        msg.ctx = g;
        msg.b = 0;
        msg.a = 0;
        if (io_write(g->bdm, &msg, 0) == 0)
            return;
        CDispatcher_SendError2Router(g->owner, "ExecDeviceSearchS2(): _io_write() failed.");
    }
    BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
}

void BssGap_ExecDeviceSearchS1(struct BssMsg *m)
{
    struct BssGap *g;
    struct BdmSearchMsg msg;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceSearchS1(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceSearchS1(): invalid userdata.");
        return;
    }
    if (g->bdm == 0) {
        CDispatcher_SendError2Router(g->owner, "ExecDeviceSearchS1(): invalid BDM handle.");
    } else {
        CDispatcher_SendInfo2Router(g->owner, "start inquiry.");
        msg.type = 0;
        msg.cb = BssGap_BdmCallback;
        msg.c = 0;
        msg.ctx = g;
        msg.a = g->inqA;
        msg.b = g->inqB;
        if (io_write(g->bdm, &msg, 0) == 0)
            return;
        CDispatcher_SendError2Router(g->owner, "ExecDeviceSearchS1(): _io_write() failed.");
    }
    BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
}
