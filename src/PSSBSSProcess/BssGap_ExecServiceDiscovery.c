/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    void *cfg;
    void **dispatcher;
    char *devListFile;
    int bdmRefs;
    void *bdm;
    void *sdap;
};

struct SdapMsg {
    int type;
    void *addr;
    int pad;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");

int BssGap_ExecServiceDiscovery(void *addr) __asm__("FUN_081a9a38");

int BssGap_ExecServiceDiscovery(void *addr)
{
    int ret = 0;
    struct SdapMsg m;
    if (addr == 0)
        CDispatcher_SendError2Router(bssgap.owner, "ExecServiceDiscovery(): invalid address.");
    else if (bssgap.sdap == 0)
        CDispatcher_SendError2Router(bssgap.owner, "ExecServiceDiscovery(): invalid SDAP handle; must not be NULL.");
    else {
        CDispatcher_SendInfo2Router(bssgap.owner, "start service discovery.");
        m.type = 1;
        m.addr = addr;
        if (io_write(bssgap.sdap, &m, 0) != 0)
            CDispatcher_SendError2Router(bssgap.owner, "ExecServiceDiscovery(): _io_write() failed.");
        else
            ret = 1;
    }
    return ret;
}

