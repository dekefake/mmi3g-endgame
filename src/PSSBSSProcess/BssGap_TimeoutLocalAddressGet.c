/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespLocalAddressGet(const char *error, const char *address) __asm__("FUN_081ab214") __attribute__((nothrow));

void BssGap_TimeoutLocalAddressGet(void *ud) __asm__("FUN_081abd74");

void BssGap_TimeoutLocalAddressGet(void *ud)
{
    if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutLocalAddressGet(): invalid userdata.");
    else
        BssGap_RespLocalAddressGet("BSS_GAP_ERROR_TIMEOUT", 0);
}
