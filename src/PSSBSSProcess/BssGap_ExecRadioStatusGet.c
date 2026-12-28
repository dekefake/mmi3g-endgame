/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGap {
    void *owner;
    char pad04[0x14 - 0x04];
    void *bdm;
};

struct BdmMsg {
    int type;
    void (*cb)(void);
    void *ctx;
    int pad[6];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
void BssGap_BdmCallback(void) __asm__("FUN_081b3cb4");
int BssGap_RespRadioStatusGet(const char *error, int num, void *e) __asm__("FUN_081adc48");

void BssGap_ExecRadioStatusGet(struct BssMsg *m) __asm__("FUN_081b09bc");

void BssGap_ExecRadioStatusGet(struct BssMsg *m)
{
    struct BssGap *g;
    void *bdm;
    struct BdmMsg b;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecRadioStatusGet(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecRadioStatusGet(): invalid userdata.");
        return;
    }
    bdm = g->bdm;
    if (bdm == 0) {
        CDispatcher_SendError2Router(g->owner, "ExecRadioStatusGet(): invalid BDM handle.");
        BssGap_RespRadioStatusGet("BSS_GAP_ERROR_DEFAULT", 0, 0);
        return;
    }
    b.type = 14;
    b.cb = BssGap_BdmCallback;
    b.ctx = g;
    if (io_write(bdm, &b, 0) != 0) {
        CDispatcher_SendError2Router(g->owner, "ExecRadioStatusGet(): _io_write() failed.");
        BssGap_RespRadioStatusGet("BSS_GAP_ERROR_DEFAULT", 0, 0);
    }
}
