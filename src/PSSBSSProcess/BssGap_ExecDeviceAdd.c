/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGap {
    void *owner;
    char pad04[0x290 - 0x04];
    char devAddr[18];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int bt_devAddUnknown(const char *addr) __asm__("FUN_081e1bc8");
int BssGap_RespDeviceAdd(const char *error) __asm__("FUN_081aab94");

void BssGap_ExecDeviceAdd(struct BssMsg *m) __asm__("FUN_081ae4ac");

void BssGap_ExecDeviceAdd(struct BssMsg *m)
{
    if (m == 0)
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceAdd(): invalid message handle.");
    else if (m->arg != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceAdd(): invalid userdata.");
    if (bt_devAddUnknown(bssgap.devAddr) == 0)
        BssGap_RespDeviceAdd("BSS_GAP_ERROR_NONE");
    else {
        CDispatcher_SendError2Router(bssgap.owner, "ExecDeviceAdd(): DL_addRecord() failed.");
        BssGap_RespDeviceAdd("BSS_GAP_ERROR_DEFAULT");
    }
}
