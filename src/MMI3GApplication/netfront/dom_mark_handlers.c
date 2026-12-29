/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

char *poolAt(void *pool, int id) __asm__("FUN_08b04d18");

struct Handler {
    int m_object;
    int m_next;
};

struct HandlerPool {
    int m_0[4];
    short m_handlerOffset;
};

struct HandlerStore {
    int m_0;
    struct HandlerPool m_pool;
};

static __inline__ struct Handler *handlerAt(struct HandlerPool *pool, int id)
{
    return (struct Handler *)(poolAt(pool, id) + pool->m_handlerOffset);
}

void jsMark(void *js, int object) __asm__("FUN_08bd090c");
void domMarkHandlers(struct HandlerStore *store, void *js, int id) __asm__("FUN_08a96e58");

void domMarkHandlers(struct HandlerStore *store, void *js, int id)
{
    while (id) {
        struct Handler *handler = handlerAt(&store->m_pool, id);
        int next = handler->m_next;
        jsMark(js, handler->m_object);
        id = next;
    }
}
