/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSensorQueue.h"

int CSensorQueue::getFree() const
{
    return m_head < m_tail ? m_tail - m_head - 1 : m_size - (m_head - m_tail) - 1;
}
