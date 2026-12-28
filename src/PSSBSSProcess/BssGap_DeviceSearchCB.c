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
    int type;
    void (*cb)(void);
    struct BssGap *ctx;
    int a;
    int b;
    int c;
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
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
void BssGap_BdmCallback(void) __asm__("FUN_081b3cb4");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_CreateResp(void *req, void *call, void (*cb)(void *ctx), void *ctx, int sec, void **timer) __asm__("FUN_081a8fd4");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int BssGap_RespCommon(void *call, const char *error) __asm__("FUN_081aa30c");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");

int BssGap_RespDeviceSearch(const char *error, int num) __asm__("FUN_081ad3b0");
void BssGap_TimeoutDeviceSearch(void *ud) __asm__("FUN_081ad47c");
void BssGap_ExecDeviceSearchS1(struct BssMsg *m) __asm__("FUN_081ad6f8");
void BssGap_BusyDeviceSearch(void *req) __asm__("FUN_081ad7b0");
int BssGap_CallDeviceSearchCB(struct BssGap *g, void *req) __asm__("FUN_081ad830");
void BssGap_ExecDeviceSearchAbort(struct BssMsg *m) __asm__("FUN_081ada9c");
int BssGap_AbrtDeviceSearch(struct BssGap *g, struct BssAbrt *abrt) __asm__("FUN_081adb64");

