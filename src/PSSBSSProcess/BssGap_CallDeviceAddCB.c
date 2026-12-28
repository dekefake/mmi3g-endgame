/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x280 - 0x24];
    struct BssMsg addMsg;
    void *addReq;
    void *addTimer;
    char addAddr[18];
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
int BssGap_RespDeviceAdd(const char *error) __asm__("FUN_081aab94");
void BssGap_TimeoutDeviceAdd(void *ud) __asm__("FUN_081ae470");
void BssGap_ExecDeviceAdd(struct BssMsg *m) __asm__("FUN_081ae4ac");

int BssGap_CallDeviceAddCB(struct BssGap *g, void *req) __asm__("FUN_081ae51c");

int BssGap_CallDeviceAddCB(struct BssGap *g, void *req)
{
    const char *addr = 0;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallDeviceAddCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceAddCB(): invalid system call handle.");
    else if (g->addReq != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallDeviceAddCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (BSS_CreateResp(req, &g->addReq, BssGap_TimeoutDeviceAdd, g, 10, &g->addTimer) == 0)
        CDispatcher_SendError2Router(g->owner, "CallDeviceAddCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallDeviceAddCB(): BSS openend to receive HCI commands.");
        BssGap_RespDeviceAdd("BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetString(req, "address", &addr) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallDeviceAddCB(): GCFStruct_GetString() for GCF parameter 'address' failed.");
        BssGap_RespDeviceAdd("BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strlen(addr) > 17) {
        CDispatcher_SendError2Router(g->owner, "CallDeviceAddCB(): GCF parameter 'address' too long.");
        BssGap_RespDeviceAdd("BSS_GAP_ERROR_DEFAULT");
    } else {
        g->f20 = 1;
        StarRec_PAL_strcpy(g->addAddr, addr);
        g->addMsg.arg = g;
        g->addMsg.fn = BssGap_ExecDeviceAdd;
        if (BSS_SendMsg(&g->addMsg) == 0) {
            CDispatcher_SendError2Router(g->owner, "CallDeviceAddCB(): BSS_SendMsg() failed.");
            BssGap_RespDeviceAdd("BSS_GAP_ERROR_DEFAULT");
        }
    }
    BSS_Unlock();
    return 0;
}
