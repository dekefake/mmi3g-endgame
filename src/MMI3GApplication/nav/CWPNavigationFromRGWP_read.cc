/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11SWPDistanceC1Ev=0x081de68a _ZN11SWPDistanceD1Ev=0x081de6e0 */
#include "CSNCWPNavigationImpl.h"

struct SDistanceToWaypoint : public SNavCoreMessage {
    int m_client;
    int m_distance;
    int m_isValid;
    int m_unit;
};

void CWPNavigationFromRGWP::readDistanceToNextWaypoint(const SNavCoreMessage *message)
{
    const SDistanceToWaypoint *result = (const SDistanceToWaypoint *)message;
    SWPDistance distance;
    distance.m_distance = result->m_distance;
    distance.m_isValid = result->m_isValid != 0;
    distance.m_unit = result->m_unit;
    m_impl->setDistanceToNextWaypoint(distance);
}

void CWPNavigationFromRGWP::readDistanceToBaseline(const SNavCoreMessage *message)
{
    const SDistanceToWaypoint *result = (const SDistanceToWaypoint *)message;
    SWPDistance distance;
    distance.m_distance = result->m_distance;
    distance.m_isValid = result->m_isValid != 0;
    distance.m_unit = result->m_unit;
    m_impl->setDistanceToBaseline(distance);
}
