/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Pool;
struct AttrOps;

struct Pool {
    char m_pad0[16];
    short m_entryOffset;
    char m_pad12[14];
    int (*m_getSize)();
    int m_flags;
    char m_pad28[28];
    int m_size;
    char m_pad48[4];
    int m_limit;
    int m_cached;
};

struct AttrOps {
    char m_pad0[4];
    int m_flags;
    char m_pad8[24];
    int (*m_size)();
    int (*m_write)();
};

struct AttrValue {
    struct AttrOps *m_ops;
    int m_value;
};

struct AttrNode {
    const void *m_kind;
    int m_flags;
    struct AttrValue m_value;
    char m_pad10[4];
    int m_position;
};

struct TreeNode {
    int m_start;
    int m_size;
    char m_pad8[8];
    int m_text;
};

struct TextRange {
    char m_pad0[8];
    int m_position;
    int m_size;
    char m_pad10[4];
};

struct IntList {
    int m_count;
    int m_root;
    struct Pool *m_pool;
};

extern char g_attributeKind[] __asm__("d_0977c788");
extern char g_emptyText[] __asm__("d_0977c62c");

int nodeNew(struct Pool *pool, int size) __asm__("FUN_08a6c3e4");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
int attrValueCopy(struct AttrValue *target, struct AttrValue *source) __asm__("FUN_08b13f24");
void nodeDelete(struct Pool *pool, int node) __asm__("FUN_08a6c740");
int textStoreWrite(struct Pool *pool, const void *text, int size, int mode, int *position, int *length) __asm__("FUN_08b156d0");
void textStoreFree(struct Pool *pool, int position, int size) __asm__("FUN_08b15108");
int nodeNewText(struct Pool *pool, int position, int size, int mode) __asm__("FUN_08b148d4");
int nodeNewEmpty(struct Pool *pool, int position, int size, int mode) __asm__("FUN_08b14948");
void nodeAppend(struct Pool *pool, int parent, int before, int node) __asm__("FUN_08a6c5a8");
void *nfAlloc(int size) __asm__("FUN_08b04b38");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");

int attrValueRead(struct AttrValue *value, struct AttrValue *other, void *target) __asm__("FUN_08b13cac");
int attrValueWrite(struct AttrValue *value, struct AttrValue *other, void *target, int size) __asm__("FUN_08b13cd0");
int nodeNewAttribute(struct Pool *pool, struct AttrValue *value, int position, int flags) __asm__("FUN_08b1441c");
struct TreeNode *nodeGetText(struct Pool *pool, int node, int *start, int *size) __asm__("FUN_08b14768");
void textStoreSeal(struct Pool *pool) __asm__("FUN_08b150d4");
int textRangeSet(struct TextRange *range, struct Pool *pool, const void *text, int size) __asm__("FUN_08b15dc0");
int nodeAddText(struct Pool *pool, const void *text, int size, int mode) __asm__("FUN_08b15f08");
int nodeAddEmpty(struct Pool *pool, void *unused, void *unused2, int mode) __asm__("FUN_08b15f64");
int intListAdd(struct IntList *list, int value) __asm__("FUN_08b17bd4");
int intListInit(struct IntList *list, struct Pool *pool) __asm__("FUN_08b17c3c");
struct IntList *intListNew(struct Pool *pool) __asm__("FUN_08b17cf0");

int attrValueRead(struct AttrValue *value, struct AttrValue *other, void *target)
{
    return value->m_ops->m_size(value->m_ops, &value->m_value, other->m_ops, &other->m_value, target);
}

int attrValueWrite(struct AttrValue *value, struct AttrValue *other, void *target, int size)
{
    return value->m_ops->m_write(value->m_ops, &value->m_value, other->m_ops, &other->m_value, target, size);
}

int nodeNewAttribute(struct Pool *pool, struct AttrValue *value, int position, int flags)
{
    struct AttrNode *entry;
    int isCopied;
    int node = nodeNew(pool, pool->m_getSize(1, value, 24));
    int result = node;

    if (node) {
        entry = (struct AttrNode *)(poolAt(pool, node) + pool->m_entryOffset);
        entry->m_flags = flags;
        entry->m_kind = (const void *)g_attributeKind;
        isCopied = attrValueCopy(&entry->m_value, value);
        entry->m_position = position;
        if (!isCopied) {
            nodeDelete(pool, node);
            result = 0;
        } else {
            result = node;
            if (value->m_ops->m_flags & 2) {
                pool->m_flags |= 16;
                result = node;
            }
        }
    }
    return result;
}

struct TreeNode *nodeGetText(struct Pool *pool, int node, int *start, int *size)
{
    struct TreeNode *result;
    struct TreeNode *textNode;
    struct TreeNode *entry = (struct TreeNode *)(poolAt(pool, node) + pool->m_entryOffset);
    int text = entry->m_text;

    if (!entry->m_text) {
        if (start)
            *start = text;
        result = entry;
        if (size) {
            *size = text;
            result = entry;
        }
    } else {
        textNode = (struct TreeNode *)(poolAt(pool, text) + pool->m_entryOffset);
        if (start)
            *start = textNode->m_start;
        result = textNode;
        if (size) {
            *size = textNode->m_size;
            result = textNode;
        }
    }
    return result;
}

void textStoreSeal(struct Pool *pool)
{
    pool->m_flags |= 2048;
    pool->m_size = (pool->m_size + 7) / 8 * 8;
    pool->m_limit = pool->m_size;
    pool->m_cached = -1;
}

int textRangeSet(struct TextRange *range, struct Pool *pool, const void *text, int size)
{
    struct TextRange changed;

    if (!text) {
        changed.m_size = text;
        changed.m_position = -1;
    } else if (!textStoreWrite(pool, text, size, 1, &changed.m_position, &changed.m_size))
        return 0;
    textStoreFree(pool, range->m_position, range->m_size);
    range->m_position = changed.m_position;
    range->m_size = changed.m_size;
    return 1;
}

int nodeAddText(struct Pool *pool, const void *text, int size, int mode)
{
    int position;
    int length;
    int node;

    if (!textStoreWrite(pool, text, size, 0, &position, &length))
        return 0;
    node = nodeNewText(pool, position, length, mode);
    if (!node)
        return 0;
    return node;
}

int nodeAddEmpty(struct Pool *pool, void *unused, void *unused2, int mode)
{
    int position;
    int length;
    int node;

    if (!textStoreWrite(pool, g_emptyText, 1, 0, &position, &length))
        return 0;
    node = nodeNewEmpty(pool, position, length, mode);
    if (!node)
        return 0;
    return node;
}

int intListAdd(struct IntList *list, int value)
{
    int node = nodeNew(list->m_pool, 4);
    if (!node)
        return 0;
    *(int *)(list->m_pool->m_entryOffset + poolAt(list->m_pool, node)) = value;
    nodeAppend(list->m_pool, list->m_root, 0, node);
    list->m_count++;
    return 1;
}

int intListInit(struct IntList *list, struct Pool *pool)
{
    int root = nodeNew(pool, 1);

    list->m_root = root;
    if (!root)
        return 0;
    list->m_pool = pool;
    list->m_count = 0;
    return 1;
}

struct IntList *intListNew(struct Pool *pool)
{
    struct IntList *list = nfAlloc(12);

    if (!list)
        return 0;
    if (intListInit(list, pool))
        return list;
    destroyHandle(list);
    return 0;
}
