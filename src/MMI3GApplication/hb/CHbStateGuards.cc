/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBThreadEntry;
class CHBThreadManager;

class CHBThreadEntry {
public:
    int m_0[17];
    CHBThreadEntry *m_next;
};

class CHBThreadManager {
public:
    CHBThreadEntry *take(unsigned short id) __asm__("FUN_0809623c");
    CHBThreadEntry **find() __asm__("FUN_08096184");
};

CHBThreadEntry *CHBThreadManager::take(unsigned short)
{
    CHBThreadEntry **link = find();
    CHBThreadEntry *entry = *link;
    if (entry)
        *link = entry->m_next;
    return entry;
}
