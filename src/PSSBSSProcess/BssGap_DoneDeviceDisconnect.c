/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGapDev {
    int f00;
    int f04;
    struct BssGapCall conn;
};

struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int BssGap_RespDeviceDisconnect(struct BssGapCall *c, const char *error) __asm__("FUN_081aeba8");

int BssGap_DoneDeviceDisconnect(struct BssGapDev *d, const char *error) __asm__("FUN_081aebfc");

int BssGap_DoneDeviceDisconnect(struct BssGapDev *d, const char *error)
{
    int ok = 0;

    if (BSS_StopTimer(d->conn.timer) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "DoneDeviceDisconnect(): BSS_StopTimer() failed.");
    else if (BssGap_RespDeviceDisconnect(&d->conn, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "DoneDeviceDisconnect(): RespDeviceDisconnect() failed.");
    else
        ok = 1;
    return ok;
}
