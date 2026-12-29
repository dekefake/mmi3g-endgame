/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZdaPv=0x0807e79c */
#include "CPersistencyFileIO.h"
#include "ch_map.h"

void clearEntries(CPersistencyDataSetIndex *index) __asm__("FUN_08c7b70c");
void initializeTable(CPersistencyDataSetIndex *index, unsigned size) __asm__("FUN_08c7b8a0");
struct SDataSetTable {
    int m_0[3];
    unsigned m_size;
    int m_16[3];
    char *m_entries;
};

void CPersistencyDataSetIndex::clear()
{
    SDataSetTable *table = (SDataSetTable *)this;
    clearEntries(this);
    delete[] table->m_entries;
    table->m_entries = 0;
    initializeTable(this, table->m_size);
}
