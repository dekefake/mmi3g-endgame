/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapDev {
    int f00;
    int f04;
    char addr[6];
};

struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespDeviceConnect(void *addr, const char *error) __asm__("FUN_081ae90c");

void BssGap_TimeoutDeviceConnect(struct BssGapDev *ud) __asm__("FUN_081ae9cc");

void BssGap_TimeoutDeviceConnect(struct BssGapDev *ud)
{
    if (ud == 0)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutDeviceConnect(): invalid userdata; must not be NULL.");
    else if (BssGap_RespDeviceConnect(ud->addr, "BSS_GAP_ERROR_TIMEOUT") == 0)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutDeviceConnect(): RespDeviceConnect() failed.");
}
