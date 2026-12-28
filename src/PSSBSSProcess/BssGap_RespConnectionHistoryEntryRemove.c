/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCalls {
    char pad00[0x24];
    void *call;
};

extern struct BssGapCalls bssgap_calls __asm__("d_083b8510");
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");
extern char bssgap_common[] __asm__("d_083b8534");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespCommon(void *x, void *resp) __asm__("FUN_081aa30c");

int BssGap_RespConnectionHistoryEntryRemove(void *resp) __asm__("FUN_081b1160");

int BssGap_RespConnectionHistoryEntryRemove(void *resp)
{
    struct BssGap *g = &bssgap;
    int ok = 0;

    if (bssgap_calls.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespConnectionHistoryEntryRemove(): invalid response.");
    else if (BssGap_RespCommon(bssgap_common, resp) == 0)
        CDispatcher_SendError2Router(g->owner, "RespConnectionHistoryEntryRemove(): RespCommon() failed.");
    else
        ok = 1;
    return ok;
}
