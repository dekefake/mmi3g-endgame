/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGap {
    void *owner;
    char pad04[0x514 - 0x04];
    char slAddress[18];
};

struct BtDev {
    char pad[0x130];
    int services;
    int versions;
    int f138;
    int f13c;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
unsigned bt_devIndex(const char *addr) __asm__("FUN_081e0994");
unsigned bt_devGetCount(void) __asm__("FUN_081e08b0");
struct BtDev *bt_devGet(unsigned i) __asm__("FUN_081e08c8");
int BssGap_RespServiceListGet(const char *error, int a, int b, int c, int d) __asm__("FUN_081af7dc");

void BssGap_ExecServiceListGet(struct BssMsg *m) __asm__("FUN_081afc70");

void BssGap_ExecServiceListGet(struct BssMsg *m)
{
    struct BssGap *g;
    unsigned idx;
    struct BtDev *d;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecServiceListGet(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecServiceListGet(): invalid userdata.");
        return;
    }
    idx = bt_devIndex(bssgap.slAddress);
    if (idx >= bt_devGetCount()) {
        CDispatcher_SendError2Router(g->owner, "ExecServiceListGet(): DL_findRecord() failed.");
        BssGap_RespServiceListGet("BSS_GAP_ERROR_DEFAULT", 0, 0, 0, 0);
    } else if ((d = bt_devGet(idx)) == 0) {
        CDispatcher_SendError2Router(g->owner, "ExecServiceListGet(): DL_getRecordPtr() failed.");
        BssGap_RespServiceListGet("BSS_GAP_ERROR_DEFAULT", 0, 0, 0, 0);
    } else
        BssGap_RespServiceListGet("BSS_GAP_ERROR_NONE", d->services, d->versions, d->f138, d->f13c);
}
