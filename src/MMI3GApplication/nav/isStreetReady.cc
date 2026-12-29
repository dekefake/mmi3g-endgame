/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

struct SStreetTable {
    unsigned m_isEmpty : 1;
    unsigned m_isPartial : 1;
    unsigned m_isSent : 1;
    unsigned m_hasId : 1;
    unsigned m_hasIndex : 1;
    unsigned m_5 : 27;
    int m_id;
    int m_first;
    int m_last;
    int m_16;
    char m_name[256];
};

extern SStreetTable streetTables[] __asm__("d_09cb81ec");

int isStreetReady(int part) __asm__("FUN_082b565c");

int isStreetReady(int part)
{
    const SStreetTable *table = &streetTables[part];
    return !table->m_isSent && (table->m_isEmpty || table->m_isPartial);
}
