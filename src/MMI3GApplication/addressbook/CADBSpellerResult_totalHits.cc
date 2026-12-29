/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CADBSpellerBase.h"

int CADBSpellerResult::totalHits(int filtered) const
{
    int hits = m_totalHits;
    if (filtered)
        hits = m_filteredHits;
    return hits;
}
