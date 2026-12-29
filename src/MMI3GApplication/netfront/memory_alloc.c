/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct SocketHandle {
    void *a0;
    void *a1;
    int state;
    int active;
    int buffer;
    int pos;
    int len;
};

struct PageRoot {
    int pad[17];
    int config;
};

struct PageOwner {
    struct PageRoot *root;
};

struct ViewMetrics {
    void *owner;
    int pad0;
    char inner[428];
    int bgColor;
    char styleData[120];
    int pad1[2];
    struct PageOwner *page;
    int pad2[2];
    int width;
    int height;
    int scrollX;
    int scrollY;
    int limA;
    int limB;
    int limC;
    int limD;
    int limE;
    int limF;
    int dirty;
};

struct ChunkTable {
    int *chunks;
    int pad0;
    int count;
};

struct PageHeader {
    short flags;
    short capacity;
};

struct UrlQueryArgs {
    int isPrefix;
    void *arg3;
    void *arg2;
    int pad[2];
};

struct FilterIter {
    int state[4];
};

extern char s_0977c6cc[];

int handleAllocRaw(int size) __asm__("FUN_08b04ab8");
void *handleLock(int id) __asm__("FUN_08b03e80");
int handleAllocBuf(int size) __asm__("FUN_08b04a80");
void handleUnlock(int id) __asm__("FUN_08b03ea8");
void socketDestroy(int id) __asm__("FUN_08afdf54");
int slimMemset(void *dst, int val, int len) __asm__("FUN_08a68268");
int slimMemcpy(void *dst, const void *src, int len) __asm__("FUN_08a6812a");
void viewMetricsReset(struct ViewMetrics *view) __asm__("FUN_08b01414");
int viewInnerInit(char *inner, int config, struct PageOwner *page) __asm__("FUN_08ab0b78");
int pageGetRect(struct PageOwner *page, int *rect) __asm__("FUN_08a50d48");
int rectInflate(int *rect, int dx, int dy) __asm__("FUN_08aef008");
int rectSet(int *rect, int x, int y, int w, int h) __asm__("FUN_08aeeb24");
void rectOffset(int *rect, int dx, int dy) __asm__("FUN_08aeefb8");
void viewPaintArea(struct ViewMetrics *view, void *a1, int *rect, void *a2, void *a3) __asm__("FUN_08b02230");
void *heapAllocBlock(int size, int fixed) __asm__("FUN_08b04168");
void heapTrackBlock(void *ptr, int delta) __asm__("FUN_08b03bf8");
void **handleSlotAlloc(void) __asm__("FUN_08b047ac");
void handleSlotFree(void **slot) __asm__("FUN_08b03c6c");
int heapReclaim(int size) __asm__("FUN_08b03d30");
void heapBindHandle(void *ptr, void **slot) __asm__("FUN_08b03c34");
void *heapReallocBlock(void *ptr, int size, int fixed) __asm__("FUN_08b044cc");
void heapCompact(void) __asm__("FUN_08b03f4c");
void chunkRelease(int handle, int index) __asm__("FUN_08b03e3c");
int urlHasPrefix(void *url, const char *prefix, int len) __asm__("FUN_08b9b1fc");
int urlWalkStore(void *a0, void *a1, void *cb, struct UrlQueryArgs *args, int flags) __asm__("FUN_08b06454");
void urlWalkCallback(void) __asm__("FUN_08b0752c");
void filterIterInit(struct FilterIter *it) __asm__("FUN_08af45bc");
int filterIterCount(struct FilterIter *it) __asm__("FUN_08af4570");
int filterIterSeek(struct FilterIter *it, int pos, int a2, int a3, int a4) __asm__("FUN_08af444c");
int connOpenStepA(void *a0, void *a1, void *a4, void *a2, void *a3) __asm__("FUN_08b0a120");
int connOpenStepB(void *a0, void *a4, void *a5) __asm__("FUN_08b0a2b0");

int Socket_create(void *a0, void *a1) __asm__("FUN_08afdfbc");
int Socket_create(void *a0, void *a1)
{
    int id = handleAllocRaw(28);
    struct SocketHandle *sock;
    int buf;
    int ok;

    if (!id)
        return 0;
    sock = (struct SocketHandle *)handleLock(id);
    sock->a0 = a0;
    sock->a1 = a1;
    sock->state = 0;
    buf = handleAllocBuf(0);
    sock->active = 1;
    sock->buffer = buf;
    sock->pos = 0;
    sock->len = 0;
    ok = buf != 0;
    handleUnlock(id);
    if (ok)
        return id;
    socketDestroy(id);
    return 0;
}

int ViewMetrics_init(struct ViewMetrics *view, void *owner, struct PageOwner *page) __asm__("FUN_08b01608");
int ViewMetrics_init(struct ViewMetrics *view, void *owner, struct PageOwner *page)
{
    slimMemset(view, 0, sizeof(*view));
    view->owner = owner;
    view->page = page;
    view->limC = -1;
    view->limB = -1;
    view->limA = -1;
    view->limF = -1;
    view->limE = -1;
    view->limD = -1;
    view->dirty = 0;
    viewMetricsReset(view);
    return viewInnerInit(view->inner, page->root->config, page);
}

