/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */
#include "tmcSourceList.h"

void *memcpy(void *to, const void *from, unsigned size);

void tmcStartSourceUpdate(TmcSourceList *list)
{
    if (list->m_updateIndex < 0)
        list->m_changed = 0;
    list->m_updateIndex = 0;
}

int tmcSourceData(TmcSourceList *list, int index)
{
    if ((unsigned)index >= TMC_MAX_SOURCES || index >= list->m_count)
        return 0;
    return list->m_entries[index].m_selection;
}

int tmcFirstListSource(TmcSourceList *list, TmcSourceCursor *cursor)
{
    if (tmcCheckSources(list) < 0 || !list->m_count || list->m_state != 2)
        return 0;
    cursor->m_entry = list->m_entries[0];
    cursor->m_index = 0;
    cursor->m_version = list->m_version;
    return 1;
}
