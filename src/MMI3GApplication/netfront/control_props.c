/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct PropPool {
    char pad0[8];
    char poolData[16];
    short entryOffset;
};

struct PropViewport {
    int pad[95];
    int width;
    int height;
};

struct PropPage {
    char pad0[152];
    struct PropPool *pool;
    char pad1[164];
    int storeId;
    char pad2[5056];
    struct PropViewport *viewport;
};

struct PropSlot {
    int pad0[2];
    int id;
    int offset;
    int pad1[2];
    int mode;
    int state;
    int count;
    int pad2;
    int active;
    int dirty;
    int propA;
    int propB;
    int propC;
};

struct PropHost {
    char pad0[200];
    void (*onNotify)(void *, void *, void *, void *, void *, void *, void *);
    int pad1[2];
    void (*onBounds)(void);
};

extern char d_0973488b[];
extern char d_0973488d[];

int propLookupSlot(struct PropPool *pool, const char *key, int storeId) __asm__("FUN_08a459e0");
char *propPoolPeek(void *poolData, int slot) __asm__("FUN_08b04d18");
int propRefreshMode(void *ctx, struct PropPage *page) __asm__("FUN_08a176f4");
int rectSet(void *rect, int x, int y, int w, int h) __asm__("FUN_08aeeb24");
int propResolveCaret(void *ctx, struct PropPage *page, char **outOwner, int *outId, int *outOffset) __asm__("FUN_08a191a4");
void propSyncCaret(void *ctx, struct PropPage *page) __asm__("FUN_08a1c534");
void caretMoveTo(char *caret, int id, int offset) __asm__("FUN_08ad49d0");
int propResetSelection(void *ctx, struct PropPage *page, int id, int offset) __asm__("FUN_08a1cbc4");

void Prop_setState(void *ctx, struct PropPage *page, int state) __asm__("FUN_08a17034");
void Prop_setState(void *ctx, struct PropPage *page, int state)
{
    int slot = propLookupSlot(page->pool, d_0973488b, page->storeId);
    struct PropSlot *entry;

    if (!slot)
        return;
    entry = (struct PropSlot *)(propPoolPeek(page->pool->poolData, slot) + page->pool->entryOffset);
    entry->state = state;
}

void Prop_setMode(void *ctx, struct PropPage *page, int mode) __asm__("FUN_08a17950");
void Prop_setMode(void *ctx, struct PropPage *page, int mode)
{
    int slot = propLookupSlot(page->pool, d_0973488b, page->storeId);
    struct PropSlot *entry;
    int prev;

    if (!slot)
        return;
    entry = (struct PropSlot *)(propPoolPeek(page->pool->poolData, slot) + page->pool->entryOffset);
    prev = entry->mode;
    entry->mode = mode;
    if (prev != mode)
        propRefreshMode(ctx, page);
}

void Prop_getA(void *ctx, struct PropPage *page, int *outVal) __asm__("FUN_08a18688");
void Prop_getA(void *ctx, struct PropPage *page, int *outVal)
{
    int slot = propLookupSlot(page->pool, d_0973488d, page->storeId);
    struct PropSlot *entry;

    if (!slot)
        return;
    entry = (struct PropSlot *)(propPoolPeek(page->pool->poolData, slot) + page->pool->entryOffset);
    *outVal = entry->propA;
}

void Prop_setA(void *ctx, struct PropPage *page, int val) __asm__("FUN_08a186e0");
void Prop_setA(void *ctx, struct PropPage *page, int val)
{
    int slot = propLookupSlot(page->pool, d_0973488d, page->storeId);
    struct PropSlot *entry;

    if (!slot)
        return;
    entry = (struct PropSlot *)(propPoolPeek(page->pool->poolData, slot) + page->pool->entryOffset);
    entry->propA = val;
}

void Prop_getB(void *ctx, struct PropPage *page, int *outVal) __asm__("FUN_08a18738");
void Prop_getB(void *ctx, struct PropPage *page, int *outVal)
{
    int slot = propLookupSlot(page->pool, d_0973488d, page->storeId);
    struct PropSlot *entry;

    if (!slot)
        return;
    entry = (struct PropSlot *)(propPoolPeek(page->pool->poolData, slot) + page->pool->entryOffset);
    *outVal = entry->propB;
}

