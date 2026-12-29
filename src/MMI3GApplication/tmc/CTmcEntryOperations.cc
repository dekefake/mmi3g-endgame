/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcTableEntry;
class CTmcTableQueue;

class CTmcTableEntry {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_code;
};

class CTmcTableQueue {
public:
    CTmcTableEntry *find(int key, int code) __asm__("FUN_082598a4");
    CTmcTableEntry *first(int key) __asm__("FUN_08d65978");
    CTmcTableEntry *next(int position) __asm__("FUN_080dcebc");
    CTmcTableEntry *select(CTmcTableEntry *entry) __asm__("FUN_080fb672");
};

CTmcTableEntry *CTmcTableQueue::find(int key, int code)
{
    CTmcTableEntry *entry = first(key);
    while (entry) {
        if (entry->m_code == code)
            return select(entry);
        entry = next(entry->m_4);
    }
    return 0;
}
