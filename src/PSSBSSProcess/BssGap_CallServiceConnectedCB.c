/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGapSvcConn {
    int active;
    int f04;
    int f08;
    void *addr;
};

struct BssGapNameGet {
    char pad00[0x2c];
    struct BssMsg msg;
};

struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x40 - 0x24];
    int resetOngoing;
    char pad44[0x3bc - 0x44];
    struct BssGapNameGet ng;
    char pad3f0[0x58c - 0x3f0];
    void *connReq;
    void *connTimer;
    int connHandle;
    void *connResp;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
void BssGap_RemoveServiceConnection(int id) __asm__("FUN_081a9418");
int BssGap_ExecServiceDiscovery(void *addr) __asm__("FUN_081a9a38");
int BssGap_RespServiceConnect(const char *error) __asm__("FUN_081aadf8");
int BssGap_RespServiceConnected(const char *error) __asm__("FUN_081aae9c");
struct BssGapSvcConn *BssGap_GetServiceConnection(int id) __asm__("FUN_081b033c");
void BssGap_ExecRemoteNameGet(struct BssMsg *m) __asm__("FUN_081b03dc");

int BssGap_CallServiceConnectedCB(struct BssGap *g, void *req) __asm__("FUN_081b0468");

static int SendRemoteNameGet(struct BssGapNameGet *ng, struct BssGap *g)
{
    ng->msg.arg = g;
    ng->msg.fn = BssGap_ExecRemoteNameGet;
    return BSS_SendMsg(&ng->msg);
}

int BssGap_CallServiceConnectedCB(struct BssGap *g, void *req)
{
    int *handle = 0;
    const char *error = 0;
    struct BssGapSvcConn *conn;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallServiceConnectedCB(): invalid component handle.");
    else if (GCFStruct_CreateRespHeader(req, &bssgap.connResp) != 0)
        CDispatcher_SendError2Router(g->owner, "CallServiceConnectedCB(): GCFStruct_CreateRespHeader() failed.");
    else if (g->connReq == 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallServiceConnectedCB(): system call BSS_GAP_ServiceConnect is not busy.");
        BssGap_RespServiceConnected("BSS_GAP_ERROR_DEFAULT");
    } else if (g->resetOngoing != 0) {
        CDispatcher_SendInfo2Router(g->owner,
            "CallServiceConnectedCB(): stack reset ongoing caused by HCI fatal error .");
        BssGap_BusyCommon(req);
    } else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallServiceConnectedCB(): BSS openend to receive HCI commands.");
        BssGap_RespServiceConnected("BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetInteger(req, "handle", &handle) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallServiceConnectedCB(): GCFStruct_GetInteger() for GCF parameter 'handle' failed.");
        BssGap_RespServiceConnected("BSS_GAP_ERROR_DEFAULT");
    } else if (g->connHandle != *handle) {
        CDispatcher_SendError2Router(g->owner, "CallServiceConnectedCB(): invalid handle.");
        BssGap_RespServiceConnected("BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetIdentifier(req, "error", &error) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallServiceConnectedCB(): GCFStruct_GetIdentifier() for GCF parameter 'error' failed.");
        BssGap_RespServiceConnected("BSS_GAP_ERROR_DEFAULT");
    } else {
        g->f20 = 1;
        conn = BssGap_GetServiceConnection(*handle);
        if (conn == 0) {
            CDispatcher_SendError2Router(g->owner, "CallServiceConnectedCB(): GetServiceConnection() failed.");
            BssGap_RespServiceConnected("BSS_GAP_ERROR_DEFAULT");
        } else if (conn->active == 0) {
            CDispatcher_SendError2Router(g->owner, "CallServiceConnectedCB(): service connection not active.");
            BssGap_RespServiceConnected("BSS_GAP_ERROR_DEFAULT");
        } else {
            if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_NONE") != 0) {
                BssGap_RespServiceConnect(error);
                BssGap_RemoveServiceConnection(*handle);
            } else {
                if (SendRemoteNameGet(&g->ng, g) == 0)
                    CDispatcher_SendError2Router(g->owner, "CallServiceConnectedCB(): BSS_SendMsg() failed.");
                if (BssGap_ExecServiceDiscovery(conn->addr) == 0) {
                    CDispatcher_SendInfo2Router(g->owner, "CallServiceConnectedCB():  ExecServiceDiscovery() failed.");
                    BssGap_RespServiceConnect("BSS_GAP_ERROR_NONE");
                }
            }
            BssGap_RespServiceConnected("BSS_GAP_ERROR_NONE");
        }
    }
    BSS_Unlock();
    return 0;
}
