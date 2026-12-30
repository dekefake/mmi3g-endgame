/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#include "CRBLogFblock.h"

int CSWDataList::count() const
{
    return m_count;
}

void CSWDataBuffer::rewind()
{
    m_20 = 0;
}
