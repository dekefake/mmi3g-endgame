/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(void *arg);
    void *arg;
};

struct BssGap {
    void *owner;
    char pad04[0x6c - 0x04];
    struct BssMsg closeMsg;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssGap_ExecClose(void *arg) __asm__("FUN_081af8b8");
int BssGap_RespClose(const char *error) __asm__("FUN_081aa628");

void BssGap_TimeoutClose(struct BssGap *g) __asm__("FUN_081ab19c");

void BssGap_TimeoutClose(struct BssGap *g)
{
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutClose(): invalid userdata.");
        return;
    }
    g->closeMsg.fn = BssGap_ExecClose;
    g->closeMsg.arg = g;
    if (!BSS_SendMsg(&g->closeMsg)) {
        CDispatcher_SendError2Router(g->owner, "TimeoutClose(): BSS_SendMsg() failed.");
        BssGap_RespClose("BSS_GAP_ERROR_DEFAULT");
    }
}
