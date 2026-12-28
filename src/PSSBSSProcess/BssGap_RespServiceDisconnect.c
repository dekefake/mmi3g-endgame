/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGap {
    void *owner;
    char pad04[0x59c - 0x04];
    struct BssGapCall svcDisconnect;
    int svcDisconnectId;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespServiceDisconnect(const char *error, const char *reason) __asm__("FUN_081aaf00");

int BssGap_RespServiceDisconnect(const char *error, const char *reason)
{
    struct BssGap *g = &bssgap;
    int ok = 0;

    if (g->svcDisconnect.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespServiceDisconnect(): invalid response.");
    else if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(g->svcDisconnect.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "RespServiceDisconnect(): BSS_StopTimer() failed.");
    else if (GCFStruct_AppendIdentFV(bssgap.svcDisconnect.call, "reason", reason) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespServiceDisconnect(): GCFStruct_AppendIdentFV() for GCF parameter 'reason' failed.");
    else if (BssGap_RespCommon(&bssgap.svcDisconnect, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespServiceDisconnect(): RespCommon() failed.");
    else {
        bssgap.svcDisconnectId = -1;
        ok = 1;
    }
    return ok;
}
