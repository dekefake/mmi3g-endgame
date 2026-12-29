/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct StyleData;
struct EngineData;

struct Pool {
    char m_pad0[16];
    short m_entryOffset;
};

struct StyleEntry {
    int m_next;
    int m_kind;
    void *m_text;
};

struct StyleData {
    char m_pad0[12];
    int m_size;
};

struct Style {
    struct StyleData *m_data;
};

struct Wide {
    char m_pad0[8];
    short m_size;
};

struct Source {
    void *m_data;
    int m_isWide;
};

struct EngineData {
    char m_pad0[988];
    void *m_first;
    void *m_second;
    void *m_third;
    void *m_fourth;
};

struct Engine {
    struct EngineData *m_data;
    int m_isLocked;
};

struct Key {
    int m_name;
    int m_kind;
    char m_pad8[8];
    int m_slot;
};

struct Table {
    char m_pad0[48];
    char m_names[1];
};

void *nfFill(void *target, int value, int size) __asm__("FUN_08a68268");
int stringClose(void *string, int mode) __asm__("FUN_08aee820");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
void nodeFree(struct Pool *pool, int node) __asm__("FUN_08a6d5a4");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
int hashFind(void *hash, void *key, int *slot) __asm__("FUN_08a6b940");

void entryClear(struct StyleEntry *entry, int isNew) __asm__("FUN_08c033c8");
int sourceGetSize(void *unused, struct Source *source) __asm__("FUN_08c03458");
void nodesFree(struct Pool *pool, int node) __asm__("FUN_08c03e90");
void engineUnlock(struct Engine *engine) __asm__("FUN_08c068c4");
int tableFindName(struct Table *table, int *name) __asm__("FUN_08c075fc");

void entryClear(struct StyleEntry *entry, int isNew)
{
    if (!isNew && entry->m_text)
        stringClose(entry->m_text, -1);
    nfFill(entry, 0, sizeof(*entry));
    entry->m_next = 0;
    entry->m_kind = 2;
}

int sourceGetSize(void *unused, struct Source *source)
{
    int isWide = source->m_isWide;
    void *data = source->m_data;
    if (isWide == 1) {
        if (!data)
            return isWide;
        return ((struct Wide *)data)->m_size;
    }
    if (!data)
        return 1;
    return ((struct Style *)data)->m_data->m_size;
}

void nodesFree(struct Pool *pool, int node)
{
    while (node) {
        int next = ((struct StyleEntry *)(poolAt(pool, node) + pool->m_entryOffset))->m_next;
        nodeFree(pool, node);
        node = next;
    }
}

void engineUnlock(struct Engine *engine)
{
    if (engine->m_isLocked) {
        handleUnlock(engine->m_data->m_first);
        handleUnlock(engine->m_data->m_fourth);
        handleUnlock(engine->m_data->m_second);
        handleUnlock(engine->m_data->m_third);
    }
}

int tableFindName(struct Table *table, int *name)
{
    struct Key key;
    key.m_name = *name;
    key.m_kind = 1;
    return hashFind(table->m_names, &key, &key.m_slot);
}
