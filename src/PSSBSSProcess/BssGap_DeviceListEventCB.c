/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapEvent {
    int type;
};

struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void BssGap_EvntDeviceListChanged(struct BssGapEvent *ev, void *ud) __asm__("FUN_081b2160") __attribute__((nothrow));

void BssGap_DeviceListEventCB(struct BssGapEvent *ev, void *ud) __asm__("FUN_081b3c60");

void BssGap_DeviceListEventCB(struct BssGapEvent *ev, void *ud)
{
    if (ev == 0)
        CDispatcher_SendError2Router(bssgap.owner, "DeviceListEventCB(): invalid event handle.");
    else if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "DeviceListEventCB(): invalid userdata.");
    else if (ev->type == 1)
        BssGap_EvntDeviceListChanged(ev, ud);
}
