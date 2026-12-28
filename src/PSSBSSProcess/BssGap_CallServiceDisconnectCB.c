/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x59c - 0x24];
    void *discReq;
    void *discTimer;
    int discHandle;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_CreateResp(void *req, void **call, void (*cb)(void *ud), void *ctx, int sec, void **timer)
    __asm__("FUN_081a8fd4");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
int BssGap_RespServiceDisconnect(const char *error, const char *reason) __asm__("FUN_081aaf00");
int BssGap_GetServiceConnectionHandle(const char *address, const char *service, const char *local,
                                      const char *remote) __asm__("FUN_081b0270");
void BssGap_TimeoutServiceDisconnect(void *ud) __asm__("FUN_081b065c");
int BssGap_EvntServiceDisconnect(const char *device, int handle) __asm__("FUN_081b2c64");

int BssGap_CallServiceDisconnectCB(struct BssGap *g, void *req) __asm__("FUN_081b2d28");

int BssGap_CallServiceDisconnectCB(struct BssGap *g, void *req)
{
    const char *device = 0;
    const char *instance = 0;
    const char *address = 0;
    const char *service = 0;
    int handle;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallServiceDisconnectCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallServiceDisconnectCB(): invalid system call handle.");
    else if (g->discReq != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallServiceDisconnectCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (BSS_CreateResp(req, &g->discReq, BssGap_TimeoutServiceDisconnect, g, 30, &g->discTimer) == 0)
        CDispatcher_SendError2Router(g->owner, "CallServiceDisconnectCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallServiceDisconnectCB(): BSS openend to receive HCI commands.");
        BssGap_RespServiceDisconnect("BSS_GAP_ERROR_STATE", "BSS_DISCONNECT_REASON_OTHER");
    } else if (GCFStruct_GetString(req, "device", &device) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallServiceDisconnectCB(): GCFStruct_GetString() for GCF parameter 'device' failed.");
        BssGap_RespServiceDisconnect("BSS_GAP_ERROR_DEFAULT", "BSS_DISCONNECT_REASON_OTHER");
    } else if (GCFStruct_GetString(req, "instance", &instance) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallServiceDisconnectCB(): GCFStruct_GetString() for GCF parameter 'instance' failed.");
        BssGap_RespServiceDisconnect("BSS_GAP_ERROR_DEFAULT", "BSS_DISCONNECT_REASON_OTHER");
    } else if (GCFStruct_GetString(req, "address", &address) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallServiceDisconnectCB(): GCFStruct_GetString() for GCF parameter 'address' failed.");
        BssGap_RespServiceDisconnect("BSS_GAP_ERROR_DEFAULT", "BSS_DISCONNECT_REASON_OTHER");
    } else if (GCFStruct_GetString(req, "service", &service) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallServiceDisconnectCB(): GCFStruct_GetString() for GCF parameter 'service' failed.");
        BssGap_RespServiceDisconnect("BSS_GAP_ERROR_DEFAULT", "BSS_DISCONNECT_REASON_OTHER");
    } else {
        g->f20 = 1;
        handle = BssGap_GetServiceConnectionHandle(device, instance, address, service);
        if (handle < 1) {
            CDispatcher_SendError2Router(g->owner, "CallServiceDisconnectCB(): service connection not found.");
            BssGap_RespServiceDisconnect("BSS_GAP_ERROR_DEFAULT", "BSS_DISCONNECT_REASON_OTHER");
        } else if (BssGap_EvntServiceDisconnect(device, handle) == 0) {
            CDispatcher_SendError2Router(g->owner, "CallServiceDisconnectCB(): EvntServiceDisconnect() failed.");
            BssGap_RespServiceDisconnect("BSS_GAP_ERROR_DEFAULT", "BSS_DISCONNECT_REASON_OTHER");
        } else
            g->discHandle = handle;
    }
    BSS_Unlock();
    return 0;
}
