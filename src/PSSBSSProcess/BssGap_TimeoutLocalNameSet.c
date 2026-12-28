/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespLocalNameSet(const char *error) __asm__("FUN_081aa6c4");

void BssGap_TimeoutLocalNameSet(void *ud) __asm__("FUN_081abff0");

void BssGap_TimeoutLocalNameSet(void *ud)
{
    if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutLocalNameSet(): invalid component handle.");
    else
        BssGap_RespLocalNameSet("BSS_GAP_ERROR_TIMEOUT");
}
