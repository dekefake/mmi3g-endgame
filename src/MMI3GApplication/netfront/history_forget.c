/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

char *poolAt(void *pool, int id) __asm__("FUN_08b04d18");

struct HistoryEntry {
    int m_next;
};

struct EntryPool {
    int m_0[4];
    short m_entryOffset;
};

struct History {
    int m_0[3];
    struct EntryPool m_pool;
    int m_32[2];
    int m_current;
    int m_count;
};

static __inline__ struct HistoryEntry *entryAt(struct EntryPool *pool, int id)
{
    return (struct HistoryEntry *)(poolAt(pool, id) + pool->m_entryOffset);
}

int historyRemove(struct History *history, int id) __asm__("FUN_08a4e084");
void historyClear(struct History *history) __asm__("FUN_08a4e170");

void historyClear(struct History *history)
{
    if (history->m_current) {
        struct HistoryEntry *entry = entryAt(&history->m_pool, history->m_current);
        int id = entry->m_next;
        entry->m_next = 0;
        while (id) {
            id = historyRemove(history, id);
            history->m_count--;
        }
    }
}
