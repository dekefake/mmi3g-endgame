/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Pool {
    char m_pad0[16];
    short m_entryOffset;
    char m_pad12[18];
    int m_first;
};

struct StyleEntry {
    int m_next;
    int m_kind;
    void *m_text;
};

void stringClose(void *string, int mode) __asm__("FUN_08aee820");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
void entryClear(struct StyleEntry *entry, int isNew) __asm__("FUN_08c033c8");
int nodeNew(struct Pool *pool, int size) __asm__("FUN_08a6d584");

void *entryAdd(struct Pool *pool, void *text, int kind) __asm__("FUN_08c04294");

void *entryAdd(struct Pool *pool, void *text, int kind)
{
    int node = nodeNew(pool, 12);
    struct StyleEntry *entry;
    if (!node) {
        stringClose(text, -1);
        return 0;
    }
    entry = (struct StyleEntry *)(poolAt(pool, node) + pool->m_entryOffset);
    entryClear(entry, 1);
    entry->m_kind = kind;
    entry->m_text = text;
    entry->m_next = pool->m_first;
    pool->m_first = node;
    return text;
}
