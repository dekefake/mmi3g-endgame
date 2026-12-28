/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BtDev {
    char addr[20];
    int cod;
    char name[0x114 - 0x18];
    unsigned conn;
    int svcConnected;
    int pad11c;
    unsigned security;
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
    char pad24[0x25c - 0x24];
    struct BssMsg devListMsg;
    void *devListCall;
    void *devListTimer;
    void *names;
    void *addrs;
    void *cods;
    void *secs;
    void *conns;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int BssGap_RespCommon(void **call, const char *error) __asm__("FUN_081aa30c");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_CreateResp(void *req, void **call, void (*cb)(void *ctx), void *ctx, int sec, void **timer) __asm__("FUN_081a8fd4");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssGap_TimeoutDeviceListGet(void *ud) __asm__("FUN_081adc0c");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
unsigned bt_devGetCount(void) __asm__("FUN_081e08b0");
struct BtDev *bt_devGet(unsigned i) __asm__("FUN_081e08c8");
int StringList_Append(void *list, void *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int BssGap_RespDeviceListGet(const char *error) __asm__("FUN_081aaa14");

int BssGap_SetDeviceListParameters(void *names, void *addrs, void *cods, void *secs, void *conns) __asm__("FUN_081adec8");
void BssGap_ExecDeviceListGet(struct BssMsg *m) __asm__("FUN_081ae068");
int BssGap_CallDeviceListGetCB(struct BssGap *g, void *req) __asm__("FUN_081ae124");

int BssGap_SetDeviceListParameters(void *names, void *addrs, void *cods, void *secs, void *conns)
{
    int ok = 1;
    unsigned i;
    unsigned n;
    struct BtDev *dev;
    char *name;
    char *addr;
    int cod;
    const char *sec;
    const char *conn;

    n = bt_devGetCount();
    for (i = 0; i < n; i++) {
        dev = bt_devGet(i);
        if (dev == 0) {
            CDispatcher_SendError2Router(bssgap.owner, "SetDeviceListParameters(): DL_getRecordPtr() failed.");
            ok = 0;
            continue;
        }
        name = dev->name;
        addr = dev->addr;
        cod = dev->cod;
        sec = 0;
        conn = 0;
        switch (dev->security) {
        case 0:
            sec = "BSS_GAP_SECURITY_UNKNOWN";
            break;
        case 1:
            sec = "BSS_GAP_SECURITY_UNTRUSTED";
            break;
        case 2:
            sec = "BSS_GAP_SECURITY_TRUSTED";
            break;
        default:
            ok = 0;
            CDispatcher_SendError2Router(bssgap.owner, "SetDeviceListParameters(): unknown connection state.");
            break;
        }
        switch (dev->conn) {
        case 0:
            conn = "BSS_GAP_CONNECTION_NOT_IN_RANGE";
            break;
        case 1:
            conn = "BSS_GAP_CONNECTION_IN_RANGE";
            break;
        case 2:
            if (dev->svcConnected != 0)
                conn = "BSS_GAP_CONNECTION_SERVICE_CONNECTED";
            else
                conn = "BSS_GAP_CONNECTION_CONNECTED";
            break;
        default:
            ok = 0;
            CDispatcher_SendError2Router(bssgap.owner, "SetDeviceListParameters(): unknown connection state.");
            break;
        }
        if (StringList_Append(names, name) != 0) {
            CDispatcher_SendError2Router(bssgap.owner,
                "SetDeviceListParameters(): GCFStruct_AppendStringListFV() for name list failed.");
            ok = 0;
        } else if (StringList_Append(addrs, addr) != 0) {
            CDispatcher_SendError2Router(bssgap.owner,
                "SetDeviceListParameters(): GCFStruct_AppendStringListFV() for address list failed.");
            ok = 0;
        } else if (GCFStruct_AppendIntListFV(cods, cod) != 0) {
            CDispatcher_SendError2Router(bssgap.owner,
                "SetDeviceListParameters(): GCFStruct_AppendStringListFV() for class of device list failed.");
            ok = 0;
        } else if (GCFStruct_AppendIdentListFV(secs, sec) != 0) {
            CDispatcher_SendError2Router(bssgap.owner,
                "SetDeviceListParameters(): GCFStruct_AppendStringListFV() for security list failed.");
            ok = 0;
        } else if (GCFStruct_AppendIdentListFV(conns, conn) != 0) {
            CDispatcher_SendError2Router(bssgap.owner,
                "SetDeviceListParameters(): GCFStruct_AppendStringListFV() for connection list failed.");
            ok = 0;
        }
    }
    return ok;
}

void BssGap_ExecDeviceListGet(struct BssMsg *m)
{
    struct BssGap *g;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceListGet(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceListGet(): invalid userdata.");
    else if (g->names == 0)
        CDispatcher_SendError2Router(g->owner, "ExecDeviceListGet(): name list is not initialized.");
    else if (g->addrs == 0)
        CDispatcher_SendError2Router(g->owner, "ExecDeviceListGet(): address list is not initialized.");
    else if (g->cods == 0)
        CDispatcher_SendError2Router(g->owner, "ExecDeviceListGet(): class of device list is not initialized.");
    else if (g->secs == 0)
        CDispatcher_SendError2Router(g->owner, "ExecDeviceListGet(): security list is not initialized.");
    else if (g->conns == 0)
        CDispatcher_SendError2Router(g->owner, "ExecDeviceListGet(): connection list is not initialized.");
    else {
        BssGap_SetDeviceListParameters(g->names, g->addrs, g->cods, g->secs, g->conns);
        BssGap_RespDeviceListGet("BSS_GAP_ERROR_NONE");
    }
}

static inline void BssGap_BusyDeviceListGet(struct BssGap *g, void *req)
{
    void *resp = 0;
    void *names = 0;
    void *addrs = 0;
    void *cods = 0;
    void *secs = 0;
    void *conns = 0;

    if (GCFStruct_CreateRespHeader(req, &resp) != 0)
        CDispatcher_SendError2Router(g->owner, "BusyDeviceListGet(): GCFStruct_CreateRespHeader() failed.");
    else if (GCFStruct_InitListFV(&names, "name_list") != 0)
        CDispatcher_SendError2Router(g->owner, "BusyDeviceListGet(): GCFStruct_InitListFV() for name list failed.");
    else if (GCFStruct_InitListFV(&addrs, "address_list") != 0)
        CDispatcher_SendError2Router(g->owner, "BusyDeviceListGet(): GCFStruct_InitListFV() for address list failed.");
    else if (GCFStruct_InitListFV(&cods, "class_of_device_list") != 0)
        CDispatcher_SendError2Router(g->owner,
            "BusyDeviceListGet(): GCFStruct_InitListFV() for class of device list failed.");
    else if (GCFStruct_InitListFV(&secs, "security_list") != 0)
        CDispatcher_SendError2Router(g->owner, "BusyDeviceListGet(): GCFStruct_InitListFV() for security list failed.");
    else if (GCFStruct_InitListFV(&conns, "connection_list") != 0)
        CDispatcher_SendError2Router(g->owner,
            "BusyDeviceListGet(): GCFStruct_InitListFV() for connection list failed.");
    else if (GCFStruct_AppendFV(resp, names) != 0)
        CDispatcher_SendError2Router(g->owner, "BusyDeviceListGet(): GCFStruct_AppendFV() for name list failed.");
    else if (GCFStruct_AppendFV(resp, addrs) != 0)
        CDispatcher_SendError2Router(g->owner, "BusyDeviceListGet(): GCFStruct_AppendFV() for address list failed.");
    else if (GCFStruct_AppendFV(resp, cods) != 0)
        CDispatcher_SendError2Router(g->owner,
            "BusyDeviceListGet(): GCFStruct_AppendFV() for class of device list failed.");
    else if (GCFStruct_AppendFV(resp, secs) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyDeviceListGet(): GCFStruct_AppendFV() for security list failed.");
    else if (GCFStruct_AppendFV(resp, conns) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyDeviceListGet(): GCFStruct_AppendFV() for connection list failed.");
    else if (BssGap_RespCommon(&resp, "BSS_GAP_ERROR_BUSY") == 0)
        CDispatcher_SendError2Router(bssgap.owner, "BusyDeviceListGet(): RespCommon() failed.");
}

int BssGap_CallDeviceListGetCB(struct BssGap *g, void *req)
{
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallDeviceListGetCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceListGetCB(): invalid system call handle.");
    else if (g->devListCall != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallDeviceListGetCB(): system call already busy.");
        BssGap_BusyDeviceListGet(g, req);
    } else if (bssgap.names != 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceListGetCB(): name list is not empty.");
    else if (bssgap.addrs != 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceListGetCB(): address list is not empty.");
    else if (bssgap.cods != 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceListGetCB(): class of device list is not empty.");
    else if (bssgap.secs != 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceListGetCB(): security list is not empty.");
    else if (bssgap.conns != 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceListGetCB(): connection list is not empty.");
    else if (GCFStruct_InitListFV(&g->names, "name_list") != 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceListGetCB(): GCFStruct_InitListFV() for name list failed.");
    else if (GCFStruct_InitListFV(&g->addrs, "address_list") != 0)
        CDispatcher_SendError2Router(g->owner,
            "CallDeviceListGetCB(): GCFStruct_InitListFV() for address list failed.");
    else if (GCFStruct_InitListFV(&g->cods, "class_of_device_list") != 0)
        CDispatcher_SendError2Router(g->owner,
            "CallDeviceListGetCB(): GCFStruct_InitListFV() for class of device list failed.");
    else if (GCFStruct_InitListFV(&g->secs, "security_list") != 0)
        CDispatcher_SendError2Router(g->owner,
            "CallDeviceListGetCB(): GCFStruct_InitListFV() for security list failed.");
    else if (GCFStruct_InitListFV(&g->conns, "connection_list") != 0)
        CDispatcher_SendError2Router(g->owner,
            "CallDeviceListGetCB(): GCFStruct_InitListFV() for connection list failed.");
    else if (BSS_CreateResp(req, &g->devListCall, BssGap_TimeoutDeviceListGet, g, 10, &g->devListTimer) == 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceListGetCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallDeviceListGetCB(): BSS openend to receive HCI commands.");
        BssGap_RespDeviceListGet("BSS_GAP_ERROR_STATE");
    } else {
        g->f20 = 1;
        g->devListMsg.fn = BssGap_ExecDeviceListGet;
        g->devListMsg.arg = g;
        if (BSS_SendMsg(&g->devListMsg) == 0) {
            CDispatcher_SendError2Router(g->owner, "CallDeviceListGetCB(): BSS_SendMsg() failed.");
            BssGap_RespDeviceListGet("BSS_GAP_ERROR_DEFAULT");
        }
    }
    BSS_Unlock();
    return 0;
}
