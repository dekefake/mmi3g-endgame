/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_CloseBDM(void) __asm__("FUN_081a9828");
int BSS_Shutdown(void) __asm__("FUN_081a8d0c");
int BssGap_RespSendHCICommand(const char *error, void *data) __asm__("FUN_081b12ec") __attribute__((nothrow));

void BssGap_ExecHCIClose(struct BssMsg *m) __asm__("FUN_081b14ec");

void BssGap_ExecHCIClose(struct BssMsg *m)
{
    struct BssGap *g;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecHCIClose(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecHCIClose(): invalid userdata.");
        return;
    }
    if (BssGap_CloseBDM() == 0)
        CDispatcher_SendError2Router(g->owner, "ExecHCIClose(): CloseBDM() failed.");
    if (BSS_Shutdown() == 0)
        CDispatcher_SendError2Router(g->owner, "ExecHCIClose(): BSS_Shutdown() failed.");
    BssGap_RespSendHCICommand("BSS_GAP_ERROR_NONE", 0);
}
