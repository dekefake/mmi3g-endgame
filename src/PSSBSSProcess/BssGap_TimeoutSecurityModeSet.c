/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespSecurityModeSet(const char *error) __asm__("FUN_081aa860");

void BssGap_TimeoutSecurityModeSet(void *ud) __asm__("FUN_081ac5e4");

void BssGap_TimeoutSecurityModeSet(void *ud)
{
    if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutSecurityModeSet(): invalid userdata.");
    else
        BssGap_RespSecurityModeSet("BSS_GAP_ERROR_TIMEOUT");
}
