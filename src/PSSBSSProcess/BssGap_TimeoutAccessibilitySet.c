/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespAccessibilitySet(const char *error) __asm__("FUN_081aa7c4");

void BssGap_TimeoutAccessibilitySet(void *ud) __asm__("FUN_081ac340");

void BssGap_TimeoutAccessibilitySet(void *ud)
{
    if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutAccessibilitySet(): invalid userdata.");
    else
        BssGap_RespAccessibilitySet("BSS_GAP_ERROR_TIMEOUT");
}
