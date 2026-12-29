/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CHBString.h"

extern const char criteriaFormat[] __asm__("s_0948bcbc");

class CGRouteStatusInfo {
public:
    CHBString toString() const __asm__("FUN_0833c764");
    bool operator==(const CGRouteStatusInfo &info) const __asm__("FUN_0833c7b4");
    CGRouteStatusInfo &operator=(const CGRouteStatusInfo &info) __asm__("FUN_0833c806");

private:
    int m_routeType;
    int m_routeActivationState;
    int m_remainingLength;
    int m_segmentType;
    int m_trafficInfo;
    int m_matchMode;
    unsigned char m_routeVersion;
};

CHBString CGRouteStatusInfo::toString() const
{
    CHBString text;
    text.format(criteriaFormat, m_routeType, m_routeActivationState, m_remainingLength, m_segmentType, m_trafficInfo,
                m_matchMode, m_routeVersion);
    return text;
}

bool CGRouteStatusInfo::operator==(const CGRouteStatusInfo &info) const
{
    return m_routeType == info.m_routeType && m_routeActivationState == info.m_routeActivationState &&
           m_remainingLength == info.m_remainingLength && m_segmentType == info.m_segmentType &&
           m_trafficInfo == info.m_trafficInfo && m_matchMode == info.m_matchMode &&
           m_routeVersion == info.m_routeVersion;
}

CGRouteStatusInfo &CGRouteStatusInfo::operator=(const CGRouteStatusInfo &info)
{
    if (this != &info) {
        m_routeType = info.m_routeType;
        m_routeActivationState = info.m_routeActivationState;
        m_remainingLength = info.m_remainingLength;
        m_segmentType = info.m_segmentType;
        m_trafficInfo = info.m_trafficInfo;
        m_matchMode = info.m_matchMode;
        m_routeVersion = info.m_routeVersion;
    }
    return *this;
}
