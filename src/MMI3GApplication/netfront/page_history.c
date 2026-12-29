/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct PageStyle;
struct Plugin;
struct Rect;

struct Pool {
    char m_pad0[16];
    short m_entryOffset;
    char m_pad12[10];
    void *m_title;
    void *m_history;
    int m_flags;
};

struct FlagPool {
    char m_pad0[32];
    int m_flags;
};

struct PageStyle {
    char m_pad0[588];
    int m_scrollX;
    int m_scrollY;
};

struct PageOwner {
    char m_pad0[60];
    struct PageStyle *m_style;
};

struct ItemNode {
    char m_pad0[8];
    int m_link;
    int m_target;
    char m_pad10[20];
    int m_owner;
};

struct Plugin {
    char m_pad0[92];
    int (*m_print)();
    int (*m_resize)();
};

struct PluginCall {
    struct Plugin *m_plugin;
    char m_pad4[8];
    void *m_instance;
    char m_pad10[4];
};

struct Link {
    int m_flags;
    int m_state;
    int m_other;
};

struct SizeData {
    char m_pad0[20];
    int m_width;
    int m_height;
    int m_column;
    int m_row;
};

int nodeNew(struct Pool *pool, int size) __asm__("FUN_08a6c3e4");
void nodeAppend(struct Pool *pool, int parent, int before, int node) __asm__("FUN_08a6c5a8");
int poolInitBase(struct Pool *pool) __asm__("FUN_08a6c384");
void nodeSetRoot(struct Pool *pool, int node) __asm__("FUN_08a6c6dc");
void poolDestroyBase(struct Pool *pool) __asm__("FUN_08a6d208");
void historyInitEntry(struct Pool *pool) __asm__("FUN_08c1c590");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
void *nfAlloc(int size) __asm__("FUN_08b04b38");
int nfStrlen(const char *text) __asm__("FUN_08a69288");
char *nfStrcpy(char *target, const char *text) __asm__("FUN_08a69328");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
int elementGetRect(struct Pool *pool, int node, struct Rect *rect, struct PageOwner **page) __asm__("FUN_08b0ddc4");
void rectOffset(struct Rect *rect, int x, int y) __asm__("FUN_08aeefb8");
int elementInsert(struct Pool *pool, int kind, int parent, int before, int mode, int *node) __asm__("FUN_08b1eb20");
int elementSetText(struct Pool *pool, int node, void *text, int mode) __asm__("FUN_08b0e0b4");
void elementUnlink(struct Pool *pool, int node) __asm__("FUN_08b1f2f0");
void nodeDelete(struct Pool *pool, int node) __asm__("FUN_08a6c740");
void pluginEnter(void *view, void *element, int mode, struct PluginCall *call) __asm__("FUN_08b0c778");
void pluginLeave(void *view, void *element, int mode, struct PluginCall *call) __asm__("FUN_08b0c818");
int elementGetPair(void *dom, void *object, struct Pool **pool, int *node) __asm__("FUN_08b108fc");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");

int historyInit(struct Pool *pool, void *history) __asm__("FUN_08b0cc50");
int historySetTitle(struct Pool *pool, const char *title) __asm__("FUN_08b0ce58");
struct ItemNode *itemGetTarget(struct Pool *pool, int node) __asm__("FUN_08b0cff8");
int elementGetVisibleRect(struct Pool *pool, int node, struct Rect *rect) __asm__("FUN_08b0de88");
int elementInsertText(struct FlagPool *pool, int parent, int before, void *text) __asm__("FUN_08b0e37c");
int pluginPrint(void *view, void *element, void *rect, void *target) __asm__("FUN_08b0fd94");
int pluginResize(void *view, void *element, void *rect, void *target) __asm__("FUN_08b0fe08");
struct Link *linkActivate(void *dom, void *object) __asm__("FUN_08b10960");
void sizeGetPixels(void *handle, int *width, int *height) __asm__("FUN_08b11354");
void sizeGetCell(void *handle, int *column, int *row) __asm__("FUN_08b11398");

