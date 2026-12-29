/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

char *poolAt(void *pool, int id) __asm__("FUN_08b04d18");
void domReference(void *document, void *node, int change) __asm__("FUN_08a97e74");

struct NodeHandlers {
    int m_kind;
    int m_4[17];
    int (*m_open)(void *context, int id);
    int (*m_close)(void *context, int id);
};

struct Node {
    int m_0[2];
    void *m_target;
    int m_12[6];
    struct NodeHandlers *m_handlers;
};

struct NodeStore {
    int m_0;
    int m_pool[3];
    short m_nodeOffset;
};

struct DomView {
    struct NodeStore m_store;
    int m_20[1574];
    void *m_document;
};

static __inline__ struct Node *nodeAt(struct NodeStore *store, int id)
{
    return (struct Node *)(poolAt(store->m_pool, id) + store->m_nodeOffset);
}

int domIsScriptOn(struct NodeStore *store, int id) __asm__("FUN_08a9703c");

int domIsScriptOn(struct NodeStore *store, int id)
{
    return nodeAt(store, id)->m_handlers->m_kind == 15;
}

void domReleaseTarget(struct DomView *view, int id) __asm__("FUN_08a982d0");

void domReleaseTarget(struct DomView *view, int id)
{
    struct Node *node = nodeAt(&view->m_store, id);
    if (node->m_target)
        domReference(view->m_document, node->m_target, -1);
}
