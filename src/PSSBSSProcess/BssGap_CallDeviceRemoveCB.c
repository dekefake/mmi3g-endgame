/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse --param max-cse-path-length=20 */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x40 - 0x24];
    int resetOngoing;
    char pad44[0x2a4 - 0x44];
    struct BssMsg rmMsg;
    void *rmReq;
    void *rmTimer;
    char rmAddr[18];
    char pad2c6[0x58c - 0x2c6];
    void *svcConnReq;
    char pad590[0x59c - 0x590];
    void *svcDiscReq;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
int BSS_CreateResp(void *req, void **call, void (*cb)(void *ud), void *ctx, int sec, void **timer)
    __asm__("FUN_081a8fd4");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
int BssGap_RespDeviceRemove(const char *error) __asm__("FUN_081aac3c");
void BssGap_TimeoutDeviceRemove(void *ud) __asm__("FUN_081ae688");
void BssGap_ExecDeviceRemove(struct BssMsg *m) __asm__("FUN_081ae6c4");

int BssGap_CallDeviceRemoveCB(struct BssGap *g, void *req) __asm__("FUN_081ae760");

int BssGap_CallDeviceRemoveCB(struct BssGap *g, void *req)
{
    const char *addr = 0;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallDeviceRemoveCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceRemoveCB(): invalid system call handle.");
    else if (g->rmReq != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallDeviceRemoveCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (g->svcConnReq != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallDeviceRemoveCB(): system call BSS_GAP_ServiceConnect busy.");
        BssGap_BusyCommon(req);
    } else if (g->svcDiscReq != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallDeviceRemoveCB(): system call BSS_GAP_ServiceDisconnect busy.");
        BssGap_BusyCommon(req);
    } else if (g->resetOngoing != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallDeviceRemoveCB(): stack reset ongoing caused by HCI fatal error .");
        BssGap_BusyCommon(req);
    } else if (BSS_CreateResp(req, &g->rmReq, BssGap_TimeoutDeviceRemove, g, 10, &g->rmTimer) == 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceRemoveCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallDeviceRemoveCB(): BSS openend to receive HCI commands.");
        BssGap_RespDeviceRemove("BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetString(req, "address", &addr) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallDeviceRemoveCB(): GCFStruct_GetString() for GCF parameter 'address' failed.");
        BssGap_RespDeviceRemove("BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strlen(addr) > 17) {
        CDispatcher_SendError2Router(g->owner, "CallDeviceRemoveCB(): GCF parameter 'address' too long.");
        BssGap_RespDeviceRemove("BSS_GAP_ERROR_DEFAULT");
    } else {
        g->f20 = 1;
        StarRec_PAL_strcpy(g->rmAddr, addr);
        g->rmMsg.arg = g;
        g->rmMsg.fn = BssGap_ExecDeviceRemove;
        if (BSS_SendMsg(&g->rmMsg) == 0) {
            CDispatcher_SendError2Router(g->owner, "CallDeviceRemoveCB(): BSS_SendMsg() failed.");
            BssGap_RespDeviceRemove("BSS_GAP_ERROR_DEFAULT");
        }
    }
    BSS_Unlock();
    return 0;
}
