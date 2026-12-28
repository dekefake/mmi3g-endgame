/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespSendHCICommand(const char *error, void *data) __asm__("FUN_081b12ec") __attribute__((nothrow));

void BssGap_TimeoutSendHCICommand(void *ud) __asm__("FUN_081b15ec");

void BssGap_TimeoutSendHCICommand(void *ud)
{
    if (ud != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutSendHCICommand(): invalid userdata.");
        return;
    }
    BssGap_RespSendHCICommand("BSS_GAP_ERROR_TIMEOUT", 0);
}
