/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGSignPostText.h"

CGSignPostRoadInfo &CGSignPostRoadInfo::operator=(const CGSignPostRoadInfo &info)
{
    if (&info != this) {
        m_country = info.m_country;
        m_roadType = info.m_roadType;
        m_state = info.m_state;
        m_streetNumber = info.m_streetNumber;
        m_suffix = info.m_suffix;
        m_text = info.m_text;
        m_exitNumber = info.m_exitNumber;
    }
    return *this;
}
