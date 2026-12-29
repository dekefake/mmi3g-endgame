/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMapRestriction.h"

CGMapRestrictionInfo &CGMapRestrictionInfo::operator=(const CGMapRestrictionInfo &other)
{
    if (&other != this) {
        m_type = other.m_type;
        m_position = other.m_position;
        m_state = other.m_state;
        m_id = other.m_id;
    }
    return *this;
}
