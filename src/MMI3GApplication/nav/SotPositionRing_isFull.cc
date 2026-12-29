/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotPositionQueue.h"

int SotPositionRing::isFull() const
{
    return m_capacity == m_count;
}
