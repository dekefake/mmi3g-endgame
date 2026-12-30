/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMapStyleCityModel.h"

CMapScaleRange &CMapScaleRange::operator=(const CMapScaleRange &other)
{
    if (this != &other) {
        m_from = other.m_from;
        m_to = other.m_to;
    }
    return *this;
}
