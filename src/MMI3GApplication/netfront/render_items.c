/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ItemVtable {
    int pad[3];
    int (*draw)(void *, void *, void *, void *, void *, int, int);
};

struct ItemClass {
    int pad[6];
    struct ItemVtable *vt;
};

struct ItemWrapper {
    struct ItemClass *cls;
};

struct ItemMetrics {
    int flags;
    int x;
    int y;
    int pad[5];
};

struct LayoutHost {
    char pad[40];
    char *doc;
};

struct HitRect {
    int x0;
    int y0;
    int x1;
    int y1;
    int dy;
    int dx;
};

struct ItemPool {
    int *chunks;
    char pad[12];
    short entryOffset;
};

struct ItemEntry {
    short kind;
    short flags;
    void *a1;
    int pad;
    void *a2;
};

int itemDecodeMetrics(struct ItemMetrics *m, void *a0, void *a1, void *a2) __asm__("FUN_08a81e98");
void itemScalePoint(int *x, int *y, void *a3, void *a4) __asm__("FUN_08a7ba70");
int hostPrepare(struct LayoutHost *host) __asm__("FUN_08a82a24");
int hostSelectTarget(struct LayoutHost *host, void *a1, void *a4, int z0, int z1) __asm__("FUN_08a825bc");
int caretApplyTarget(char *caret, void *a4, void *a2, void *a3) __asm__("FUN_08ac78b4");
void viewGetBounds(char *view, struct HitRect *rect) __asm__("FUN_08b017a0");
void viewPointToOffset(char *view, void *a3, void *a4, int *dx, int *dy) __asm__("FUN_08b01d9c");
void rectOffset(struct HitRect *rect, int dx, int dy) __asm__("FUN_08aeefb8");
int layoutHitTest(struct LayoutHost *host, void *a1, void *a2, void *a3, void *a4, struct HitRect *rect, int *outHit, int flags) __asm__("FUN_08a85024");
int poolAllocItem(struct ItemPool *pool, int size) __asm__("FUN_08a6c3e4");
char *poolLock(struct ItemPool *pool, int id, int mode) __asm__("FUN_08b04cc8");
void handleUnlock(int handle) __asm__("FUN_08b03ea8");

int Item_drawDefault(void *a0, void *a1, void *a2, void *a3, void *a4, struct ItemWrapper *item) __asm__("FUN_08a807da");
int Item_drawDefault(void *a0, void *a1, void *a2, void *a3, void *a4, struct ItemWrapper *item)
{
    return item->cls->vt->draw(a0, a1, a2, a3, a4, -1, -1);
}

int Item_measurePoint(void *a0, void *a1, void *a2, void *a3, void *a4, int *outX, int *outY) __asm__("FUN_08a81f6c");
int Item_measurePoint(void *a0, void *a1, void *a2, void *a3, void *a4, int *outX, int *outY)
{
    struct ItemMetrics m;
    int status = itemDecodeMetrics(&m, a0, a1, a2);

    if (status != 1) {
        if (status == 3)
            return 3;
        return 0;
    }
    itemScalePoint(&m.x, &m.y, a3, a4);
    *outX = m.x;
    *outY = m.y;
    return 1;
}

int LayoutHost_activateCaret(struct LayoutHost *host, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08a82b48");
int LayoutHost_activateCaret(struct LayoutHost *host, void *a1, void *a2, void *a3, void *a4)
{
    int ok = 0;

    if (hostPrepare(host) && hostSelectTarget(host, a1, a4, 0, 0) && caretApplyTarget(host->doc + 5320, a4, a2, a3))
        ok = 1;
    return ok;
}

int LayoutHost_hitTest(struct LayoutHost *host, void *a1, void *a2, void *a3, void *a4, int *outHit, int flags) __asm__("FUN_08a85208");
int LayoutHost_hitTest(struct LayoutHost *host, void *a1, void *a2, void *a3, void *a4, int *outHit, int flags)
{
    struct HitRect rect;
    char *view;

    *outHit = 0;
    view = host->doc + 5312;
    viewGetBounds(view, &rect);
    viewPointToOffset(view, a3, a4, &rect.dx, &rect.dy);
    rectOffset(&rect, rect.dx, rect.dy);
    return layoutHitTest(host, a1, a2, a3, a4, &rect, outHit, flags);
}

int ItemPool_createTag(struct ItemPool *pool, void *a1, void *a2) __asm__("FUN_08a85b5c");
int ItemPool_createTag(struct ItemPool *pool, void *a1, void *a2)
{
    int id = poolAllocItem(pool, 16);
    struct ItemEntry *entry;

    if (!id)
        return 0;
    entry = (struct ItemEntry *)(poolLock(pool, id, 0) + pool->entryOffset);
    entry->kind = 6;
    entry->a1 = a1;
    entry->flags = 1024;
    entry->a2 = a2;
    handleUnlock(pool->chunks[(id >> 12) & 0xfffff]);
    return id;
}
