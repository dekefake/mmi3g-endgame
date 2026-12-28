/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGap {
    void *owner;
    char pad04[0x18 - 0x04];
    void *sdap;
    char pad1c[0x538 - 0x1c];
    char sdAddr[18];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int BssGap_ExecServiceDiscovery(void *addr) __asm__("FUN_081a9a38");
int BssGap_RespServiceListQuery(const char *error, int num, void *list) __asm__("FUN_081af288");

void BssGap_ExecServiceListQuery(struct BssMsg *m) __asm__("FUN_081aff98");

void BssGap_ExecServiceListQuery(struct BssMsg *m)
{
    struct BssGap *g;

    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecServiceListQuery(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecServiceListQuery(): invalid userdata.");
        return;
    }
    if (g->sdap == 0)
        CDispatcher_SendError2Router(g->owner, "ExecServiceListQuery(): invalid SDAP handle; must not be NULL.");
    else if (BssGap_ExecServiceDiscovery(bssgap.sdAddr) != 0)
        return;
    else
        CDispatcher_SendInfo2Router(g->owner, "ExecServiceListQuery():  ExecServiceDiscovery() failed.");
    BssGap_RespServiceListQuery("BSS_GAP_ERROR_DEFAULT", 0, 0);
}
