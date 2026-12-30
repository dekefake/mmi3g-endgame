/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMapManeuver.h"

CGMapManeuver &CGMapManeuver::operator=(const CGMapManeuver &other)
{
    if (&other != this) {
        m_id = other.m_id;
        m_type = other.m_type;
        m_alternativeId = other.m_alternativeId;
        m_distance = other.m_distance;
        m_longitude = other.m_longitude;
        m_latitude = other.m_latitude;
        m_angle = other.m_angle;
        m_state = other.m_state;
        m_isValid = other.m_isValid;
        m_isVisible = other.m_isVisible;
        m_isEnabled = other.m_isEnabled;
        m_isActive = other.m_isActive;
    }
    return *this;
}
