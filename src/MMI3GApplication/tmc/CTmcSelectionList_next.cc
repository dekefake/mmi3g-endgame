/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "tmcSelection.h"

extern "C" void *memcpy(void *dst, const void *src, unsigned size);

void *copyMemory(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
static inline int isMissing(const void *first, const void *second)
{
    return !first || !second;
}

int CTmcSelectionList::next(STmcSelection *selection, int *index)
{
    if (isMissing(selection, index))
        return -1;
    int next = *index + 1;
    if (next < 0 || next >= m_count)
        return -10;
    copyMemory(selection, &m_entries[next], sizeof(STmcSelection));
    *index = next;
    return next;
}
