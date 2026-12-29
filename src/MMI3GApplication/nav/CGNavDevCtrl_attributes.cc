/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 */
#include "CGNavDevCtrlAttributes.h"

extern const CHBTraceInfo traceLIAttributes __asm__("d_09d0f5fc");
extern const CHBTraceInfo traceRGAttributes __asm__("d_09d0f5f0");
extern const CHBTraceInfo traceRRDAttributes __asm__("d_09d0f5b4");
extern const CHBTraceInfo traceETCAttributes __asm__("d_09d0f620");
extern const CHBTraceInfo traceDISKAttributes __asm__("d_09d0f62c");
extern const CHBTraceInfo traceAFAAttributes __asm__("d_09d0f638");
extern const CHBTraceInfo traceSOAttributes __asm__("d_09d0f5c0");
extern const CHBTraceInfo traceVERAttributes __asm__("d_09d0f59c");
extern const CHBTraceInfo traceRTAttributes __asm__("d_09d0f5d8");
extern const CHBTraceInfo traceWPAttributes __asm__("d_09d0f5a8");
extern const char s_setLIGetValueListStatus[] __asm__("s_09842194");
extern const char s_setRGDistanceToNextManeuver[] __asm__("s_09842250");
extern const char s_setRGNextManeuverDescriptor[] __asm__("s_09842278");
extern const char s_setRGNextManeuverDescriptorEx[] __asm__("s_098422a0");
extern const char s_setRGDistanceToNextDestination[] __asm__("s_09842328");
extern const char s_setRGAirDistanceToNextDestination[] __asm__("s_09842350");
extern const char s_setRGTimeToNextDestination[] __asm__("s_0984237c");
extern const char s_setRGTimeToNextDestinationEx[] __asm__("s_098423a0");
extern const char s_setRGDirectionToNextDestination[] __asm__("s_098423c8");
extern const char s_setRGBlockActive[] __asm__("s_098423f0");
extern const char s_setRGUnfulfilledRouteOptions[] __asm__("s_0984240c");
extern const char s_setRGISZPositionToManeuver[] __asm__("s_09842460");
extern const char s_setRGSignpostDescription[] __asm__("s_09842484");
extern const char s_setRGRerouteInformation[] __asm__("s_098424a4");
extern const char s_setRGDistanceInformation[] __asm__("s_098424c4");
extern const char s_setRRDActive[] __asm__("s_098424f8");
extern const char s_setRRDCalculatedInfo[] __asm__("s_09842510");
extern const char s_setETCDemoModeState[] __asm__("s_09842530");
extern const char s_setETCTestStartPosition[] __asm__("s_098425a0");
extern const char s_setETCTestRoute[] __asm__("s_098425c0");
extern const char s_setDISKDatabaseAccess[] __asm__("s_098425d8");
extern const char s_setAFAMuted[] __asm__("s_0984269c");
extern const char s_setAFASpeaking[] __asm__("s_098426b0");
extern const char s_setAFARequestAudio[] __asm__("s_098426c8");
extern const char s_setSOPosPosition[] __asm__("s_098426e4");
extern const char s_setSOPosPositionDescription[] __asm__("s_09842700");
extern const char s_setSOPosPositionAttributes[] __asm__("s_09842728");
extern const char s_setVERVersionIds[] __asm__("s_098427c8");
extern const char s_setRTCurrentDestinationAttributeIndexL1[] __asm__("s_09842ac0");
extern const char s_setRTCurrentDestinationDistanceL1[] __asm__("s_09842af0");
extern const char s_setRTCurrentStreetIndex[] __asm__("s_09842b1c");
extern const char s_setRTCurrentStreetDistance[] __asm__("s_09842b3c");
extern const char s_setRTCurrentStreetSegmentIndex[] __asm__("s_09842b60");
extern const char s_setRTCurrentStreetSegmentDistance[] __asm__("s_09842b88");
extern const char s_setWPTrailMemoryUtilization[] __asm__("s_098431d4");
extern const char s_setWPDistanceToBaseline[] __asm__("s_09843218");
extern const char s_setWPDirectionToWaypoint[] __asm__("s_0984323c");
extern const char s_setWPTrackpointMode[] __asm__("s_09843260");

void CGNavDevCtrl::setLI_GetValueListStatus(const CGNavDevValueListStatus &status)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLIGetValueListStatus, toString(status).c_str());
    attributesOf(*this).setLI_GetValueListStatus(status);
}

void CGNavDevCtrl::setRG_DistanceToNextManeuver(const CGNavDevManeuverDistance &distance)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGDistanceToNextManeuver, toString(distance).c_str());
    attributesOf(*this).setRG_DistanceToNextManeuver(distance);
}

