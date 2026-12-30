/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CMostHandleC1Ev=0x08defd08 _ZN11CMostHandleD1Ev=0x08defd54 _ZN15SWPDistanceTimeC1ERKS_=0x081de884 _ZN15SWPDistanceTimeD1Ev=0x081de898 _ZN11SWPDistanceC1ERKS_=0x081de6cc _ZN11SWPDistanceD1Ev=0x081de6e0 _ZN15SWPWaypointInfoC1ERKS_=0x081de7e8 _ZN15SWPWaypointInfoD1Ev=0x081de768 */
#include "CNavDeviceWPNavigationCtrl.h"

void CNavDeviceWPNavigationCtrl::updateDestination(const SNCUpdate &)
{
    CMostHandle handle;
    m_device.updateDestination(handle, m_proxy->m_destination);
}

void CNavDeviceWPNavigationCtrl::updateWaypointTrack(const SNCUpdate &)
{
    SWPDistanceTime track(m_proxy->m_track);
    CWaypointTrackProperty &property = m_fblock->waypointTrack();
    property.setIndex(track.m_first);
    property.setCount(track.m_second);
    property.setLength(track.m_third);
    property.setTime(track.m_fourth);
    if (property.setState(track.m_unit))
        property.send();
}

void CNavDeviceWPNavigationCtrl::updateWaypointPosition(const SNCUpdate &)
{
    SWPDistanceTime position(m_proxy->m_position);
    CWaypointPositionProperty &property = m_fblock->waypointPosition();
    property.setLongitude(position.m_first);
    property.setLatitude(position.m_second);
    property.setAltitude(position.m_third);
    property.setHeading(position.m_fourth);
    if (property.setState(position.m_unit))
        property.send();
}

void CNavDeviceWPNavigationCtrl::updateWaypointSpeed(const SNCUpdate &)
{
    SWPDistance speed(m_proxy->m_speed);
    CWaypointSpeedProperty &property = m_fblock->waypointSpeed();
    property.setSpeed(speed.m_distance);
    property.setAverage(speed.m_isValid);
    if (property.setState(speed.m_unit))
        property.send();
}

void CNavDeviceWPNavigationCtrl::updateWaypointArrival(const SNCUpdate &)
{
    SWPDistance arrival(m_proxy->m_arrival);
    CWaypointArrivalProperty &property = m_fblock->waypointArrival();
    property.setDistance(arrival.m_distance);
    property.setTime(arrival.m_isValid);
    if (property.setState(arrival.m_unit))
        property.send();
}

void CNavDeviceWPNavigationCtrl::updateWaypointInfo(const SNCUpdate &)
{
    CMostHandle handle;
    SWPWaypointInfo info(m_proxy->m_waypoint);
    m_device.responseWaypointInfo(handle, info.m_name, info.m_position);
}

void CNavDeviceWPNavigationCtrl::updateNextWaypointInfo(const SNCUpdate &)
{
    CMostHandle handle;
    SWPWaypointInfo info(m_proxy->m_nextWaypoint);
    m_device.responseNextWaypointInfo(handle, info.m_name, info.m_position);
}
