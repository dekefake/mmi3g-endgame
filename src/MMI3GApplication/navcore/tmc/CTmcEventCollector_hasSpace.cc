/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CTmcEventCollector.h"

int CTmcEventCollector::hasSpace() const
{
    if (m_count >= CAPACITY && !((CTmcEventCollector *)this)->send())
        return 0;
    return 1;
}
