/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x40 - 0x24];
    int resetOngoing;
    char pad44[0x2c8 - 0x44];
    void *trustCall;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
int BssGap_RespDeviceTrustSet(const char *error) __asm__("FUN_081aace4");

int BssGap_CallDeviceTrustSetCB(struct BssGap *g, void *req) __asm__("FUN_081aee4c");

int BssGap_CallDeviceTrustSetCB(struct BssGap *g, void *req)
{
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallDeviceTrustSetCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceTrustSetCB(): invalid system call handle.");
    else if (g->trustCall != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallDeviceTrustSetCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (g->resetOngoing != 0) {
        CDispatcher_SendInfo2Router(g->owner,
            "CallDeviceTrustSetCB(): stack reset ongoing caused by HCI fatal error .");
        BssGap_BusyCommon(req);
    } else if (GCFStruct_CreateRespHeader(req, &g->trustCall) != 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceTrustSetCB(): GCFStruct_CreateRespHeader() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallDeviceTrustSetCB(): BSS openend to receive HCI commands.");
        BssGap_RespDeviceTrustSet("BSS_GAP_ERROR_STATE");
    } else {
        g->f20 = 1;
        BssGap_RespDeviceTrustSet("BSS_GAP_ERROR_NONE");
    }
    BSS_Unlock();
    return 0;
}
