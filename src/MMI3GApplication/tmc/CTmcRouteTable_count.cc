/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "tmcRoute.h"

int CTmcRouteTable::count() const
{
    int count = m_end - m_first;
    if (count < 0)
        count += 1024;
    return count;
}
