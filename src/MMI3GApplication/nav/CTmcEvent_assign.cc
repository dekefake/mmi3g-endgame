/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "tmcEvents.h"

CTmcEvent &CTmcEvent::operator=(const CTmcEvent &other)
{
    CTmcEventData::operator=(other);
    m_isOnRoute = other.m_isOnRoute;
    m_isWarning = other.m_isWarning;
    m_hasLocationText = other.m_hasLocationText;
    m_isUrgent = other.m_isUrgent;
    m_isExtremelyUrgent = other.m_isExtremelyUrgent;
    m_isOppositeDirection = other.m_isOppositeDirection;
    m_isTmcDirection = other.m_isTmcDirection;
    m_countryCode = other.m_countryCode;
    m_areaDistance = other.m_areaDistance;
    m_areaDirection = other.m_areaDirection;
    m_unmappedCodes = other.m_unmappedCodes;
    return *this;
}
