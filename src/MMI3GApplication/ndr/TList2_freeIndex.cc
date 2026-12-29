/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CIOSObject.h"

int TList2::freeIndex()
{
    return m_count < m_capacity ? m_count : -2;
}