static inline struct Link *linkOf(char *row, struct Pool *pool)
{
    return (struct Link *)(row + pool->m_entryOffset);
}

int historyInit(struct Pool *pool, void *history)
{
    int root;
    int node;
    pool->m_title = 0;
    pool->m_history = history;
    if (!poolInitBase(pool))
        return 0;
    root = nodeNew(pool, 4);
    if (root) {
        nodeSetRoot(pool, root);
        node = nodeNew(pool, 128);
        if (node) {
            nodeAppend(pool, root, 0, node);
            historyInitEntry(pool);
            return 1;
        }
    }
    poolDestroyBase(pool);
    return 0;
}

int historySetTitle(struct Pool *pool, const char *title)
{
    char *copy;
    void *old = pool->m_title;

    if (pool->m_title)
        destroyHandle(old);
    copy = nfAlloc(nfStrlen(title) + 1);
    pool->m_title = copy;
    if (!copy)
        return 0;
    nfStrcpy(copy, title);
    return 1;
}

struct ItemNode *itemGetTarget(struct Pool *pool, int node)
{
    struct ItemNode *linked;
    struct ItemNode *item = (struct ItemNode *)(poolAt(pool, node) + pool->m_entryOffset);
    int link = item->m_link;
    int target = item->m_target;

    if (!item->m_link)
        return item;
    linked = (struct ItemNode *)(poolAt(pool, link) + pool->m_entryOffset);
    linked->m_owner = target;
    return linked;
}

int elementGetVisibleRect(struct Pool *pool, int node, struct Rect *rect)
{
    struct PageOwner *page;

    if (!elementGetRect(pool, node, rect, &page))
        return 0;
    rectOffset(rect, -page->m_style->m_scrollX, -page->m_style->m_scrollY);
    return 1;
}

int elementInsertText(struct FlagPool *pool, int parent, int before, void *text)
{
    int node;
    int isSet;
    int result;

    pool->m_flags |= 4096;
    if (elementInsert((struct Pool *)pool, 1, parent, before, 1, &node))
        return 0;
    isSet = elementSetText((struct Pool *)pool, node, text, 1);
    result = node;
    if (isSet)
        return result;
    elementUnlink((struct Pool *)pool, result);
    nodeDelete((struct Pool *)pool, node);
    return 0;
}

int pluginPrint(void *view, void *element, void *rect, void *target)
{
    struct PluginCall call;
    int (*print)();
    int result = 0;

    pluginEnter(view, element, 0, &call);
    print = call.m_plugin->m_print;
    if (!call.m_plugin->m_print) {
        result = -5;
    } else if (print(call.m_instance, rect, target))
        result = -1;
    pluginLeave(view, element, 0, &call);
    return result;
}

int pluginResize(void *view, void *element, void *rect, void *target)
{
    struct PluginCall call;
    int (*resize)();
    int result = 0;

    pluginEnter(view, element, 0, &call);
    resize = call.m_plugin->m_resize;
    if (!call.m_plugin->m_resize) {
        result = -5;
    } else if (resize(call.m_instance, rect, target))
        result = -1;
    pluginLeave(view, element, 0, &call);
    return result;
}

struct Link *linkActivate(void *dom, void *object)
{
    struct Pool *pool;
    int node;
    int other;
    struct Link *link;
    struct Link *result = (struct Link *)elementGetPair(dom, object, &pool, &node);
    if (result) {
        link = linkOf(poolAt(pool, node), pool);
        other = link->m_other;
        link->m_flags |= 1;
        link = linkOf(poolAt(pool, other), pool);
        link->m_state |= 4;
        result = link;
    }
    return result;
}

void sizeGetPixels(void *handle, int *width, int *height)
{
    struct SizeData *data = handleLock(handle);

    if (width)
        *width = data->m_width;
    if (height)
        *height = data->m_height;
    handleUnlock(handle);
}

void sizeGetCell(void *handle, int *column, int *row)
{
    struct SizeData *data = handleLock(handle);

    if (column)
        *column = data->m_column;
    if (row)
        *row = data->m_row;
    handleUnlock(handle);
}
