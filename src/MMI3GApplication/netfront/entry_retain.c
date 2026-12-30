/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

char *poolAt(void *pool, int id) __asm__("FUN_08b04d18");

struct EntryPool {
    int m_0[4];
    short m_entryOffset;
};

struct EntryStore {
    int m_0[2];
    struct EntryPool m_pool;
};

static __inline__ int *entryAt(struct EntryPool *pool, int id)
{
    return (int *)(poolAt(pool, id) + pool->m_entryOffset);
}

void entryRetain(struct EntryStore *store, int id) __asm__("FUN_08a45b74");

void entryRetain(struct EntryStore *store, int id)
{
    ++*entryAt(&store->m_pool, id);
}
