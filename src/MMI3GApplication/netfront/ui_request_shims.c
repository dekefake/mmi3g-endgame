/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */
/* asmtree-syms: memcpy=0x08049910 */

typedef __SIZE_TYPE__ size_t;
void *memcpy(void *dst, const void *src, size_t n);

struct PageDispatcher {
    void *target;
};

struct FrameOwner {
    char pad0[248];
    char *caretOwner;
    char pad1[5096];
    struct PageDispatcher *dispatcher;
};

struct UiEventPacket {
    int type;
    int pad0[6];
    char data[16];
    int flag;
    int pad1[7];
};

struct DialogPool {
    int *chunks;
    char pad[12];
    short entryOffset;
};

struct DialogTable {
    int pad0;
    struct DialogPool *pool;
    short pad1;
    short lockCount;
};

struct StreamReader {
    int pad[3];
    int (*control)(struct StreamReader *, int);
};

struct StoreOwner {
    int pad0[3];
    struct DialogPool pool;
};

struct DialogRecord {
    int flags;
};

struct PageRoot {
    char pad0[152];
    void *context;
};

struct PageHolder {
    struct PageRoot *root;
};

struct ViewState {
    struct PageHolder *holder;
    char pad0[5932];
    struct PageRoot *pageRoot;
    char pad1[76];
    int listAnchor;
    char pad2[71056];
    void *extraBuffer;
};

