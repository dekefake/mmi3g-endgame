/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

char *poolAt(void *pool, int id) __asm__("FUN_08b04d18");

struct Entry {
    int m_next;
};

struct EntryPool {
    int m_0[4];
    short m_entryOffset;
};

static __inline__ struct Entry *entryAt(struct EntryPool *pool, int id)
{
    return (struct Entry *)(poolAt(pool, id) + pool->m_entryOffset);
}

void entryClear(struct Entry *entry, int keep) __asm__("FUN_08c033c8");
void entryClearAll(struct EntryPool *pool, int id) __asm__("FUN_08c03da8");

void entryClearAll(struct EntryPool *pool, int id)
{
    while (id) {
        struct Entry *entry = entryAt(pool, id);
        int next = entry->m_next;
        entryClear(entry, 0);
        id = next;
    }
}
