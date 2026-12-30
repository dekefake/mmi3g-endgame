/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

char *poolAt(void *pool, int id) __asm__("FUN_08b04d18");
void jsSetHandleFieldB(void *js, int value) __asm__("FUN_08be0f94");
void jsThrow(void *js, int error) __asm__("FUN_08be10cc");

struct NodeHandlers {
    int m_0[13];
    int (*m_call)(void *js, void *object, int text, int handler);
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

int jsCallHandler(struct JsContext *js, void *object, int text, int handler) __asm__("FUN_08bcfe78");

int jsCallHandler(struct JsContext *js, void *object, int text, int handler)
{
    int (*call)(void *js, void *object, int text, int handler) =
        nodeAt(*js->m_store, text)->m_handlers->m_call;
    if (!call) {
        jsThrow(js, 5);
        return 0;
    }
    jsSetHandleFieldB(js, 6);
    return call(js, object, text, handler);
}
