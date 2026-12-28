/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGapSvcConn {
    int active;
    const char *device;
    const char *instance;
    const char *address;
    const char *service;
};

struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x30 - 0x24];
    int connCount;
    char pad34[0x6c - 0x34];
    struct BssMsg closeMsg;
    void *closeReq;
    char pad78[0x58c - 0x78];
    void *connReq;
    void *connTimer;
    int connHandle;
    char pad598[0x59c - 0x598];
    void *discReq;
    void *discTimer;
    int discHandle;
    void *discResp;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssGap_RemoveServiceConnection(int id) __asm__("FUN_081a9418");
int BssGap_RespServiceDisconnect(const char *error, const char *reason) __asm__("FUN_081aaf00");
int BssGap_RespServiceDisconnected(const char *error) __asm__("FUN_081aafcc");
void BssGap_ExecClose(struct BssMsg *m) __asm__("FUN_081af8b8");
struct BssGapSvcConn *BssGap_GetServiceConnection(int id) __asm__("FUN_081b033c");
const char *BssGap_NextEvntDest(void **iter, const char *name) __asm__("FUN_081b1bbc");

int BssGap_CallServiceDisconnectedCB(struct BssGap *g, void *req) __asm__("FUN_081b28c0");

static int EvntServiceDisconnected(const char *device, const char *instance, const char *address, const char *service,
                                   const char *reason)
{
    int ok = 0;
    int sent;
    void *iter;
    void *evnt;
    const char *dest;

    if (device == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceDisconnected(): invalid parameter: StarRec_NULL == pDevice.");
    else if (instance == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceDisconnected(): invalid parameter: StarRec_NULL == pInstance.");
    else if (address == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceDisconnected(): invalid parameter: StarRec_NULL == pAddress.");
    else if (service == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceDisconnected(): invalid parameter: StarRec_NULL == pService.");
    else if (reason == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceDisconnected(): invalid parameter: StarRec_NULL == pReason.");
    else {
        iter = 0;
        ok = 1;
        while ((dest = BssGap_NextEvntDest(&iter, "BSS_GAP_SERVICE_DISCONNECTED")) != 0) {
            evnt = 0;
            sent = 0;
            if (GCFStruct_CreateEvnt(dest, "BSS_GAP_SERVICE_DISCONNECTED", &evnt) != 0)
                CDispatcher_SendError2Router(bssgap.owner, "EvntServiceDisconnected(): GCFStruct_CreateEvnt() failed.");
            else if (GCFStruct_AppendStringFV(evnt, "device", device) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceDisconnected(): GCFStruct_AppendStringFV() for GCF parameter 'device' failed.");
            else if (GCFStruct_AppendStringFV(evnt, "instance", instance) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceDisconnected(): GCFStruct_AppendStringFV() for GCF parameter 'instance' failed.");
            else if (GCFStruct_AppendStringFV(evnt, "address", address) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceDisconnected(): GCFStruct_AppendStringFV() for GCF parameter 'address' failed.");
            else if (GCFStruct_AppendStringFV(evnt, "service", service) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceDisconnected(): GCFStruct_AppendStringFV() for GCF parameter 'service' failed.");
            else if (GCFStruct_AppendIdentFV(evnt, "reason", reason) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceDisconnected(): GCFStruct_AppendIdentFV() for GCF parameter 'reason' failed.");
            else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, evnt) != 0) {
                GCFStruct_FreeGCFStruct(evnt);
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceDisconnected(): CDispatcher_SendGCFStruct2Router() failed.");
            } else
                sent = 1;
            ok = ok && sent;
        }
    }
    return ok;
}

int BssGap_CallServiceDisconnectedCB(struct BssGap *g, void *req)
{
    int *handle = 0;
    const char *error = 0;
    const char *reason = 0;
    struct BssGapSvcConn *conn;
    int ok;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallServiceDisconnectedCB(): invalid component handle.");
    else if (GCFStruct_CreateRespHeader(req, &bssgap.discResp) != 0)
        CDispatcher_SendError2Router(g->owner, "CallServiceDisconnectedCB(): GCFStruct_CreateRespHeader() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallServiceDisconnectedCB(): BSS openend to receive HCI commands.");
        BssGap_RespServiceDisconnected("BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetInteger(req, "handle", &handle) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallServiceDisconnectedCB(): GCFStruct_GetInteger() for GCF parameter 'handle' failed.");
        BssGap_RespServiceDisconnected("BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetIdentifier(req, "error", &error) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallServiceDisconnectedCB(): GCFStruct_GetIdentifier() for GCF parameter 'error' failed.");
        BssGap_RespServiceDisconnected("BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetIdentifier(req, "reason", &reason) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallServiceDisconnectedCB(): GCFStruct_GetIdentifier() for GCF parameter 'reason' failed.");
        BssGap_RespServiceDisconnected("BSS_GAP_ERROR_DEFAULT");
    } else {
        g->f20 = 1;
        conn = BssGap_GetServiceConnection(*handle);
        if (conn == 0) {
            CDispatcher_SendError2Router(g->owner, "CallServiceDisconnectedCB(): GetServiceConnection() failed.");
            BssGap_RespServiceDisconnected("BSS_GAP_ERROR_DEFAULT");
        } else if (conn->active == 0) {
            CDispatcher_SendError2Router(g->owner, "CallServiceDisconnectedCB(): service connection not active.");
            BssGap_RespServiceDisconnected("BSS_GAP_ERROR_DEFAULT");
        } else {
            ok = 1;
            if (bssgap.connReq != 0 && *handle == bssgap.connHandle)
                bssgap.connHandle = -1;
            else {
                if (EvntServiceDisconnected(conn->device, conn->instance, conn->address, conn->service, reason) == 0) {
                    CDispatcher_SendError2Router(bssgap.owner,
                        "CallServiceDisconnectedCB(): EvntServiceDisconnected() failed.");
                    BssGap_RespServiceDisconnected("BSS_GAP_ERROR_DEFAULT");
                    ok = 0;
                }
                if (bssgap.discReq != 0 && bssgap.discHandle == *handle
                    && BssGap_RespServiceDisconnect(error, reason) == 0) {
                    CDispatcher_SendError2Router(bssgap.owner,
                        "CallServiceDisconnectedCB(): RespServiceDisconnect() failed.");
                    BssGap_RespServiceDisconnected("BSS_GAP_ERROR_DEFAULT");
                    ok = 0;
                }
            }
            BssGap_RemoveServiceConnection(*handle);
            if (ok == 1) {
                BssGap_RespServiceDisconnected("BSS_GAP_ERROR_NONE");
                if (bssgap.closeReq != 0 && bssgap.connCount == 0) {
                    bssgap.closeMsg.arg = &bssgap;
                    bssgap.closeMsg.fn = BssGap_ExecClose;
                    if (BSS_SendMsg(&bssgap.closeMsg) == 0)
                        CDispatcher_SendError2Router(bssgap.owner,
                            "CallServiceDisconnectedCB(): BSS_SendMsg() failed.");
                }
            }
        }
    }
    BSS_Unlock();
    return 0;
}
