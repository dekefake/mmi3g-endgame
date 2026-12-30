/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CReorderTripDefinition.h"

int compareEntries(const void *first, const void *second) __asm__("FUN_0821b2d0");
void sortArray(void *base, unsigned count, unsigned size, int (*compare)(const void *,
    const void *)) __asm__("FUN_08049718");

void CReorderTripDefinition::sortEntries(int first)
{
    sortArray(&m_entries[first], m_allCount - first, sizeof(SReorderEntry), compareEntries);
}
