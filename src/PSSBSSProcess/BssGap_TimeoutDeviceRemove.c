/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespDeviceRemove(const char *error) __asm__("FUN_081aac3c");

void BssGap_TimeoutDeviceRemove(void *ud) __asm__("FUN_081ae688");

void BssGap_TimeoutDeviceRemove(void *ud)
{
    if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutDeviceRemove(): invalid userdata.");
    else
        BssGap_RespDeviceRemove("BSS_GAP_ERROR_TIMEOUT");
}
