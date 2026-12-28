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
};

struct BssGapIoConfig {
    void (*callback)(void *);
    void *ctx;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BSS_Startup(void) __asm__("FUN_081a8c98");
int BSS_Shutdown(void) __asm__("FUN_081a8d0c");
void *io_open(const char *path, void *config) __asm__("FUN_081d8018");
void BssGap_BDMHCIEventCB(void *ctx) __asm__("FUN_081b4d6c");
int BssGap_RespSendHCICommand(const char *error, const char *result) __asm__("FUN_081b12ec");

void BssGap_ExecHCIOpen(struct BssMsg *m) __asm__("FUN_081b13b8");

static int HCIOpenBDM(struct BssGap *g)
{
    int ok = 0;
    struct BssGapIoConfig cfg;

    if (g->bdmRefs > 0) {
        g->bdmRefs++;
        ok = 1;
    } else {
        cfg.callback = BssGap_BDMHCIEventCB;
        cfg.ctx = g;
        g->bdm = io_open("/dev/bt/bdm/dev0", &cfg);
        if (g->bdm == 0)
            CDispatcher_SendError2Router(g->owner, "HCIOpenBDM(): _io_open() failed.");
        else {
            g->bdmRefs++;
            ok = 1;
        }
    }
    return ok;
}

void BssGap_ExecHCIOpen(struct BssMsg *m)
{
    struct BssGap *g;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecHCIOpen(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecHCIOpen(): invalid userdata.");
        return;
    }
    if (BSS_Startup() == 0)
        CDispatcher_SendError2Router(g->owner, "ExecHCIOpen(): BSS_Startup() failed.");
    else if (HCIOpenBDM(g))
        return;
    else {
        BSS_Shutdown();
        CDispatcher_SendError2Router(bssgap.owner, "ExecHCIOpen(): HCIOpenBDM() failed.");
    }
    BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
}
