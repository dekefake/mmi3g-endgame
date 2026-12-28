/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGapDev {
    int f00;
    int f04;
    void *req;
};

struct BssGap {
    void *owner;
    char pad04[0x20 - 0x04];
    int hciUsed;
    char pad24[0x2c - 0x24];
    int nconn;
    char pad30[0x54 - 0x30];
    void *sendDataReq;
    char pad58[0x64 - 0x58];
    void *openReq;
    char pad68[0x84 - 0x68];
    void *versionReq;
    char pad88[0x94 - 0x88];
    void *localAddressReq;
    char pad98[0xa4 - 0x98];
    void *localNameReq;
    char pada8[0x1a8 - 0xa8];
    void *codReq;
    char pad1ac[0x1b4 - 0x1ac];
    void *accessibilityReq;
    char pad1b8[0x1c8 - 0x1b8];
    void *securityModeReq;
    char pad1cc[0x1d8 - 0x1cc];
    void *connectionRoleReq;
    void *linkPolicyReq;
    char pad1e0[0x1ec - 0x1e0];
    void *passkeyReq;
    char pad1f0[0x20c - 0x1f0];
    struct BssGapDev connect;
    char pad218[0x21c - 0x218];
    struct BssGapDev disconnect;
    char pad228[0x23c - 0x228];
    void *searchReq;
    char pad240[0x264 - 0x240];
    void *deviceListReq;
    char pad268[0x288 - 0x268];
    void *deviceAddReq;
    char pad28c[0x2ac - 0x28c];
    void *deviceRemoveReq;
    char pad2b0[0x2c8 - 0x2b0];
    void *trustReq;
    char pad2cc[0x2d4 - 0x2cc];
    void *remoteNameReq;
    char pad2d8[0x50c - 0x2d8];
    void *serviceListReq;
    char pad510[0x530 - 0x510];
    void *serviceQueryReq;
    char pad534[0x58c - 0x534];
    void *serviceConnectReq;
    char pad590[0x598 - 0x590];
    void *serviceConnectedReq;
    void *serviceDisconnectReq;
    char pad5a0[0x5a8 - 0x5a0];
    void *serviceDisconnectedReq;
    void *serviceRejectReq;
    char pad5b0[0x5c0 - 0x5b0];
    void *radioStatusReq;
    char pad5c4[0x5c8 - 0x5c4];
    void *historyReq;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BSS_Shutdown(void) __asm__("FUN_081a8d0c");
int BssGap_CloseBDM(void) __asm__("FUN_081a9828");
int BssGap_CloseSDAP(void) __asm__("FUN_081a9900");
void BssGap_RemoveServiceConnection(int id) __asm__("FUN_081a9418");
int bt_devClearHandler(void) __asm__("FUN_081e0738");
int db_deinit(void) __asm__("FUN_081e1d9c");
int BssGap_RespSendData(const char *error) __asm__("FUN_081aa52c");
int BssGap_RespOpen(const char *error) __asm__("FUN_081aa58c");
int BssGap_RespVersionGet(const char *error, const char *sw, const char *stackMan, const char *stackSw, const char *bbHw, const char *bbSw) __asm__("FUN_081ab2e0");
int BssGap_RespLocalAddressGet(const char *error, const char *address) __asm__("FUN_081ab214");
int BssGap_RespLocalNameSet(const char *error) __asm__("FUN_081aa6c4");
int BssGap_RespClassOfDeviceSet(const char *error) __asm__("FUN_081aa760");
int BssGap_RespAccessibilitySet(const char *error) __asm__("FUN_081aa7c4");
int BssGap_RespSecurityModeSet(const char *error) __asm__("FUN_081aa860");
int BssGap_DoneConnectionRoleSet(void **call, const char *error) __asm__("FUN_081ac87c");
int BssGap_RespLinkPolicySet(const char *error) __asm__("FUN_081aa8fc");
int BssGap_RespPasskeySet(const char *error) __asm__("FUN_081aa960");
int BssGap_DoneDeviceConnect(struct BssGapDev *d, const char *error) __asm__("FUN_081ae960");
int BssGap_DoneDeviceDisconnect(struct BssGapDev *d, const char *error) __asm__("FUN_081aebfc");
int BssGap_RespDeviceSearch(const char *error, int num) __asm__("FUN_081ad3b0");
int BssGap_RespDeviceListGet(const char *error) __asm__("FUN_081aaa14");
int BssGap_RespDeviceAdd(const char *error) __asm__("FUN_081aab94");
int BssGap_RespDeviceRemove(const char *error) __asm__("FUN_081aac3c");
int BssGap_RespDeviceTrustSet(const char *error) __asm__("FUN_081aace4");
int BssGap_RespRemoteNameSet(const char *error) __asm__("FUN_081aad48");
int BssGap_RespServiceListGet(const char *error, int a, int b, int c, int d) __asm__("FUN_081af7dc");
int BssGap_RespServiceListQuery(const char *error, int num, void *list) __asm__("FUN_081af288");
int BssGap_RespServiceConnect(const char *error) __asm__("FUN_081aadf8");
int BssGap_RespServiceConnected(const char *error) __asm__("FUN_081aae9c");
int BssGap_RespServiceDisconnect(const char *error, const char *reason) __asm__("FUN_081aaf00");
int BssGap_RespServiceDisconnected(const char *error) __asm__("FUN_081aafcc");
int BssGap_RespServiceReject(const char *error) __asm__("FUN_081ab030");
int BssGap_RespRadioStatusGet(const char *error, int num, void *e) __asm__("FUN_081adc48");
int BssGap_RespConnectionHistoryGet(const char *error) __asm__("FUN_081ab0d4");
int BssGap_RespClose(const char *error) __asm__("FUN_081aa628");

void BssGap_ExecClose(struct BssMsg *m) __asm__("FUN_081af8b8");

void BssGap_ExecClose(struct BssMsg *m)
{
    struct BssGap *g;
    int i;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecClose(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecClose(): invalid userdata.");
        return;
    }
    if (bt_devClearHandler() == 0)
        CDispatcher_SendError2Router(g->owner, "ExecClose(): DL_unregisterCallback() failed.");
    else if (db_deinit() == 0)
        CDispatcher_SendError2Router(g->owner, "ExecClose(): DL_deinit() failed.");
    if (BssGap_CloseSDAP() == 0)
        CDispatcher_SendError2Router(bssgap.owner, "ExecClose(): CloseSDAP() failed.");
    if (BssGap_CloseBDM() == 0)
        CDispatcher_SendError2Router(bssgap.owner, "ExecClose(): CloseBDM() failed.");
    if (BSS_Shutdown() == 0)
        CDispatcher_SendError2Router(bssgap.owner, "ExecClose(): BSS_Shutdown() failed.");
    for (i = 1; i <= bssgap.nconn; i++)
        BssGap_RemoveServiceConnection(i);
    if (bssgap.sendDataReq != 0)
        BssGap_RespSendData("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.openReq != 0)
        BssGap_RespOpen("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.versionReq != 0)
        BssGap_RespVersionGet("BSS_GAP_ERROR_DEFAULT", "", "", "", "", "");
    if (bssgap.localAddressReq != 0)
        BssGap_RespLocalAddressGet("BSS_GAP_ERROR_DEFAULT", "");
    if (bssgap.localNameReq != 0)
        BssGap_RespLocalNameSet("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.codReq != 0)
        BssGap_RespClassOfDeviceSet("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.accessibilityReq != 0)
        BssGap_RespAccessibilitySet("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.securityModeReq != 0)
        BssGap_RespSecurityModeSet("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.connectionRoleReq != 0)
        BssGap_DoneConnectionRoleSet(&bssgap.connectionRoleReq, "BSS_GAP_ERROR_DEFAULT");
    if (bssgap.linkPolicyReq != 0)
        BssGap_RespLinkPolicySet("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.passkeyReq != 0)
        BssGap_RespPasskeySet("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.connect.req != 0)
        BssGap_DoneDeviceConnect(&bssgap.connect, "BSS_GAP_ERROR_DEFAULT");
    if (bssgap.disconnect.req != 0)
        BssGap_DoneDeviceDisconnect(&bssgap.disconnect, "BSS_GAP_ERROR_DEFAULT");
    if (bssgap.searchReq != 0)
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
    if (bssgap.deviceListReq != 0)
        BssGap_RespDeviceListGet("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.deviceAddReq != 0)
        BssGap_RespDeviceAdd("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.deviceRemoveReq != 0)
        BssGap_RespDeviceRemove("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.trustReq != 0)
        BssGap_RespDeviceTrustSet("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.remoteNameReq != 0)
        BssGap_RespRemoteNameSet("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.serviceListReq != 0)
        BssGap_RespServiceListGet("BSS_GAP_ERROR_DEFAULT", 0, 0, 0, 0);
    if (bssgap.serviceQueryReq != 0)
        BssGap_RespServiceListQuery("BSS_GAP_ERROR_DEFAULT", 0, 0);
    if (bssgap.serviceConnectReq != 0)
        BssGap_RespServiceConnect("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.serviceConnectedReq != 0)
        BssGap_RespServiceConnected("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.serviceDisconnectReq != 0)
        BssGap_RespServiceDisconnect("BSS_GAP_ERROR_DEFAULT", "BSS_DISCONNECT_REASON_OTHER");
    if (bssgap.serviceDisconnectedReq != 0)
        BssGap_RespServiceDisconnected("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.serviceRejectReq != 0)
        BssGap_RespServiceReject("BSS_GAP_ERROR_DEFAULT");
    if (bssgap.radioStatusReq != 0)
        BssGap_RespRadioStatusGet("BSS_GAP_ERROR_DEFAULT", 0, 0);
    if (bssgap.historyReq != 0)
        BssGap_RespConnectionHistoryGet("BSS_GAP_ERROR_DEFAULT");
    BssGap_RespClose("BSS_GAP_ERROR_NONE");
    bssgap.hciUsed = 0;
}
