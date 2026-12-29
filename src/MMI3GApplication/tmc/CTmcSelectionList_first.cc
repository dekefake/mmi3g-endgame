/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */
#include "tmcSelection.h"

extern "C" void *memcpy(void *dst, const void *src, unsigned size);

int CTmcSelectionList::first(STmcSelection *selection, int *index)
{
    if (!selection || !m_count)
        return -1;
    memcpy(selection, m_entries, 16);
    if (index)
        *index = 0;
    return 0;
}
