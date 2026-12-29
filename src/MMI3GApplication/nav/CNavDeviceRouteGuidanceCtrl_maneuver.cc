/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17SManeuverDistanceC1ERKS_=0x081cfbdc _ZN17SManeuverDistanceD1Ev=0x081cfbf0 _ZN16SManeuverTriggerC1ERKS_=0x081cfc34 _ZN16SManeuverTriggerD1Ev=0x081cfc48 _ZN16SLaneDescriptionC1ERKS_=0x081d07a8 _ZN16SLaneDescriptionD1Ev=0x081cfcdc _ZN13SRouteSummaryC1ERKS_=0x081cfe04 _ZN13SRouteSummaryD1Ev=0x081cfe18 */
#include "CNavDeviceRouteGuidanceCtrl.h"

void CNavDeviceRouteGuidanceCtrl::updateManeuverDistance(const SNCUpdate &)
{
    CManeuverDistanceProperty &property = m_fblock->maneuverDistance();
    SManeuverDistance maneuver(m_proxy->m_maneuverDistance);
    short distance = maneuver.m_distance;
    if (distance < -1)
        distance = -1;
    property.setDistance(distance);
    property.setValid(maneuver.m_isValid);
    property.setUnit(maneuver.m_unit);
    if (property.setExactDistance(maneuver.m_distance))
        property.send();
}

void CNavDeviceRouteGuidanceCtrl::updateManeuverTrigger(const SNCUpdate &)
{
    CManeuverTriggerProperty &property = m_fblock->maneuverTrigger();
    SManeuverTrigger maneuver(m_proxy->m_maneuverTrigger);
    property.setType(maneuver.m_type);
    if (property.setTrigger(maneuver.m_trigger))
        property.send();
}

void CNavDeviceRouteGuidanceCtrl::updateLaneDescription(const SNCUpdate &)
{
    SLaneDescription description(m_proxy->m_laneDescription);
    m_device.responseLR_LaneDescription(description.m_type, description.m_position, description.m_lanes);
}

void CNavDeviceRouteGuidanceCtrl::updateRouteSummary(const SNCUpdate &)
{
    CRouteSummaryProperty &property = m_fblock->routeSummary();
    SRouteSummary summary(m_proxy->m_routeSummary);
    property.setValid(summary.m_index, summary.m_isValid);
    property.setRoute(summary.m_index, summary.m_route);
    if (property.setDistance(summary.m_index, summary.m_distance)) {
        property.setCount(summary.m_index + 1);
        property.send();
    }
}
