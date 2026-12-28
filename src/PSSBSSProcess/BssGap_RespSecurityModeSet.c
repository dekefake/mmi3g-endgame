/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGapCalls {
    char pad00[0xc];
    struct BssGapCall slot;
};

struct BssGap {
    void *owner;
};

extern struct BssGapCalls bssgap_calls __asm__("d_083b8110");
extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespSecurityModeSet(const char *error) __asm__("FUN_081aa860");

int BssGap_RespSecurityModeSet(const char *error)
{
    struct BssGapCalls *c = &bssgap_calls;
    struct BssGap *g = &bssgap;
    int ok = 0;

    if (c->slot.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespSecurityModeSet(): invalid response.");
    else if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(c->slot.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "RespSecurityModeSet(): BSS_StopTimer() failed.");
    else if (BssGap_RespCommon(&bssgap_calls.slot, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespSecurityModeSet(): RespCommon() failed.");
    else
        ok = 1;
    return ok;
}