void BssGap_BusyDeviceSearch(void *req)
{
    void *resp = 0;

    if (GCFStruct_CreateRespHeader(req, &resp) != 0)
        CDispatcher_SendError2Router(bssgap.owner, "BusyDeviceSearch(): GCFStruct_CreateRespHeader() failed.");
    else if (GCFStruct_AppendIntFV(resp, "num_devices", -1) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyDeviceSearch(): GCFStruct_AppendIntFV() for GCF parameter 'num_devices' failed.");
    else if (BssGap_RespCommon(&resp, "BSS_GAP_ERROR_BUSY") == 0)
        CDispatcher_SendError2Router(bssgap.owner, "BusyDeviceSearch(): RespCommon() failed.");
}

int BssGap_CallDeviceSearchCB(struct BssGap *g, void *req)
{
    const char *mode = 0;
    int *maxDev = 0;
    int *timeout = 0;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallDeviceSearchCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceSearchCB(): invalid system call handle.");
    else if (g->srchCall != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallDeviceSearchCB(): system call already busy.");
        BssGap_BusyDeviceSearch(req);
    } else if (g->svcQueryCall != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallDeviceSearchCB(): system call BSS_GAP_ServiceListQuery busy.");
        BssGap_BusyDeviceSearch(req);
    } else if (g->resetOngoing != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallDeviceSearchCB(): stack reset ongoing caused by HCI fatal error .");
        BssGap_BusyDeviceSearch(req);
    } else if (BSS_CreateResp(req, &g->srchCall, BssGap_TimeoutDeviceSearch, g, 300, &g->srchTimer) == 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceSearchCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallDeviceSearchCB(): BSS openend to receive HCI commands.");
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_STATE", -1);
    } else if (GCFStruct_GetIdentifier(req, "search_mode", &mode) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallDeviceSearchCB(): GCFStruct_GetIdentifier() for GCF parameter 'search_mode' failed.");
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
    } else if (StarRec_PAL_strcmp(mode, "BSS_GAP_SEARCH_MODE_STANDARD") != 0
               && StarRec_PAL_strcmp(mode, "BSS_GAP_SEARCH_MODE_NAME_REQUEST") != 0
               && StarRec_PAL_strcmp(mode, "BSS_GAP_SEARCH_MODE_NAME_AND_PROFILES_REQUEST") != 0) {
        CDispatcher_SendError2Router(g->owner, "CallDeviceSearchCB(): invalid value of GCF parameter 'search_mode'.");
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
    } else if (GCFStruct_GetInteger(req, "max_devices", &maxDev) != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallDeviceSearchCB(): GCFStruct_GetInteger() for GCF parameter 'max_devices' failed.");
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
    } else if (*maxDev <= 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallDeviceSearchCB(): invalid value of GCF parameter 'max_devices' failed.");
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
    } else if (GCFStruct_GetInteger(req, "timeout", &timeout) != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallDeviceSearchCB(): GCFStruct_GetInteger() for GCF parameter 'timeout' failed.");
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
    } else if (*timeout <= 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallDeviceSearchCB(): invalid value of GCF parameter 'timeout' failed.");
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
    } else {
        bssgap.f20 = 1;
        if (StarRec_PAL_strcmp(mode, "BSS_GAP_SEARCH_MODE_STANDARD") == 0)
            bssgap.srchMode = 2;
        else if (StarRec_PAL_strcmp(mode, "BSS_GAP_SEARCH_MODE_NAME_REQUEST") == 0)
            bssgap.srchMode = 3;
        else if (StarRec_PAL_strcmp(mode, "BSS_GAP_SEARCH_MODE_NAME_AND_PROFILES_REQUEST") == 0)
            bssgap.srchMode = 4;
        bssgap.srchMsg.fn = BssGap_ExecDeviceSearchS1;
        bssgap.srchMsg.arg = &bssgap;
        bssgap.inqA = *maxDev;
        bssgap.inqB = *timeout;
        bssgap.numDevices = -1;
        bssgap.srchStep = 0;
        bssgap.srchActive = 1;
        if (BSS_SendMsg(&bssgap.srchMsg) == 0) {
            CDispatcher_SendError2Router(bssgap.owner, "CallDeviceSearchCB(): BSS_SendMsg() failed.");
            BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
        }
    }
    BSS_Unlock();
    return 0;
}

void BssGap_ExecDeviceSearchAbort(struct BssMsg *m)
{
    struct BssGap *g;
    struct BdmAbortMsg msg;
    struct SdapAbortMsg smsg;
    int st;
    int r;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceSearchAbort(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceSearchAbort(): invalid userdata.");
        return;
    }
    if (g->bdm == 0) {
        CDispatcher_SendError2Router(g->owner, "ExecDeviceSearchAbort(): invalid BDM handle.");
        return;
    }
    st = g->srchActive;
    if (st == 1) {
        g->srchMode = st;
        msg.type = st;
        msg.cb = BssGap_BdmCallback;
        msg.ctx = g;
        r = io_write(g->bdm, &msg, 0);
    } else if (st == 2) {
        g->srchMode = 1;
        msg.type = 15;
        r = io_write(g->bdm, &msg, 0);
    } else if (st == 3) {
        g->srchMode = 1;
        bssgap.srchStep = bt_devGetCount();
        smsg.type = 4;
        r = io_write(g->sdap, &smsg, 0);
    } else {
        goto bad;
    }
    if (r != 0)
        CDispatcher_SendError2Router(g->owner, "ExecDeviceSearchAbort(): _io_write() failed.");
    return;
bad:
    CDispatcher_SendError2Router(g->owner, "ExecDeviceSearchAbort(): unknown state.");
}

int BssGap_AbrtDeviceSearch(struct BssGap *g, struct BssAbrt *abrt)
{
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "AbrtDeviceSearch(): invalid component handle.");
    else if (abrt == 0)
        CDispatcher_SendError2Router(g->owner, "AbrtDeviceSearch(): invalid abort handle.");
    else if (g->srchCall == 0)
        CDispatcher_SendError2Router(g->owner, "AbrtDeviceSearch(): system call not busy.");
    else if (abrt->id != g->srchCall->id)
        CDispatcher_SendError2Router(g->owner, "AbrtDeviceSearch(): call ID mismatch.");
    else if (g->resetOngoing != 0)
        CDispatcher_SendError2Router(g->owner, "AbrtDeviceSearch(): stack reset ongoing caused by HCI fatal error .");
    else {
        g->abrtMsg.fn = BssGap_ExecDeviceSearchAbort;
        g->abrtMsg.arg = g;
        if (BSS_SendMsg(&g->abrtMsg) == 0)
            CDispatcher_SendError2Router(g->owner, "AbrtDeviceSearch(): BSS_SendMsg() failed.");
    }
    return 0;
}
