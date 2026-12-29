/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CTmcSharedMemory.h"

const void *CTmcSharedMemory::at(unsigned offset) const
{
    int isMatch = !m_base || !offset;
    if (!isMatch && offset < m_size)
        return &m_base[offset];
    return 0;
}
