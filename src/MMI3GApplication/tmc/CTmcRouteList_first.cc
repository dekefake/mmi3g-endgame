/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "tmcRoute.h"

int CTmcRouteList::first()
{
    if (m_table->m_first == m_table->m_end)
        return -1;
    return m_table->m_first;
}

int CTmcRouteList::previous(int segment)
{
    if (segment >= 0)
        return m_table->previous(segment);
    return -1;
}
