/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct PageStyle;
struct Page;
struct Resource;
struct ViewNodes;

struct Pool {
    char m_pad0[16];
    short m_entryOffset;
    char m_pad12[10];
    struct PageStyle *m_style;
    int m_flags;
    char m_pad24[4];
    struct Page *m_page;
    char m_pad2c[16];
    int m_list;
    char m_pad40[24];
    int m_current;
    char m_pad5c[4];
};

struct Page {
    char m_pad0[16];
    int m_zoom;
    char m_pad14[5296];
    int m_layoutFlags;
    char m_pad14c8[568];
    int m_pendingImages;
};

struct PageStyle {
    char m_pad0[88];
    int m_marqueeSpeed;
};

struct FrameBox {
    char m_pad0[4];
    int m_flags;
    void *m_image;
    void *m_text;
};

struct NamedBox {
    void *m_name;
    int m_value;
};

struct ItemBox {
    const void *m_ops;
    char m_pad4[16];
    int m_speed;
};

struct Loader {
    char m_pad0[8];
    struct Resource *m_resource;
    char m_padc[12];
    int m_flags;
    int m_received;
};

struct Rect {
    char m_pad0[16];
};

struct CaptionInfo {
    int m_f0;
    char m_pad4[8];
    struct Rect m_rect;
    char m_pad1c[4];
};

struct FlagsEntry {
    char m_pad0[8];
    int m_index;
    int m_flags;
};

struct ViewNodes {
    char m_pad0[8];
    struct Pool m_pool;
};

struct Binding {
    char m_pad0[28];
    struct ViewNodes **m_nodes;
    char m_pad20[28];
    int m_id;
};

extern char g_openMarkerOps[] __asm__("d_0977adbc");
extern char g_closedMarkerOps[] __asm__("d_0977adb4");
extern char g_marqueeOps[] __asm__("d_0977ad0c");

