/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespDeviceListGet(const char *error) __asm__("FUN_081aaa14");

void BssGap_TimeoutDeviceListGet(void *ud) __asm__("FUN_081adc0c");

void BssGap_TimeoutDeviceListGet(void *ud)
{
    if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutDeviceListGet(): invalid userdata.");
    else
        BssGap_RespDeviceListGet("BSS_GAP_ERROR_TIMEOUT");
}
