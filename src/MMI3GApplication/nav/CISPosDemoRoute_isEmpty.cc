/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "CISPos.h"

int CISPosDemoRoute::isEmpty()
{
    if ((unsigned)m_index <= 15 && m_last)
        return m_last == m_links[m_index];
    return 0;
}
