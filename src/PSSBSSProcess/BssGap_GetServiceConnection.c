/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapSvcConn {
    int f[5];
};

struct BssGap {
    void *owner;
    char pad04[0x2c - 0x04];
    int svcCount;
    int f30;
    struct BssGapSvcConn *svcList;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

struct BssGapSvcConn *BssGap_GetServiceConnection(int id) __asm__("FUN_081b033c");

struct BssGapSvcConn *BssGap_GetServiceConnection(int id)
{
    struct BssGapSvcConn *c = 0;

    if (id < 1 || bssgap.svcCount < id)
        CDispatcher_SendError2Router(bssgap.owner, "GetServiceConnection(): invalid service connection handle.");
    else if (bssgap.svcList == 0)
        CDispatcher_SendError2Router(bssgap.owner, "GetServiceConnection(): invalid service connection list.");
    else
        {
        id--;
        c = &bssgap.svcList[id];
    }
    return c;
}
