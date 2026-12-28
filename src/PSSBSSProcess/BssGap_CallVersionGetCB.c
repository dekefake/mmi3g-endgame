/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Gcf;

struct BssMsg {
    void (*fn)(void *arg);
    void *arg;
};

struct BssGapCall {
    struct Gcf *call;
    void *timer;
};

struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x7c - 0x24];
    struct BssMsg versionMsg;
    struct BssGapCall version;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_CreateRespHeader(void *req, struct Gcf **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_AppendStringFV(struct Gcf *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int BssGap_RespCommon(struct Gcf **gcf, const char *error) __asm__("FUN_081aa30c");
int BSS_CreateResp(void *req, struct Gcf **resp, void (*cb)(void *ud), void *ctx, int sec, void **timer) __asm__("FUN_081a8fd4");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BssGap_RespVersionGet(const char *error, const char *sw, const char *stackMan, const char *stackSw,
                          const char *bbHw, const char *bbSw) __asm__("FUN_081ab2e0");
void BssGap_TimeoutVersionGet(void *ud) __asm__("FUN_081ab424");
void BssGap_ExecVersionGet(void *m) __asm__("FUN_081ab474");

int BssGap_CallVersionGetCB(struct BssGap *g, void *req) __asm__("FUN_081ab4e8");

static void BusyVersionGet(struct BssGap *g, void *req)
{
    struct Gcf *resp = 0;
    if (GCFStruct_CreateRespHeader(req, &resp) != 0)
        CDispatcher_SendError2Router(g->owner, "BusyVersionGet(): GCFStruct_CreateRespHeader() failed.");
    else if (GCFStruct_AppendStringFV(g->version.call, "sw_version", "") != 0)
        CDispatcher_SendError2Router(g->owner,
            "BusyVersionGet(): GCFStruct_AppendStringFV() for GCF parameter 'sw_version' failed.");
    else if (GCFStruct_AppendStringFV(g->version.call, "stack_manufacturer", "") != 0)
        CDispatcher_SendError2Router(g->owner,
            "BusyVersionGet(): GCFStruct_AppendStringFV() for GCF parameter 'stack_manufacturer' failed.");
    else if (GCFStruct_AppendStringFV(g->version.call, "stack_sw_version", "") != 0)
        CDispatcher_SendError2Router(g->owner,
            "BusyVersionGet(): GCFStruct_AppendStringFV() for GCF parameter 'stack_sw_version' failed.");
    else if (GCFStruct_AppendStringFV(g->version.call, "baseband_hw_version", "") != 0)
        CDispatcher_SendError2Router(g->owner,
            "BusyVersionGet(): GCFStruct_AppendStringFV() for GCF parameter 'baseband_hw_version' failed.");
    else if (GCFStruct_AppendStringFV(g->version.call, "baseband_sw_version", "") != 0)
        CDispatcher_SendError2Router(g->owner,
            "BusyVersionGet(): GCFStruct_AppendStringFV() for GCF parameter 'baseband_sw_version' failed.");
    else if (!BssGap_RespCommon(&resp, "BSS_GAP_ERROR_BUSY"))
        CDispatcher_SendError2Router(g->owner, "BusyVersionGet(): RespCommon() failed.");
}

int BssGap_CallVersionGetCB(struct BssGap *g, void *req)
{
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallVersionGetCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallVersionGetCB(): invalid system call handle.");
    else if (g->version.call != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallVersionGetCB(): system call already busy.");
        BusyVersionGet(g, req);
    } else if (!BSS_CreateResp(req, &g->version.call, BssGap_TimeoutVersionGet, g, 10, &g->version.timer))
        CDispatcher_SendError2Router(g->owner, "CallVersionGetCB(): BSS_CreateResp() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallVersionGetCB(): BSS openend to receive HCI commands.");
        BssGap_RespVersionGet("BSS_GAP_ERROR_STATE", "", "", "", "", "");
    } else {
        g->f20 = 1;
        g->versionMsg.fn = BssGap_ExecVersionGet;
        g->versionMsg.arg = g;
        if (!BSS_SendMsg(&g->versionMsg)) {
            CDispatcher_SendError2Router(g->owner, "CallVersionGetCB(): BSS_SendMsg() failed.");
            BssGap_RespVersionGet("BSS_GAP_ERROR_DEFAULT", "", "", "", "", "");
        }
    }
    BSS_Unlock();
    return 0;
}
