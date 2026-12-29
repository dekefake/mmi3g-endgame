/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavWayPointFilter.h"

int CNavWayPointFilter::count() const
{
    int count = m_count;
    if (m_ids && !m_count)
        count = -1;
    return count;
}
