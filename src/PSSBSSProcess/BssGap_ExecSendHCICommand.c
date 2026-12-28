/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGap {
    void *owner;
    void *cfg;
    void **dispatcher;
    char *devListFile;
    int bdmRefs;
    void *bdm;
    char pad18[0x5fc - 0x18];
    int hciOpcode;
    _Bool hciLen;
    unsigned char hciData[1];
};

struct BdmHciMsg {
    int type;
    void (*cb)(void);
    struct BssGap *ctx;
    int opcode;
    _Bool len;
    unsigned char *data;
    unsigned char f18;
    int pad[2];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
void BssGap_BdmCallback(void) __asm__("FUN_081b3cb4");
int BssGap_RespSendHCICommand(const char *error, void *data) __asm__("FUN_081b12ec");

void BssGap_ExecSendHCICommand(struct BssMsg *m) __asm__("FUN_081b1628");

void BssGap_ExecSendHCICommand(struct BssMsg *m)
{
    struct BssGap *g;
    struct BdmHciMsg msg;
    void *bdm;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecSendHCICommand(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecSendHCICommand(): invalid userdata.");
        return;
    }
    bdm = g->bdm;
    if (bdm == 0) {
        CDispatcher_SendError2Router(g->owner, "ExecSendHCICommand(): invalid BDM handle.");
    } else {
        msg.type = 11;
        msg.cb = BssGap_BdmCallback;
        msg.ctx = g;
        msg.opcode = g->hciOpcode;
        msg.len = g->hciLen;
        msg.data = g->hciData;
        msg.f18 = 14;
        if (io_write(bdm, &msg, 0) == 0)
            return;
        CDispatcher_SendError2Router(g->owner, "ExecSendHCICommand(): _io_write() failed.");
    }
    BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
}
