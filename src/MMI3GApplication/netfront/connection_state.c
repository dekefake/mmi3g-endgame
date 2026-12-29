/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct ConnectionItem {
    int pad[2];
    unsigned flags;
};

struct HeapHeader {
    int pad[4];
    short headerSize;
};

struct HeapItemNode {
    unsigned flags;
    int pad[4];
    int value;
};

struct UiLookupResult {
    unsigned flags;
    int first;
    int second;
    int pad;
};

struct ShellLoadState {
    int pad[7];
    unsigned flags;
};

struct ShellLoadTarget {
    int pad[2];
    unsigned flags;
};

struct StreamChannel {
    int pad[2];
    unsigned flags;
};

struct StreamHolder {
    int pad[4];
    struct StreamChannel *channel;
};

int connectionFindSlot(struct ConnectionItem *conn) __asm__("FUN_08b09140");
int connectionOpenSlot(struct ConnectionItem *conn, int slot, int flags) __asm__("FUN_08b08754");
char *heapPageAt(struct HeapHeader *heap, int ref) __asm__("FUN_08b04d18");
int *uiRequestCurrentType(void) __asm__("FUN_08bd5f5c");
void uiRequestLookup(int a, int b, struct UiLookupResult *out) __asm__("FUN_08bd5e68");
int streamChannelCheck(struct StreamChannel *ch, int a1, int a2, int a3, int zero) __asm__("FUN_08b0ac14");
int streamChannelWrite(struct StreamChannel *ch, int a2, int a3) __asm__("FUN_08b0a2b0");

int Connection_openFirst(struct ConnectionItem *conn) __asm__("FUN_08b09370");
int Connection_openFirst(struct ConnectionItem *conn)
{
    int ret = 0;
    int slot = connectionFindSlot(conn);

    if (slot >= 0 && !(conn->flags & 1))
        ret = connectionOpenSlot(conn, slot, 0);
    return ret;
}

int HeapItem_getValue(struct HeapHeader *heap, int ref) __asm__("FUN_08b0ceb8");
int HeapItem_getValue(struct HeapHeader *heap, int ref)
{
    struct HeapItemNode *node = (struct HeapItemNode *)(heapPageAt(heap, ref) + heap->headerSize);

    if (node->flags & 1)
        return 0;
    return node->value;
}

int Element_queryPair(int a, int b, int *first, int *second) __asm__("FUN_08b108fc");
int Element_queryPair(int a, int b, int *first, int *second)
{
    struct UiLookupResult res;

    if (*uiRequestCurrentType() != 21)
        return 0;
    uiRequestLookup(a, b, &res);
    if (res.flags & 1)
        return 0;
    *first = res.first;
    *second = res.second;
    return 1;
}

int Shell_canLoadTarget(struct ShellLoadState *state, struct ShellLoadTarget *target) __asm__("FUN_08b298b0");
int Shell_canLoadTarget(struct ShellLoadState *state, struct ShellLoadTarget *target)
{
    int inactive = !(state->flags & 1);

    if (inactive)
        return 1;
    if (target && (target->flags & 0x2000))
        return 1;
    return 0;
}

int Stream_writeChecked(struct StreamHolder *holder, int a1, int a2, int a3) __asm__("FUN_08b33998");
int Stream_writeChecked(struct StreamHolder *holder, int a1, int a2, int a3)
{
    struct StreamChannel *ch = holder->channel;
    int ret;

    if (ch->flags & 0x100)
        return -2;
    ret = streamChannelCheck(ch, a1, a2, a3, 0);
    if (ret != 0)
        return ret;
    return streamChannelWrite(ch, a2, a3);
}

int BrowserStream_writeChecked(struct StreamHolder *holder, int a1, int a2, int a3) __asm__("FUN_08ba9a48");
int BrowserStream_writeChecked(struct StreamHolder *holder, int a1, int a2, int a3)
{
    struct StreamChannel *ch = holder->channel;
    int ret;

    if (ch->flags & 0x100)
        return -2;
    ret = streamChannelCheck(ch, a1, a2, a3, 0);
    if (ret != 0)
        return ret;
    return streamChannelWrite(ch, a2, a3);
}