int uiReqA(void *ctx, void *a0, void *a1, void *a2, void *a3) __asm__("FUN_08a46c6c");
int uiReqB(void *ctx, void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08a481b4");
int uiReqCheck(void) __asm__("FUN_08a67498");
int uiReqCheckPtr(void *ptr) __asm__("FUN_08a67498");
int uiReqC(void *ctx, void *a0, void *a1, void *a3) __asm__("FUN_08a46d68");
int uiReqD(void *ctx, void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6, void *a7) __asm__("FUN_08a46e18");
int uiSendEvent(void *target, void *node, struct UiEventPacket *pkt) __asm__("FUN_08b0d8f0");
int viewForwardResize(void *a1, void *a2, void *a3, void *a4, void *a5, int zero) __asm__("FUN_08a58fd0");
int viewNotifyHost(void *host) __asm__("FUN_08a42e9c");
int caretClear(char *caret) __asm__("FUN_08ad4970");
char *poolLock(struct DialogPool *pool, int id, int mode) __asm__("FUN_08b04cc8");
void dialogClose(char *entry) __asm__("FUN_08a46710");
void dialogReset(char *entry) __asm__("FUN_08a466f8");
void handleUnlock(int handle) __asm__("FUN_08b03ea8");
void dialogTableRemove(struct DialogTable *tbl, int id, int flags) __asm__("FUN_08a48e5c");
int streamReadData(struct StreamReader *stream, void *dst) __asm__("FUN_08b9d9b6");
int storeAllocRecord(struct DialogPool *pool, int size) __asm__("FUN_08a6d584");
void dialogRecordInit(struct DialogRecord *rec) __asm__("FUN_08a4a08c");
void nfFree(void *ptr) __asm__("FUN_08b03e10");
int viewCloseBase(struct ViewState *view) __asm__("FUN_08a4ea10");
int viewCreateChild(struct ViewState *view, void *arg, int flags) __asm__("FUN_08a4ea9c");
void viewLinkChild(struct ViewState *view, int child, int anchor, int mode) __asm__("FUN_08a4ec14");
void rootAttachChild(struct PageRoot *root, int child) __asm__("FUN_08a454ec");
void poolUnref(char *poolData, int child) __asm__("FUN_08a6c740");
void viewPrepareNav(struct ViewState *view, void *arg) __asm__("FUN_08a4fca4");
int viewExecuteNav(void *ctx, struct ViewState *view, void *a1, int z0, void *a2, void *a3, void *a4, int z1, int z2, int z3) __asm__("FUN_08a4758c");

int UiReq_dispatchA(void *a0, void *a1, void *a2, void *a3, void *ctx) __asm__("FUN_08a40e90");
int UiReq_dispatchA(void *a0, void *a1, void *a2, void *a3, void *ctx)
{
    return uiReqA(ctx, a0, a1, a2, a3) ? -2 : -6;
}

int UiReq_dispatchB(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *ctx) __asm__("FUN_08a40ec8");
int UiReq_dispatchB(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *ctx)
{
    return uiReqB(ctx, a0, a1, a2, a3, a4, a5) ? 0 : -6;
}

int UiReq_dispatchC(void *a0, void *a1, void *a2, void *a3, void *ctx) __asm__("FUN_08a40f08");
int UiReq_dispatchC(void *a0, void *a1, void *a2, void *a3, void *ctx)
{
    if (!uiReqCheck())
        return 0;
    return uiReqC(ctx, a0, a1, a3) ? -2 : -6;
}

int UiReq_dispatchD(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6, void *a7, void *ctx) __asm__("FUN_08a40f54");
int UiReq_dispatchD(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6, void *a7, void *ctx)
{
    return uiReqD(ctx, a0, a1, a2, a3, a4, a5, a6, a7) ? 0 : -6;
}

void Frame_postInputPacket(void *a0, struct FrameOwner *owner, void *node, const void *data, int flag) __asm__("FUN_08a441e0");
void Frame_postInputPacket(void *a0, struct FrameOwner *owner, void *node, const void *data, int flag)
{
    struct UiEventPacket pkt;

    if (!owner || !node)
        return;
    pkt.type = 10;
    memcpy(pkt.data, data, 16);
    pkt.flag = flag;
    uiSendEvent(owner->dispatcher->target, node, &pkt);
}

void Frame_resizeNotify(void *host, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08a44bc4");
void Frame_resizeNotify(void *host, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    if (!a1)
        return;
    viewForwardResize(a1, a2, a3, a4, a5, 0);
    viewNotifyHost(host);
}

void Frame_clearCaret(void *host, struct FrameOwner *owner) __asm__("FUN_08a44eec");
void Frame_clearCaret(void *host, struct FrameOwner *owner)
{
    if (!owner)
        return;
    if (!owner->caretOwner)
        return;
    caretClear(owner->caretOwner + 5320);
}

int UiReq_hasPending(void **holder) __asm__("FUN_08a46d14");
int UiReq_hasPending(void **holder)
{
    return uiReqCheckPtr(*holder) != 0;
}

int DialogTable_remove(struct DialogTable *tbl, int id, void *closeEntry) __asm__("FUN_08a497cc");
int DialogTable_remove(struct DialogTable *tbl, int id, void *closeEntry)
{
    if (tbl->lockCount > 0)
        return 0;
    if (closeEntry) {
        char *entry = poolLock(tbl->pool, id, 0) + tbl->pool->entryOffset;
        dialogClose(entry);
        dialogReset(entry);
        handleUnlock(tbl->pool->chunks[(id >> 12) & 0xfffff]);
    }
    dialogTableRemove(tbl, id, 0);
    return 1;
}

int Store_importStream(struct StoreOwner *owner, struct StreamReader *stream, int *outId, void *dst) __asm__("FUN_08a4b09c");
int Store_importStream(struct StoreOwner *owner, struct StreamReader *stream, int *outId, void *dst)
{
    int err;
    int id;
    struct DialogRecord *rec;

    stream->control(stream, 0);
    err = streamReadData(stream, dst);
    if (err) {
        stream->control(stream, 2);
        return err;
    }
    stream->control(stream, 1);
    id = storeAllocRecord(&owner->pool, 44);
    *outId = id;
    if (!id)
        return -6;
    rec = (struct DialogRecord *)(poolLock(&owner->pool, id, 0) + owner->pool.entryOffset);
    dialogRecordInit(rec);
    rec->flags &= ~2;
    handleUnlock(owner->pool.chunks[(*outId >> 12) & 0xfffff]);
    return 0;
}

int View_destroy(struct ViewState *view) __asm__("FUN_08a4ea38");
int View_destroy(struct ViewState *view)
{
    if (view->extraBuffer)
        nfFree(view->extraBuffer);
    return viewCloseBase(view);
}

int View_spawnChild(struct ViewState *view, void *arg) __asm__("FUN_08a4ed08");
int View_spawnChild(struct ViewState *view, void *arg)
{
    int child = viewCreateChild(view, arg, 0);

    if (!child)
        return 0;
    viewLinkChild(view, child, view->listAnchor, 1);
    rootAttachChild(view->holder->root, child);
    poolUnref((char *)view->holder->root + 8, child);
    return 1;
}

int View_navigate(struct ViewState *view, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08a500b4");
int View_navigate(struct ViewState *view, void *a1, void *a2, void *a3, void *a4)
{
    viewPrepareNav(view, a3);
    return viewExecuteNav(view->pageRoot->context, view, a1, 0, a2, a3, a4, 0, 0, 0);
}
