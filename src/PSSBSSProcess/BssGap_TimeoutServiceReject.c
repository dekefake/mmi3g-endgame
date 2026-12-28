/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    char pad04[0x5b4 - 0x04];
    int rejectId;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespServiceReject(const char *error) __asm__("FUN_081ab030");

void BssGap_TimeoutServiceReject(struct BssGap *ud) __asm__("FUN_081b069c");

void BssGap_TimeoutServiceReject(struct BssGap *ud)
{
    if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutServiceReject(): invalid userdata.");
    else {
        ud->rejectId = -1;
        BssGap_RespServiceReject("BSS_GAP_ERROR_TIMEOUT");
    }
}
