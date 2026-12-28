/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapHist {
    void *call;
    void *addrs;
    void *svcs;
};

struct BssGap {
    void *owner;
    char pad04[0x5c8 - 0x04];
    struct BssGapHist hist;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespConnectionHistoryGet(const char *error) __asm__("FUN_081ab0d4");

int BssGap_RespConnectionHistoryGet(const char *error)
{
    int ok = 0;

    if (bssgap.hist.call == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespConnectionHistoryGet(): invalid response.");
    else if (bssgap.hist.addrs == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespConnectionHistoryGet(): address list is not initialized.");
    else if (bssgap.hist.svcs == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespConnectionHistoryGet(): service list is not initialized.");
    else if (GCFStruct_AppendFV(bssgap.hist.call, bssgap.hist.addrs) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespConnectionHistoryGet(): GCFStruct_AppendFV() for address list failed.");
    else if (GCFStruct_AppendFV(bssgap.hist.call, bssgap.hist.svcs) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespConnectionHistoryGet(): GCFStruct_AppendFV() for service list failed.");
    else if (BssGap_RespCommon(&bssgap.hist, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespConnectionHistoryGet(): RespCommon() failed.");
    else {
        bssgap.hist.addrs = 0;
        bssgap.hist.svcs = 0;
        ok = 1;
    }
    return ok;
}
