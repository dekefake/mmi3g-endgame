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
int BssGap_RespDeviceDisconnect(void *addr, const char *error) __asm__("FUN_081aeba8");

void BssGap_TimeoutDeviceDisconnect(struct BssGapDev *ud) __asm__("FUN_081aec68");

void BssGap_TimeoutDeviceDisconnect(struct BssGapDev *ud)
{
    if (ud == 0)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutDeviceDisconnect(): invalid userdata; must not be NULL.");
    else if (BssGap_RespDeviceDisconnect(ud->addr, "BSS_GAP_ERROR_TIMEOUT") == 0)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutDeviceDisconnect(): RespDeviceDisconnect() failed.");
}
