/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGap {
    void *owner;
    char pad04[0x14 - 0x04];
    void *bdm;
    char pad18[0x3f0 - 0x18];
    char remoteAddr[18];
};

struct BdmMsg {
    int type;
    void (*cb)(void);
    void *ctx;
    int flag;
    void *addr;
    int pad[4];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
void BssGap_BdmCallback(void) __asm__("FUN_081b3cb4");

void BssGap_ExecRemoteNameGet(struct BssMsg *m) __asm__("FUN_081b03dc");

void BssGap_ExecRemoteNameGet(struct BssMsg *m)
{
    struct BssGap *g;
    void *bdm;
    struct BdmMsg b;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecRemoteNameGet(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecRemoteNameGet(): invalid userdata.");
        return;
    }
    bdm = g->bdm;
    if (bdm == 0) {
        CDispatcher_SendError2Router(g->owner, "ExecRemoteNameGet(): invalid BDM handle.");
        return;
    }
    b.type = 2;
    b.cb = BssGap_BdmCallback;
    b.ctx = g;
    b.addr = bssgap.remoteAddr;
    b.flag = 1;
    if (io_write(bdm, &b, 0) != 0)
        CDispatcher_SendError2Router(g->owner, "ExecRemoteNameGet(): _io_write() failed.");
}
