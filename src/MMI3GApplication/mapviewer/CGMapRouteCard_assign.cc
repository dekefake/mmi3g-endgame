/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMapFeature.h"

CGMapRouteCard &CGMapRouteCard::operator=(const CGMapRouteCard &other)
{
    if (this != &other) {
        m_type = other.m_type;
        m_dayColor = other.m_dayColor;
        m_nightColor = other.m_nightColor;
        m_state = other.m_state;
        m_isZoomable = other.m_isZoomable;
        &CGMapFeatureInfo::operator=(other);
    }
    return *this;
}
