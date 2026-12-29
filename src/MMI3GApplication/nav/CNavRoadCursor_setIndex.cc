/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CGNavRTX.h"

void CNavRoadCursor::setIndex(int index)
{
    m_index = 0;
    if (index >= 0 && index < m_segments->count())
        m_index = index;
}
