/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct List;

struct Entry {
    int *m_index;
    char m_pad4[4];
    int *m_next;
};

struct Cursor {
    void *m_hash;
    int m_slot;
    int m_index;
};

struct Key {
    int m_index;
    int m_slot;
    char m_pad8[4];
};

struct List {
    char m_pad0[4];
    int m_count;
};

struct Named {
    struct List *m_data;
};

struct Budget {
    char m_pad0[16];
    int m_used;
};

int *cursorSetSlot(void *hash, int slot, void *entry) __asm__("FUN_08a6c258");
int stringClose(int string, int mode) __asm__("FUN_08aee820");
int scanBegin(void *hash, int slot, struct Key *key) __asm__("FUN_08a6c1d8");
void scanEnd(void *hash, struct Key *key) __asm__("FUN_08a6c230");
int *scanNext(void *hash, struct Key *key) __asm__("FUN_08a6c324");
int stackPush(struct Budget *stack, void *value) __asm__("FUN_08a6b414");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
int recordAdd(void *records, int *id) __asm__("FUN_08a6b088");

int *cursorMove(struct Cursor *cursor, struct Entry *entry) __asm__("FUN_08bd53f4");
void cursorCloseStrings(struct Cursor *cursor) __asm__("FUN_08bd7cc4");
int budgetPush(struct Budget *stack, void *value) __asm__("FUN_08bd7e8c");
int namedCount(struct Named *named) __asm__("FUN_08bd82cc");
int recordNew(void *handle) __asm__("FUN_08bd8314");

int *cursorMove(struct Cursor *cursor, struct Entry *entry)
{
    if (entry->m_index != (int *)cursor->m_index)
        return cursorSetSlot(cursor->m_hash, *entry->m_next, entry);
    return 0;
}

void cursorCloseStrings(struct Cursor *cursor)
{
    struct Key key;
    if (cursor->m_slot && scanBegin(cursor->m_hash, cursor->m_slot, &key)) {
        int *entry = cursorSetSlot(cursor->m_hash, cursor->m_slot, &key);
        while (entry) {
            stringClose(*entry, -1);
            if (cursor->m_index == key.m_index)
                break;
            entry = scanNext(cursor->m_hash, &key);
        }
        scanEnd(cursor->m_hash, &key);
    }
}

int budgetPush(struct Budget *stack, void *value)
{
    if (stack->m_used <= 16777215)
        return stackPush(stack, value);
    return -1;
}

int namedCount(struct Named *named)
{
    if (!named)
        return 0;
    return named->m_data->m_count;
}

int recordNew(void *handle)
{
    char *data = handleLock(handle);
    int id = -1;
    int index = recordAdd(data + 88, &id);
    handleUnlock(handle);
    return index;
}