int boxDetach(struct Pool *pool, int node, int mode) __asm__("FUN_08a823d8");
int nodeNew(struct Pool *pool, int size) __asm__("FUN_08a6c3e4");
void *stringFrom(const char *text, int size, int mode) __asm__("FUN_08aee8a0");
void nodeDelete(struct Pool *pool, int node) __asm__("FUN_08a6c740");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
void nodeAppend(struct Pool *pool, int parent, int before, int node) __asm__("FUN_08a6c5a8");
int resourceIsComplete(struct Resource *resource) __asm__("FUN_08a70cd4");
void resourcePause(struct Resource *resource) __asm__("FUN_08a71f9c");
void loaderReport(struct Pool *pool, int node, int event) __asm__("FUN_08a8d7dc");
int loaderFinish(struct Pool *pool, int node, int mode, int isAborted) __asm__("FUN_08a8de48");
int boxStartLoad(struct Pool *pool, int node, void *url) __asm__("FUN_08a8eaf4");
void pageLayout(struct Page *page, int node, int mode) __asm__("FUN_08a53290");
void imageDrop(void *image) __asm__("FUN_08a7bc28");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
int styleEvalPercent(void *ctx, int val, int base) __asm__("FUN_08ba0414");
void viewNotifyScroll(struct Pool *pool, int *x, int *y, int mode, int flags) __asm__("FUN_08a8fdb4");
void pageGetSize(struct Pool *pool, int *width, int *height) __asm__("FUN_08a8d6b0");
int boxNewFieldset(struct Pool *pool) __asm__("FUN_08acfbb0");
int boxNewLegend(struct Pool *pool) __asm__("FUN_08acfbfc");
int boxNewLabel(struct Pool *pool, int fieldset, int flags, int kind) __asm__("FUN_08acfb30");
int boxNewBullet(struct Pool *pool) __asm__("FUN_08ad07e8");
int boxNewRuby(struct Pool *pool) __asm__("FUN_08ad0cbc");
void captionInit(struct CaptionInfo *info, int size) __asm__("FUN_08ac8164");
int captionMeasure(struct Pool *pool, int node, char *box, struct CaptionInfo *info) __asm__("FUN_08ac83ac");
int rectIsEmpty(struct Rect *rect) __asm__("FUN_08aeebc0");
void *memcpy(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
int boxNewImage(struct Pool *pool, void *style) __asm__("FUN_08acfa0c");
int viewFindNode(struct ViewNodes *nodes, int kind, int id) __asm__("FUN_08a459e0");

int boxDetachCurrent(struct Pool *pool, int node) __asm__("FUN_08a824c8");
int boxAddNamed(struct Pool *pool, const char *name, int size, int value) __asm__("FUN_08a88750");
int loaderAbort(struct Pool *pool, int node, struct Loader *loader) __asm__("FUN_08a8e65c");
int boxReload(struct Pool *pool, int node, void *url) __asm__("FUN_08a8efec");
void boxDeleteWithImage(struct Pool *pool, int node) __asm__("FUN_08a8f378");
void boxDeleteImage(struct Pool *pool, int node) __asm__("FUN_08a8f710");
void viewScrollTo(struct Pool *pool, int *x, int *y) __asm__("FUN_08a8fdf4");
void pageGetLimits(struct Pool *pool, int *width, int *height) __asm__("FUN_08a93534");
int boxAddFieldset(struct Pool *pool, int parent) __asm__("FUN_08ab1ae0");
int boxAddFieldsetBefore(struct Pool *pool, int parent, int before, int kind) __asm__("FUN_08ab1b70");
int boxAddBullet(struct Pool *pool, int parent, int before, int *bullet) __asm__("FUN_08ab2b68");
int boxAddMarquee(struct Pool *pool, int parent, int before, const void *source) __asm__("FUN_08ab2c8c");
int boxAddRuby(struct Pool *pool, int parent, int before) __asm__("FUN_08ab2ce8");
int boxGetCaptionRect(struct Pool *pool, int node, struct Rect *rect) __asm__("FUN_08ac98a0");
void boxRequestLayout(struct Pool *pool) __asm__("FUN_08accc84");
int boxAddImage(struct Pool *pool, int parent, int before, void *style) __asm__("FUN_08acd834");
struct ItemBox *boxSetMarker(struct Pool *pool, int node, int isOpen) __asm__("FUN_08ad02f0");
int boxNewMarquee(struct Pool *pool, const void *source) __asm__("FUN_08ad0c44");
int boxDeleteItem(struct Pool *pool, int node) __asm__("FUN_08ad2584");
int boxDeleteEntry(struct Pool *pool, int node) __asm__("FUN_08ad41dc");
struct FlagsEntry *bindingSetFlag(struct Binding *binding, int flag, int isSet) __asm__("FUN_08a95730");
int bindingGetIndex(struct Binding *binding, int flag) __asm__("FUN_08a957e0");

int boxDetachCurrent(struct Pool *pool, int node)
{
    int detached = boxDetach(pool, node, 0);

    if (detached && pool->m_current == detached)
        pool->m_current = 0;
    return detached;
}

int boxAddNamed(struct Pool *pool, const char *name, int size, int value)
{
    void *text;
    struct NamedBox *box;
    int node = nodeNew(pool, 8);

    if (!node)
        return 0;
    text = stringFrom(name, size, 0);
    if (!text) {
        nodeDelete(pool, node);
        return 0;
    }
    box = (struct NamedBox *)&poolAt(pool, node)[pool->m_entryOffset];
    box->m_name = text;
    box->m_value = value;
    nodeAppend(pool, pool->m_list, 0, node);
    return node;
}

int loaderAbort(struct Pool *pool, int node, struct Loader *loader)
{
    struct Resource *resource = loader->m_resource;

    loader->m_received = 0;
    loader->m_flags |= 4;
    if (resource && !resourceIsComplete(resource))
        resourcePause(loader->m_resource);
    loaderReport(pool, node, 15);
    return loaderFinish(pool, node, 0, 1);
}

int boxReload(struct Pool *pool, int node, void *url)
{
    int loading = boxStartLoad(pool, node, url);

    if (!loading)
        return 0;
    pageLayout(pool->m_page, loading, 0);
    return 1;
}

void boxDeleteWithImage(struct Pool *pool, int node)
{
    struct FrameBox *box;
    int detached = boxDetach(pool, node, 0);

    if (detached) {
        if (pool->m_current == detached)
            pool->m_current = 0;
        nodeDelete(pool, detached);
    }
    box = (struct FrameBox *)&poolAt(pool, node)[pool->m_entryOffset];
    if (box->m_image)
        imageDrop(box->m_image);
    if (box->m_text)
        freeMemory(box->m_text);
    nodeDelete(pool, node);
}

void boxDeleteImage(struct Pool *pool, int node)
{
    struct FrameBox *box = (struct FrameBox *)&poolAt(pool, node)[pool->m_entryOffset];

    if (box->m_image)
        imageDrop(box->m_image);
    if (box->m_flags & 8) {
        pool->m_page->m_layoutFlags |= 128;
        pool->m_page->m_pendingImages--;
    }
    nodeDelete(pool, node);
}

void viewScrollTo(struct Pool *pool, int *x, int *y)
{
    int scaledX;
    int scaledY;
    int zoom;

    scaledX = *x;
    scaledY = *y;
    zoom = pool->m_page->m_zoom;
    if (pool->m_page->m_zoom != 256) {
        scaledX = styleEvalPercent(*x, zoom, 256);
        scaledY = styleEvalPercent(scaledY, zoom, 256);
        if (!scaledX && *x)
            scaledX = 1;
        if (!scaledY && *y)
            scaledY = 1;
    }
    viewNotifyScroll(pool, &scaledX, &scaledY, 0, 0);
    *x = scaledX;
    *y = scaledY;
}

void pageGetLimits(struct Pool *pool, int *width, int *height)
{
    pageGetSize(pool, width, height);
    if (*width < 0)
        *width = 2147483647;
    if (*height < 0)
        *height = 2147483647;
}

int boxAddFieldset(struct Pool *pool, int parent)
{
    int legend;
    int label;
    int fieldset = boxNewFieldset(pool);

    if (!fieldset)
        return 0;
    legend = boxNewLegend(pool);
    if (!legend)
        return 0;
    label = boxNewLabel(pool, fieldset, 1073741824, 38);
    if (!label)
        return 0;
    nodeAppend(pool, parent, 0, label);
    nodeAppend(pool, fieldset, 0, legend);
    return label;
}

int boxAddFieldsetBefore(struct Pool *pool, int parent, int before, int kind)
{
    int position;
    int fieldset;
    int legend;
    int label;

    position = before;
    fieldset = boxNewFieldset(pool);
    if (!fieldset)
        return 0;
    legend = boxNewLegend(pool);
    if (!legend)
        return 0;
    label = boxNewLabel(pool, fieldset, 0, kind);
    if (!label)
        return 0;
    nodeAppend(pool, parent, position, label);
    nodeAppend(pool, fieldset, 0, legend);
    pool->m_flags |= 65536;
    return label;
}

int boxAddBullet(struct Pool *pool, int parent, int before, int *bullet)
{
    int result;

    if (!*bullet) {
        result = boxNewBullet(pool);
        *bullet = result;
        if (!result)
            return 0;
    }
    nodeAppend(pool, parent, before, *bullet);
    return 1;
}

int boxAddMarquee(struct Pool *pool, int parent, int before, const void *source)
{
    int marquee = boxNewMarquee(pool, source);

    if (!marquee)
        return 0;
    nodeAppend(pool, parent, before, marquee);
    pool->m_flags |= 65536;
    return marquee;
}

int boxAddRuby(struct Pool *pool, int parent, int before)
{
    int ruby = boxNewRuby(pool);

    if (!ruby)
        return 0;
    nodeAppend(pool, parent, before, ruby);
    return ruby;
}

int boxGetCaptionRect(struct Pool *pool, int node, struct Rect *rect)
{
    struct CaptionInfo info;

    captionInit(&info, 32);
    if (captionMeasure(pool, node, &poolAt(pool, node)[pool->m_entryOffset], &info) == -2 || rectIsEmpty(&info.m_rect))
        return 0;
    memcpy(rect, &info.m_rect, 16);
    return 1;
}

void boxRequestLayout(struct Pool *pool)
{
    pool->m_flags |= 64;
    pageLayout(pool->m_page, 0, 0);
}

int boxAddImage(struct Pool *pool, int parent, int before, void *style)
{
    int image = boxNewImage(pool, style);

    if (!image)
        return 0;
    if (parent)
        nodeAppend(pool, parent, before, image);
    return image;
}

struct ItemBox *boxSetMarker(struct Pool *pool, int node, int isOpen)
{
    char *result;
    struct ItemBox *box = (struct ItemBox *)&poolAt(pool, node)[pool->m_entryOffset];

    if (isOpen)
        result = g_openMarkerOps;
    else
        result = g_closedMarkerOps;
    box->m_ops = (const void *)result;
    return box;
}

int boxNewMarquee(struct Pool *pool, const void *source)
{
    struct ItemBox *box;
    int node = nodeNew(pool, 40);

    if (node) {
        box = (struct ItemBox *)&poolAt(pool, node)[pool->m_entryOffset];
        if (source)
            memcpy(box, source, 40);
        else
            box->m_speed = pool->m_style->m_marqueeSpeed;
        box->m_ops = (const void *)g_marqueeOps;
    }
    return node;
}

int boxDeleteItem(struct Pool *pool, int node)
{
    poolAt(pool, node);
    nodeDelete(pool, node);
}

int boxDeleteEntry(struct Pool *pool, int node)
{
    poolAt(pool, node);
    nodeDelete(pool, node);
}

struct FlagsEntry *bindingSetFlag(struct Binding *binding, int flag, int isSet)
{
    struct FlagsEntry *entry;
    int result2;
    int node = viewFindNode(*binding->m_nodes, 30000, binding->m_id);
    int result = node;

    if (node) {
        entry = (struct FlagsEntry *)&poolAt(&(*binding->m_nodes)->m_pool, node)[(*binding->m_nodes)->m_pool.m_entryOffset];
        result2 = entry->m_flags | flag;
        if (!isSet)
            result2 = ~flag & entry->m_flags;
        entry->m_flags = result2;
        result = entry;
    }
    return result;
}

int bindingGetIndex(struct Binding *binding, int flag)
{
    struct FlagsEntry *entry;
    int result;
    int node = viewFindNode(*binding->m_nodes, 30000, binding->m_id);

    if (!node)
        return -1;
    entry = (struct FlagsEntry *)&poolAt(&(*binding->m_nodes)->m_pool, node)[(*binding->m_nodes)->m_pool.m_entryOffset];
    if (!(entry->m_flags & flag))
        result = -1;
    else
        result = entry->m_index;
    return result;
}
