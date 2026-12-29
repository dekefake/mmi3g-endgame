/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

char *poolAt(void *pool, int id) __asm__("FUN_08b04d18");

struct NodeCallbacks {
    int m_0[2];
    int (*m_open)(void *context, int id);
    int (*m_close)(void *context, int id);
};

struct NodeHandlers {
    int m_0[13];
    int (*m_call)(void *context, void *object, int text, int handler);
    int m_56[2];
    struct NodeCallbacks m_callbacks;
};

struct Node {
    int m_0[9];
    struct NodeHandlers *m_handlers;
};

struct NodeStore {
    int m_0;
    int m_pool[3];
    short m_nodeOffset;
};

struct JsContext {
    struct NodeStore **m_store;
};

static __inline__ struct Node *nodeAt(struct NodeStore *store, int id)
{
    return (struct Node *)(poolAt(store->m_pool, id) + store->m_nodeOffset);
}

int jsNodeOpen(struct NodeStore *store, int id) __asm__("FUN_08bd724c");

int jsNodeOpen(struct NodeStore *store, int id)
{
    int (*open)(void *context, int id) = nodeAt(store, id)->m_handlers->m_callbacks.m_open;
    if (open)
        return open(store, id);
    return 0;
}

int jsNodeClose(struct NodeStore *store, int id) __asm__("FUN_08bd7528");

int jsNodeClose(struct NodeStore *store, int id)
{
    int (*close)(void *context, int id) = nodeAt(store, id)->m_handlers->m_callbacks.m_close;
    if (close)
        return close(store, id);
    return 0;
}
