/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGap {
    void *owner;
    char pad04[0x264 - 0x04];
    struct BssGapCall devList;
    void *names;
    void *addrs;
    void *cods;
    void *secs;
    void *conns;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespDeviceListGet(const char *error) __asm__("FUN_081aaa14");

int BssGap_RespDeviceListGet(const char *error)
{
    struct BssGap *g = &bssgap;
    int ok = 0;

    if (g->devList.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespDeviceListGet(): invalid response.");
    else if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(g->devList.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "RespDeviceListGet(): BSS_StopTimer() failed.");
    else if (bssgap.names == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDeviceListGet(): name list is not initialized.");
    else if (bssgap.addrs == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDeviceListGet(): address list is not initialized.");
    else if (bssgap.cods == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDeviceListGet(): class of device list is not initialized.");
    else if (bssgap.secs == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDeviceListGet(): security list is not initialized.");
    else if (bssgap.conns == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDeviceListGet(): connection list is not initialized.");
    else if (GCFStruct_AppendFV(bssgap.devList.call, bssgap.names) != 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDeviceListGet(): GCFStruct_AppendFV() for name list failed.");
    else if (GCFStruct_AppendFV(bssgap.devList.call, bssgap.addrs) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespDeviceListGet(): GCFStruct_AppendFV() for address list failed.");
    else if (GCFStruct_AppendFV(bssgap.devList.call, bssgap.cods) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespDeviceListGet(): GCFStruct_AppendFV() for class of device list failed.");
    else if (GCFStruct_AppendFV(bssgap.devList.call, bssgap.secs) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespDeviceListGet(): GCFStruct_AppendFV() for security list failed.");
    else if (GCFStruct_AppendFV(bssgap.devList.call, bssgap.conns) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespDeviceListGet(): GCFStruct_AppendFV() for connection list failed.");
    else if (BssGap_RespCommon(&bssgap.devList, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDeviceListGet(): RespCommon() failed.");
    else {
        bssgap.names = 0;
        bssgap.addrs = 0;
        bssgap.cods = 0;
        bssgap.secs = 0;
        bssgap.conns = 0;
        ok = 1;
    }
    return ok;
}