void CGNavDevCtrl::setRG_NextManeuverDescriptor(const CGManeuverDescriptor &maneuver)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGNextManeuverDescriptor, maneuver.toString().c_str());
    attributesOf(*this).setRG_NextManeuverDescriptor(maneuver);
}

void CGNavDevCtrl::setRG_NextManeuverDescriptorEx(const CGManeuverDescriptor &maneuver)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGNextManeuverDescriptorEx, maneuver.toString().c_str());
    attributesOf(*this).setRG_NextManeuverDescriptorEx(maneuver);
}

void CGNavDevCtrl::setRG_DistanceToNextDestination(int distance)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGDistanceToNextDestination, distance);
    attributesOf(*this).setRG_DistanceToNextDestination(distance);
}

void CGNavDevCtrl::setRG_AirDistanceToNextDestination(int distance)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGAirDistanceToNextDestination, distance);
    attributesOf(*this).setRG_AirDistanceToNextDestination(distance);
}

void CGNavDevCtrl::setRG_TimeToNextDestination(int time)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGTimeToNextDestination, time);
    attributesOf(*this).setRG_TimeToNextDestination(time);
}

void CGNavDevCtrl::setRG_TimeToNextDestinationEx(int time)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGTimeToNextDestinationEx, time);
    attributesOf(*this).setRG_TimeToNextDestinationEx(time);
}

void CGNavDevCtrl::setRG_DirectionToNextDestination(int direction)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGDirectionToNextDestination, direction);
    attributesOf(*this).setRG_DirectionToNextDestination(direction);
}

void CGNavDevCtrl::setRG_BlockActive(int isActive)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGBlockActive, isActive);
    attributesOf(*this).setRG_BlockActive(isActive);
}

void CGNavDevCtrl::setRG_UnfulfilledRouteOptions(const CNavRouteOption &options)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGUnfulfilledRouteOptions, options.toString().c_str());
    attributesOf(*this).setRG_UnfulfilledRouteOptions(options);
}

void CGNavDevCtrl::setRG_ISZPositionToManeuver(const CGNavDevPositionToManeuver &position)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGISZPositionToManeuver, position.toString().c_str());
    attributesOf(*this).setRG_ISZPositionToManeuver(position);
}

void CGNavDevCtrl::setRG_SignpostDescription(const CGNavDevSignpost &signpost)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGSignpostDescription, signpost.toString().c_str());
    attributesOf(*this).setRG_SignpostDescription(signpost);
}

void CGNavDevCtrl::setRG_RerouteInformation(const CGNavDevRerouteInformation &information)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGRerouteInformation, toString(information).c_str());
    attributesOf(*this).setRG_RerouteInformation(information);
}

void CGNavDevCtrl::setRG_DistanceInformation(const CGNavDevDistanceInformation &information)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGDistanceInformation, toString(information).c_str());
    attributesOf(*this).setRG_DistanceInformation(information);
}

void CGNavDevCtrl::setRRD_Active(int isActive)
{
    CHBTrace trace(&traceRRDAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRRDActive, isActive);
    attributesOf(*this).setRRD_Active(isActive);
}

void CGNavDevCtrl::setRRD_CalculatedInfo(const CGNavDevRouteDistance &distance)
{
    CHBTrace trace(&traceRRDAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRRDCalculatedInfo, distance.toString().c_str());
    attributesOf(*this).setRRD_CalculatedInfo(distance);
}

void CGNavDevCtrlAttributes::setETC_DemoModeState(int state)
{
    CHBTrace trace(&traceETCAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setETCDemoModeState, state);
    attributesOf(*this).setETC_DemoModeState(state);
}

void CGNavDevCtrl::setETC_TestStartPosition(const CNavLocation &location)
{
    CHBTrace trace(&traceETCAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setETCTestStartPosition, location.toString().c_str());
    attributesOf(*this).setETC_TestStartPosition(location);
}

void CGNavDevCtrl::setETC_TestRoute(const CNavRoute &route)
{
    CHBTrace trace(&traceETCAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setETCTestRoute, route.toString().c_str());
    attributesOf(*this).setETC_TestRoute(route);
}

void CGNavDevCtrl::setDISK_DatabaseAccess(int isBusy)
{
    CHBTrace trace(&traceDISKAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setDISKDatabaseAccess, isBusy);
    attributesOf(*this).setDISK_DatabaseAccess(isBusy);
}

