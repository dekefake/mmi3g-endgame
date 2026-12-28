/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespServiceDisconnect(const char *error, const char *reason) __asm__("FUN_081aaf00") __attribute__((nothrow));

void BssGap_TimeoutServiceDisconnect(void *ud) __asm__("FUN_081b065c");

void BssGap_TimeoutServiceDisconnect(void *ud)
{
    if (ud != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutServiceDisconnect(): invalid userdata.");
        return;
    }
    BssGap_RespServiceDisconnect("BSS_GAP_ERROR_TIMEOUT", "BSS_DISCONNECT_REASON_OTHER");
}
