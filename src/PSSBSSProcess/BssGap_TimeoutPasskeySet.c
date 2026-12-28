/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespPasskeySet(const char *error) __asm__("FUN_081aa960");

void BssGap_TimeoutPasskeySet(void *ud) __asm__("FUN_081acfd0");

void BssGap_TimeoutPasskeySet(void *ud)
{
    if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutPasskeySet(): invalid userdata.");
    else
        BssGap_RespPasskeySet("BSS_GAP_ERROR_TIMEOUT");
}
