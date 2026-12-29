/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

char *poolAt(void *pool, int id) __asm__("FUN_08b04d18");

struct NodeValue {
    int m_first;
    int m_second;
    int m_8[10];
    short m_flags;
};

struct NodeStore {
    int m_0;
    int m_pool[3];
    short m_nodeOffset;
};

static __inline__ struct NodeValue *nodeAt(struct NodeStore *store, int id)
{
    return (struct NodeValue *)(poolAt(store->m_pool, id) + store->m_nodeOffset);
}

void domNodeGetType(struct NodeStore *store, int id, int *type, int *flags) __asm__("FUN_08a9655c");

void domNodeGetType(struct NodeStore *store, int id, int *type, int *flags)
{
    struct NodeValue *node = nodeAt(store, id);
    *type = node->m_first;
    *flags = node->m_flags;
}

void domNodeGetPair(struct NodeStore *store, int id, int *first, int *second) __asm__("FUN_08a99a18");

void domNodeGetPair(struct NodeStore *store, int id, int *first, int *second)
{
    struct NodeValue *node = nodeAt(store, id);
    *first = node->m_first;
    *second = node->m_second;
}
