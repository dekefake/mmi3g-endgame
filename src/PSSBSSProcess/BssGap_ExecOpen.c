/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct GcfHeader {
    char *name;
};

struct BssResp {
    int f00[4];
    struct GcfHeader *hdr;
};

struct BssGap {
    void *owner;
    void *cfg;
    void **dispatcher;
    char *devListFile;
    int bdmRefs;
    void *bdm;
    void *sdap;
    char pad1c[0x2c - 0x1c];
    int nconn;
    char pad30[0x58 - 0x30];
    int evnt;
    char pad5c[0x64 - 0x5c];
    struct BssResp *openReq;
};

struct BssGapIoConfig {
    void (*callback)(void *);
    void *ctx;
};

struct BssGapMatrixMsg {
    int type;
    void *a;
    void *b;
    int pad[6];
};

struct BssGapSdapMsg {
    int type;
    void *a;
    void *b;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int BSS_Startup(void) __asm__("FUN_081a8c98");
int BSS_Shutdown(void) __asm__("FUN_081a8d0c");
int BssGap_CloseBDM(void) __asm__("FUN_081a9828");
int BssGap_OpenBDM(void) __asm__("FUN_081a9898");
int BssGap_CloseSDAP(void) __asm__("FUN_081a9900");
void BssGap_RemoveServiceConnection(int id) __asm__("FUN_081a9418");
int BssGap_RespOpen(const char *error) __asm__("FUN_081aa58c");
int BssGap_RemoveRequest(const char *name) __asm__("FUN_081b1ee4");
int BssGap_EvntSendData(void) __asm__("FUN_081b3474");
void BssGap_DeviceListEventCB(void *ev, void *ud) __asm__("FUN_081b3c60");
void BssGap_SdapCallback(void *ctx) __asm__("FUN_081b4bb0");
void *io_open(const char *path, void *config) __asm__("FUN_081d8018");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
int bt_devSetFlag(char *file) __asm__("FUN_081e06f0");
int bt_devSetHandler(void (*fn)(void *ev, void *ud), void *ctx) __asm__("FUN_081e0708");
int db_deinit(void) __asm__("FUN_081e1d9c");
int db_init(void) __asm__("FUN_081e1e30");

void BssGap_ExecOpen(struct BssMsg *m) __asm__("FUN_081b353c");

static int OpenSDAP(struct BssGap *g)
{
    int ok = 0;
    struct BssGapMatrixMsg mx;
    struct BssGapSdapMsg sm;
    struct BssGapIoConfig cfg;

    if (g->sdap != 0)
        CDispatcher_SendError2Router(g->owner, "OpenSDAP(): invalid SDAP handle; must be NULL.");
    else {
        cfg.callback = BssGap_SdapCallback;
        cfg.ctx = g;
        g->sdap = io_open("/dev/bt/sdap/", &cfg);
        if (g->sdap == 0)
            CDispatcher_SendError2Router(g->owner, "OpenSDAP(): _io_open() for SDAP failed.");
        mx.type = 20;
        if (io_write(g->bdm, &mx, 0) != 0) {
            CDispatcher_SendError2Router(g->owner, "OpenSDAP(): getting driver matrix for SDAP failed.");
            BssGap_CloseSDAP();
        } else {
            sm.type = 3;
            sm.a = mx.a;
            sm.b = mx.b;
            if (io_write(bssgap.sdap, &sm, 0) != 0)
                BssGap_CloseSDAP();
            else
                ok = 1;
        }
    }
    return ok;
}

void BssGap_ExecOpen(struct BssMsg *m)
{
    struct BssGap *g;
    int i;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecOpen(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecOpen(): invalid userdata.");
        return;
    }
    if (BSS_Startup() == 0) {
        BssGap_RemoveRequest(g->openReq->hdr->name);
        CDispatcher_SendError2Router(g->owner, "ExecOpen(): BSS_Startup() failed.");
        BssGap_RespOpen("BSS_GAP_ERROR_DEFAULT");
        return;
    } else if (BssGap_OpenBDM() == 0) {
        BSS_Shutdown();
        BssGap_RemoveRequest(g->openReq->hdr->name);
        CDispatcher_SendError2Router(g->owner, "ExecOpen(): OpenBDM() failed.");
        BssGap_RespOpen("BSS_GAP_ERROR_DEFAULT");
        return;
    } else if (OpenSDAP(g) == 0) {
        BssGap_CloseBDM();
        BSS_Shutdown();
        BssGap_RemoveRequest(bssgap.openReq->hdr->name);
        CDispatcher_SendError2Router(bssgap.owner, "ExecOpen(): OpenSDAP() failed.");
        BssGap_RespOpen("BSS_GAP_ERROR_DEFAULT");
        return;
    } else if (db_init() == 0) {
        BssGap_CloseSDAP();
        BssGap_CloseBDM();
        BSS_Shutdown();
        BssGap_RemoveRequest(bssgap.openReq->hdr->name);
        CDispatcher_SendError2Router(bssgap.owner, "ExecOpen(): DL_init() failed.");
        BssGap_RespOpen("BSS_GAP_ERROR_DEFAULT");
        return;
    } else if (bt_devSetFlag(bssgap.devListFile) == 0) {
        db_deinit();
        BssGap_CloseSDAP();
        BssGap_CloseBDM();
        BSS_Shutdown();
        BssGap_RemoveRequest(bssgap.openReq->hdr->name);
        CDispatcher_SendError2Router(bssgap.owner, "ExecOpen(): DL_setFilename() failed.");
        BssGap_RespOpen("BSS_GAP_ERROR_DEFAULT");
        return;
    } else if (bt_devSetHandler(BssGap_DeviceListEventCB, &bssgap) == 0) {
        db_deinit();
        BssGap_CloseSDAP();
        BssGap_CloseBDM();
        BSS_Shutdown();
        BssGap_RemoveRequest(bssgap.openReq->hdr->name);
        CDispatcher_SendError2Router(bssgap.owner, "ExecOpen(): DL_registerCallback() failed.");
        BssGap_RespOpen("BSS_GAP_ERROR_DEFAULT");
        return;
    } else {
        if (bssgap.evnt != 0 && BssGap_EvntSendData() == 0) {
            CDispatcher_SendInfo2Router(bssgap.owner, "ExecOpen(): EvntSendData() failed.");
            return;
        }
        for (i = 1; i <= bssgap.nconn; i++)
            BssGap_RemoveServiceConnection(i);
        return;
    }
}
