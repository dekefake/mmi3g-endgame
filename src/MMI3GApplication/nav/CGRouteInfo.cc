/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN11CGRouteInfoC1ERK17CGDestinationList=0x083362b4 _ZN17CGDestinationListC1ERKS_=0x0833ee94 _ZN17CGCalculationListC1Ev=0x08335cf4 _ZN13CGSegmentListC1Ev=0x080fe408 _ZN14CGRouteSegmentC1Ev=0x0833b408 _ZN14CGRouteSegmentD1Ev=0x0833b30c */
#include "CGDestinationList.h"
#include "CGRouteSegment.h"

enum ERouteCalculationState {
    NotCalculated
};

class CGCalculationList {
public:
    CGCalculationList();
    void append(const ERouteCalculationState &state) __asm__("FUN_08336244");
    bool operator==(const CGCalculationList &list) const __asm__("FUN_08335f74");

private:
    int m_0[4];
};

class CGSegmentList {
public:
    CGSegmentList();
    void append(const CGRouteSegment &segment) __asm__("FUN_08164530");
    bool operator==(const CGSegmentList &list) const __asm__("FUN_080ff37c");

private:
    int m_0[95];
};

class CGRouteInfo {
public:
    CGRouteInfo(const CGDestinationList &destinations);
    bool operator==(const CGRouteInfo &info) const __asm__("FUN_08335ff4");

private:
    int m_routeHandle;
    CGCalculationList m_states;
    CGDestinationList m_destinations;
    CGSegmentList m_segments;
};

CGRouteInfo::CGRouteInfo(const CGDestinationList &destinations) : m_routeHandle(-1), m_destinations(destinations)
{
    for (int i = 0; i < destinations.size(); i++) {
        m_states.append(NotCalculated);
        m_segments.append(CGRouteSegment());
    }
}

bool CGRouteInfo::operator==(const CGRouteInfo &info) const
{
    return m_routeHandle == info.m_routeHandle && m_states == info.m_states &&
           m_destinations == info.m_destinations && m_segments == info.m_segments;
}