int ViewMetrics_getRect(struct ViewMetrics *view, int margin, int *outRect) __asm__("FUN_08b01d24");
int ViewMetrics_getRect(struct ViewMetrics *view, int margin, int *outRect)
{
    if (margin != 0x7fffffff) {
        if (!pageGetRect(view->page, outRect))
            return 0;
        rectInflate(outRect, -margin, -margin);
    } else {
        rectSet(outRect, -view->scrollX, -view->scrollY, view->width, view->height);
    }
    return 1;
}

void ViewMetrics_paint(struct ViewMetrics *view, void *a1, void *a2, void *a3) __asm__("FUN_08b022d4");
void ViewMetrics_paint(struct ViewMetrics *view, void *a1, void *a2, void *a3)
{
    int rect[4];

    pageGetRect(view->page, rect);
    rectOffset(rect, view->scrollX, view->scrollY);
    viewPaintArea(view, a1, rect, a2, a3);
}

int ViewMetrics_setStyle(struct ViewMetrics *view, int color, const void *styleData) __asm__("FUN_08b02ad8");
int ViewMetrics_setStyle(struct ViewMetrics *view, int color, const void *styleData)
{
    if (color == -0x1000000)
        view->bgColor = 0xffffff;
    else
        view->bgColor = color;
    return slimMemcpy(view->styleData, styleData, 120);
}

struct PageHeader *Heap_allocPage(void) __asm__("FUN_08b04754");
struct PageHeader *Heap_allocPage(void)
{
    struct PageHeader *page = (struct PageHeader *)heapAllocBlock(4096, 1);

    if (!page)
        return 0;
    heapTrackBlock(page, 1);
    slimMemset(page, 0, 4096);
    page->capacity = 1023;
    return page;
}

void **Handle_alloc(int size, int zeroed) __asm__("FUN_08b049d4");
void **Handle_alloc(int size, int zeroed)
{
    void **slot;
    void *ptr;

    for (;;) {
        slot = handleSlotAlloc();
        if (slot) {
            ptr = heapAllocBlock(size, 0);
            if (ptr)
                break;
            handleSlotFree(slot);
        }
        if (!heapReclaim(size))
            return 0;
    }
    heapBindHandle(ptr, slot);
    if (zeroed)
        slimMemset(ptr, 0, size);
    *slot = ptr;
    return slot;
}

void *nfAllocZeroed(int size) __asm__("FUN_08b04ad4");
void *nfAllocZeroed(int size)
{
    void *ptr;

    for (;;) {
        ptr = heapAllocBlock(size, 1);
        if (ptr)
            break;
        if (!heapReclaim(size))
            return 0;
    }
    heapTrackBlock(ptr, 1);
    slimMemset(ptr, 0, size);
    return ptr;
}

void *nfAlloc(int size) __asm__("FUN_08b04b38");
void *nfAlloc(int size)
{
    void *ptr;

    for (;;) {
        ptr = heapAllocBlock(size, 1);
        if (ptr)
            break;
        if (!heapReclaim(size))
            return 0;
    }
    heapTrackBlock(ptr, 1);
    return ptr;
}

void *nfRealloc(void *ptr, int size) __asm__("FUN_08b04c0c");
void *nfRealloc(void *ptr, int size)
{
    int compacted = 0;

    for (;;) {
        void *resized;
        heapTrackBlock(ptr, -1);
        resized = heapReallocBlock(ptr, size, 1);
        if (resized) {
            heapTrackBlock(resized, 1);
            return resized;
        }
        heapTrackBlock(ptr, 1);
        if (!compacted) {
            heapCompact();
            compacted = 1;
        } else if (!heapReclaim(size)) {
            return 0;
        }
    }
}

int *ChunkTable_freeChunk(struct ChunkTable *tbl, int offset) __asm__("FUN_08b04e58");
int *ChunkTable_freeChunk(struct ChunkTable *tbl, int offset)
{
    int idx = offset >> 12;
    int *chunks;

    chunkRelease(tbl->chunks[idx], idx);
    chunks = tbl->chunks;
    chunks[idx] = 0;
    tbl->count--;
    return chunks;
}

int UrlStore_query(void *a0, void *a1, void *url, void *arg) __asm__("FUN_08b075d0");
int UrlStore_query(void *a0, void *a1, void *url, void *arg)
{
    struct UrlQueryArgs args;
    int match;

    args.arg2 = url;
    args.arg3 = arg;
    match = urlHasPrefix(url, s_0977c6cc, 4);
    if (match)
        args.isPrefix = 1;
    else
        args.isPrefix = match;
    return urlWalkStore(a0, a1, (void *)urlWalkCallback, &args, 0);
}

int Filter_seekIndex(void *a0, void *a1, void *a2, void *a3, int pos, int *outVal) __asm__("FUN_08b094e0");
int Filter_seekIndex(void *a0, void *a1, void *a2, void *a3, int pos, int *outVal)
{
    struct FilterIter it;
    int count;
    int result;

    filterIterInit(&it);
    count = filterIterCount(&it);
    result = 0;
    if (pos > 0) {
        if (pos > count || (result = filterIterSeek(&it, pos, 0, 0, 1)) < 0)
            return -8;
    }
    *outVal = result;
    return 0;
}

int Connection_openPair(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b0a5d8");
int Connection_openPair(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int err = connOpenStepA(a0, a1, a4, a2, a3);

    if (!err)
        return connOpenStepB(a0, a4, a5);
    return err;
}
