/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGapSvcConn {
    int used;
    const char *device;
    int f08[3];
};

struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    char pad20[0x2c - 0x20];
    int svcCount;
    int connCount;
    struct BssGapSvcConn *svcList;
    char pad38[0x40 - 0x38];
    int resetOngoing;
    char pad44[0x64 - 0x44];
    void *openReq;
    void *openTimer;
    struct BssMsg closeMsg;
    void *closeReq;
    void *closeTimer;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
int BSS_CreateResp(void *req, void **call, void (*cb)(struct BssGap *g), void *ctx, int sec, void **timer)
    __asm__("FUN_081a8fd4");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
int BssGap_RespClose(const char *error) __asm__("FUN_081aa628");
void BssGap_TimeoutClose(struct BssGap *g) __asm__("FUN_081ab19c");
void BssGap_ExecClose(struct BssMsg *m) __asm__("FUN_081af8b8");
int BssGap_EvntServiceDisconnect(const char *device, int handle) __asm__("FUN_081b2c64");

int BssGap_CallCloseCB(struct BssGap *g, void *req) __asm__("FUN_081b2ee4");

int BssGap_CallCloseCB(struct BssGap *g, void *req)
{
    int i;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallCloseCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallCloseCB(): invalid system call handle.");
    else if (g->closeReq != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallCloseCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (g->openReq != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallCloseCB(): system call BSS_GAP_Open busy.");
        BssGap_BusyCommon(req);
    } else if (g->resetOngoing != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallCloseCB(): stack reset ongoing caused by HCI fatal error .");
        BssGap_BusyCommon(req);
    } else if (BSS_CreateResp(req, &g->closeReq, BssGap_TimeoutClose, g, 30, &g->closeTimer) == 0)
        CDispatcher_SendError2Router(g->owner, "CallCloseCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallCloseCB(): BSS openend via BSS_GAP_SendHCICommand.");
        BssGap_RespClose("BSS_GAP_ERROR_DEFAULT");
    } else if (g->connCount > 0) {
        for (i = 0; i < bssgap.svcCount; i++)
            if (bssgap.svcList[i].used != 0)
                BssGap_EvntServiceDisconnect(bssgap.svcList[i].device, i + 1);
    } else {
        g->closeMsg.arg = g;
        g->closeMsg.fn = BssGap_ExecClose;
        if (BSS_SendMsg(&g->closeMsg) == 0) {
            CDispatcher_SendError2Router(g->owner, "CallCloseCB(): BSS_SendMsg() failed.");
            BssGap_RespClose("BSS_GAP_ERROR_DEFAULT");
        }
    }
    BSS_Unlock();
    return 0;
}
