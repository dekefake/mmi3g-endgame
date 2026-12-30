/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavTreeReader.h"

int CNavTreeStack::next()
{
    int result;
    if (m_depth >= m_size) {
        result = 0;
    } else {
        m_depth = m_depth + 1;
        result = 1;
    }
    return result;
}
