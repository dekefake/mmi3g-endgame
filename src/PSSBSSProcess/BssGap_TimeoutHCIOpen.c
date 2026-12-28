/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int hciTimer;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_CloseBDM(void) __asm__("FUN_081a9828");
int BSS_Shutdown(void) __asm__("FUN_081a8d0c");
int BssGap_RespSendHCICommand(const char *error, void *data) __asm__("FUN_081b12ec") __attribute__((nothrow));

void BssGap_TimeoutHCIOpen(struct BssGap *ud) __asm__("FUN_081b148c");

void BssGap_TimeoutHCIOpen(struct BssGap *ud)
{
    if (ud != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutHCIOpen(): invalid userdata.");
        return;
    }
    BssGap_CloseBDM();
    BSS_Shutdown();
    BssGap_RespSendHCICommand("BSS_GAP_ERROR_TIMEOUT", 0);
    ud->hciTimer = 0;
}
