/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CISLitReader.h"

int CISLitArea::hasPosition() const
{
    return m_position.m_x != 0 || m_position.m_y != 0;
}

int CISLitArea::isRectangle() const
{
    return m_upper.m_x > m_lower.m_x || m_upper.m_y > m_lower.m_y;
}

int CISLitArea::isSet() const
{
    return m_position.m_x != 0 || m_position.m_y != 0 || m_upper.m_x > m_lower.m_x || m_upper.m_y > m_lower.m_y;
}

int CISLitArea::contains(int x, int y) const
{
    return x >= m_lower.m_x && x < m_upper.m_x && y >= m_lower.m_y && y < m_upper.m_y;
}
