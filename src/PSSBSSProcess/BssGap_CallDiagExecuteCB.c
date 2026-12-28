/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGap {
    void *owner;
    char pad04[0x14 - 0x04];
    void *bdm;
    char pad18[0x48 - 0x18];
    struct BssGapCall diag;
    int diagMode;
};

struct BdmDiagMsg {
    int type;
    void (*cb)(void);
    struct BssGap *ctx;
    int pad[6];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_CreateResp(void *req, void **call, void (*cb)(struct BssGapCall *c), void *ctx, int sec, void **timer) __asm__("FUN_081a8fd4");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
void BssGap_BdmCallback(void) __asm__("FUN_081b3cb4");
void BssGap_TimeoutDiagExecute(struct BssGapCall *c) __asm__("FUN_081a9f34");
int BssGap_DoneDiagExecute(struct BssGapCall *c, const char *result, unsigned int status) __asm__("FUN_081a9f84");

int BssGap_CallDiagExecuteCB(struct BssGap *g, void *req) __asm__("FUN_081a9ff8");

static int sExecDiagExecute(struct BssGap *g)
{
    int ok = 0;
    struct BdmDiagMsg msg;

    if (g->diagMode == 0)
        CDispatcher_SendError2Router(g->owner, "ExecDiagExecute(): invalid diagnostic mode; must not be 0.");
    else if (g->bdm == 0)
        CDispatcher_SendError2Router(g->owner, "ExecDiagExecute(): invalid BDM handle.");
    else {
        msg.type = 12;
        msg.ctx = g;
        msg.cb = BssGap_BdmCallback;
        if (io_write(g->bdm, &msg, 0) != 0)
            CDispatcher_SendError2Router(g->owner, "ExecDiagExecute(): _io_write() failed.");
        else
            ok = 1;
    }
    return ok;
}

int BssGap_CallDiagExecuteCB(struct BssGap *g, void *req)
{
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallDiagExecuteCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallDiagExecuteCB(): invalid system call handle.");
    else if (g->diag.call != 0)
        CDispatcher_SendError2Router(g->owner, "CallDiagExecuteCB(): diagnostics already running.");
    else if (!BSS_CreateResp(req, &g->diag.call, BssGap_TimeoutDiagExecute, &g->diag, 120, &g->diag.timer))
        CDispatcher_SendError2Router(g->owner, "CallDiagExecuteCB(): BSS_CreateResp() failed.");
    else if (!sExecDiagExecute(g)) {
        CDispatcher_SendError2Router(bssgap.owner, "CallDiagExecuteCB(): ExecDiagExecute() failed.");
        BssGap_DoneDiagExecute(&bssgap.diag, "BSS_DIAG_ERROR_SYSTEM", 0);
    }
    BSS_Unlock();
    return 0;
}
