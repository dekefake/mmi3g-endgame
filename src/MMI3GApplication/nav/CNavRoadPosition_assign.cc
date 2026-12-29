/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CGNavRTX.h"

CNavRoadPosition &CNavRoadPosition::operator=(const CNavRoadPosition &other)
{
    if (&other != this) {
        m_tile = other.m_tile;
        m_segment = other.m_segment;
        m_level = other.m_level;
        m_offset = other.m_offset;
        m_side = other.m_side;
        m_time = other.m_time;
        m_direction = other.m_direction;
        m_type = other.m_type;
    }
    return *this;
}