void Prop_setB(void *ctx, struct PropPage *page, int val) __asm__("FUN_08a18790");
void Prop_setB(void *ctx, struct PropPage *page, int val)
{
    int slot = propLookupSlot(page->pool, d_0973488d, page->storeId);
    struct PropSlot *entry;

    if (!slot)
        return;
    entry = (struct PropSlot *)(propPoolPeek(page->pool->poolData, slot) + page->pool->entryOffset);
    entry->propB = val;
}

void Prop_setC(void *ctx, struct PropPage *page, int val) __asm__("FUN_08a187e8");
void Prop_setC(void *ctx, struct PropPage *page, int val)
{
    int slot = propLookupSlot(page->pool, d_0973488d, page->storeId);
    struct PropSlot *entry;

    if (!slot)
        return;
    entry = (struct PropSlot *)(propPoolPeek(page->pool->poolData, slot) + page->pool->entryOffset);
    entry->propC = val;
}

void Prop_getC(void *ctx, struct PropPage *page, int *outVal) __asm__("FUN_08a18840");
void Prop_getC(void *ctx, struct PropPage *page, int *outVal)
{
    int slot = propLookupSlot(page->pool, d_0973488d, page->storeId);
    struct PropSlot *entry;

    if (!slot)
        return;
    entry = (struct PropSlot *)(propPoolPeek(page->pool->poolData, slot) + page->pool->entryOffset);
    *outVal = entry->propC;
}

void Prop_getBounds(struct PropHost *host, struct PropPage *page, void *rect) __asm__("FUN_08a18b64");
void Prop_getBounds(struct PropHost *host, struct PropPage *page, void *rect)
{
    if (host->onBounds)
        host->onBounds();
    else
        rectSet(rect, 0, 0, page->viewport->width, page->viewport->height);
}

void Prop_notifyHost(struct PropHost *host, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) __asm__("FUN_08a1bd90");
void Prop_notifyHost(struct PropHost *host, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6)
{
    if (host->onNotify)
        host->onNotify(host, a1, a2, a3, a4, a5, a6);
}

void Prop_clearState(void *ctx, struct PropPage *page) __asm__("FUN_08a1bf20");
void Prop_clearState(void *ctx, struct PropPage *page)
{
    int slot = propLookupSlot(page->pool, d_0973488d, page->storeId);
    struct PropSlot *entry;

    if (!slot)
        return;
    entry = (struct PropSlot *)(propPoolPeek(page->pool->poolData, slot) + page->pool->entryOffset);
    entry->state = 0;
}

void Prop_commitCaret(void *ctx, struct PropPage *page) __asm__("FUN_08a1cb1c");
void Prop_commitCaret(void *ctx, struct PropPage *page)
{
    int offset;
    char *owner;
    int id;
    int slot = propLookupSlot(page->pool, d_0973488d, page->storeId);
    struct PropSlot *entry;

    if (!slot)
        return;
    entry = (struct PropSlot *)(propPoolPeek(page->pool->poolData, slot) + page->pool->entryOffset);
    id = entry->id;
    offset = entry->offset;
    entry->state = 16;
    propResolveCaret(ctx, page, &owner, &id, &offset);
    propSyncCaret(ctx, page);
    caretMoveTo(owner + 5320, id, offset);
}

void Prop_resetCaret(void *ctx, struct PropPage *page) __asm__("FUN_08a1cc84");
void Prop_resetCaret(void *ctx, struct PropPage *page)
{
    int slot = propLookupSlot(page->pool, d_0973488d, page->storeId);
    struct PropSlot *entry;
    int id;

    if (!slot)
        return;
    entry = (struct PropSlot *)(propPoolPeek(page->pool->poolData, slot) + page->pool->entryOffset);
    id = entry->id;
    entry->active = 0;
    entry->count = 0;
    entry->dirty = 0;
    propResetSelection(ctx, page, id, entry->offset);
}
