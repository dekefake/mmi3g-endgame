/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGap {
    void *owner;
    char pad04[0x5ac - 0x04];
    struct BssGapCall svcReject;
    int svcRejectId;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespServiceReject(const char *error) __asm__("FUN_081ab030");

int BssGap_RespServiceReject(const char *error)
{
    struct BssGap *g = &bssgap;
    int ok = 0;

    if (g->svcReject.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespServiceReject(): invalid response.");
    else if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(g->svcReject.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "RespServiceReject(): BSS_StopTimer() failed.");
    else if (BssGap_RespCommon(&bssgap.svcReject, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespServiceReject(): RespCommon() failed.");
    else {
        bssgap.svcRejectId = -1;
        ok = 1;
    }
    return ok;
}