void CGNavDevCtrl::setAFA_Muted(int isMuted)
{
    CHBTrace trace(&traceAFAAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setAFAMuted, isMuted);
    attributesOf(*this).setAFA_Muted(isMuted);
}

void CGNavDevCtrl::setAFA_Speaking(int isSpeaking)
{
    CHBTrace trace(&traceAFAAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setAFASpeaking, isSpeaking);
    attributesOf(*this).setAFA_Speaking(isSpeaking);
}

void CGNavDevCtrl::setAFA_RequestAudio(int isRequested)
{
    CHBTrace trace(&traceAFAAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setAFARequestAudio, isRequested);
    attributesOf(*this).setAFA_RequestAudio(isRequested);
}

void CGNavDevCtrl::setSO_PosPosition(const CNavPosition &position)
{
    CHBTrace trace(&traceSOAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setSOPosPosition, toString(position).c_str());
    attributesOf(*this).setSO_PosPosition(position);
}

void CGNavDevCtrl::setSO_PosPositionDescription(const CNavLocation &location)
{
    CHBTrace trace(&traceSOAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setSOPosPositionDescription, location.toString().c_str());
    attributesOf(*this).setSO_PosPositionDescription(location);
}

void CGNavDevCtrl::setSO_PosPositionAttributes(const CGNavDevPositionAttributes &attributes)
{
    CHBTrace trace(&traceSOAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setSOPosPositionAttributes, attributes.toString().c_str());
    attributesOf(*this).setSO_PosPositionAttributes(attributes);
}

void CGNavDevCtrl::setVER_VersionIds(const CGNavDevVersionIds &ids)
{
    CHBTrace trace(&traceVERAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setVERVersionIds, toString(ids).c_str());
    attributesOf(*this).setVER_VersionIds(ids);
}

void CGNavDevCtrlAttributes::setRT_CurrentDestinationAttributeIndexL1(int index)
{
    CHBTrace trace(&traceRTAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRTCurrentDestinationAttributeIndexL1, index);
    attributesOf(*this).setRT_CurrentDestinationAttributeIndexL1(index);
}

void CGNavDevCtrlAttributes::setRT_CurrentDestinationDistanceL1(int distance)
{
    CHBTrace trace(&traceRTAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRTCurrentDestinationDistanceL1, distance);
    attributesOf(*this).setRT_CurrentDestinationDistanceL1(distance);
}

void CGNavDevCtrlAttributes::setRT_CurrentStreetIndex(int index)
{
    CHBTrace trace(&traceRTAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRTCurrentStreetIndex, index);
    attributesOf(*this).setRT_CurrentStreetIndex(index);
}

void CGNavDevCtrlAttributes::setRT_CurrentStreetDistance(int distance)
{
    CHBTrace trace(&traceRTAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRTCurrentStreetDistance, distance);
    attributesOf(*this).setRT_CurrentStreetDistance(distance);
}

void CGNavDevCtrlAttributes::setRT_CurrentStreetSegmentIndex(int index)
{
    CHBTrace trace(&traceRTAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRTCurrentStreetSegmentIndex, index);
    attributesOf(*this).setRT_CurrentStreetSegmentIndex(index);
}

void CGNavDevCtrlAttributes::setRT_CurrentStreetSegmentDistance(int distance)
{
    CHBTrace trace(&traceRTAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRTCurrentStreetSegmentDistance, distance);
    attributesOf(*this).setRT_CurrentStreetSegmentDistance(distance);
}

void CGNavDevCtrl::setWP_TrailMemoryUtilization(const CGNavDevTrailMemoryUtilization &utilization)
{
    CHBTrace trace(&traceWPAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setWPTrailMemoryUtilization, utilization.toString().c_str());
    attributesOf(*this).setWP_TrailMemoryUtilization(utilization);
}

void CGNavDevCtrl::setWP_DistanceToBaseline(const CGNavDevDistanceToBaseline &distance)
{
    CHBTrace trace(&traceWPAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setWPDistanceToBaseline, distance.toString().c_str());
    attributesOf(*this).setWP_DistanceToBaseline(distance);
}

void CGNavDevCtrl::setWP_DirectionToWaypoint(const CGNavDevDirectionToWaypoint &direction)
{
    CHBTrace trace(&traceWPAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setWPDirectionToWaypoint, direction.toString().c_str());
    attributesOf(*this).setWP_DirectionToWaypoint(direction);
}

void CGNavDevCtrl::setWP_TrackpointMode(const CGNavDevTrackpointMode &mode)
{
    CHBTrace trace(&traceWPAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setWPTrackpointMode, toString(mode).c_str());
    attributesOf(*this).setWP_TrackpointMode(mode);
}
