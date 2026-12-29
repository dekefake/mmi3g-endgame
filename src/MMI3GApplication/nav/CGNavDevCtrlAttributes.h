#ifndef CGNAVDEVCTRLATTRIBUTES_H
#define CGNAVDEVCTRLATTRIBUTES_H

#pragma interface
#include "CGNavDevCtrl.h"

CHBString toString(const CGNavDevValueListStatus &value) __asm__("FUN_08335318");
CHBString toString(const CGNavDevManeuverDistance &value) __asm__("FUN_0834558c");
CHBString toString(const CGNavDevRerouteInformation &value) __asm__("FUN_08338c9c");
CHBString toString(const CGNavDevDistanceInformation &value) __asm__("FUN_083356d4");
CHBString toString(const CNavPosition &value) __asm__("FUN_0833c8c4");
CHBString toString(const CGNavDevVersionIds &value) __asm__("FUN_08336688");
CHBString toString(const CGNavDevTrackpointMode &value) __asm__("FUN_08335bb8");

class CGNavDevAttributeStub : public CGNavDevStub {
public:
    void setLI_GetValueListStatus(const CGNavDevValueListStatus &status) __asm__("FUN_081055a4");
    void setRG_DistanceToNextManeuver(const CGNavDevManeuverDistance &distance) __asm__("FUN_081053f4");
    void setRG_NextManeuverDescriptor(const CGManeuverDescriptor &maneuver) __asm__("FUN_081051b4");
    void setRG_NextManeuverDescriptorEx(const CGManeuverDescriptor &maneuver) __asm__("FUN_08105154");
    void setRG_DistanceToNextDestination(int distance) __asm__("FUN_08105454");
    void setRG_AirDistanceToNextDestination(int distance) __asm__("FUN_08105568");
    void setRG_TimeToNextDestination(int time) __asm__("FUN_08104f3c");
    void setRG_TimeToNextDestinationEx(int time) __asm__("FUN_08104f00");
    void setRG_DirectionToNextDestination(int direction) __asm__("FUN_08105490");
    void setRG_BlockActive(int isActive) __asm__("FUN_0810552c");
    void setRG_UnfulfilledRouteOptions(const CNavRouteOption &options) __asm__("FUN_08104e70");
    void setRG_ISZPositionToManeuver(const CGNavDevPositionToManeuver &position) __asm__("FUN_08105334");
    void setRG_SignpostDescription(const CGNavDevSignpost &signpost) __asm__("FUN_08104f78");
    void setRG_RerouteInformation(const CGNavDevRerouteInformation &information) __asm__("FUN_08105094");
    void setRG_DistanceInformation(const CGNavDevDistanceInformation &information) __asm__("FUN_08105394");
    void setRRD_Active(int isActive) __asm__("FUN_08104e34");
    void setRRD_CalculatedInfo(const CGNavDevRouteDistance &distance) __asm__("FUN_08104dd4");
    void setETC_DemoModeState(int state) __asm__("FUN_08105864");
    void setETC_TestStartPosition(const CNavLocation &location) __asm__("FUN_0810571c");
    void setETC_TestRoute(const CNavRoute &route) __asm__("FUN_0810577c");
    void setDISK_DatabaseAccess(int isBusy) __asm__("FUN_08105944");
    void setAFA_Muted(int isMuted) __asm__("FUN_081059f8");
    void setAFA_Speaking(int isSpeaking) __asm__("FUN_08105980");
    void setAFA_RequestAudio(int isRequested) __asm__("FUN_081059bc");
    void setSO_PosPosition(const CNavPosition &position) __asm__("FUN_081048dc");
    void setSO_PosPositionDescription(const CNavLocation &location) __asm__("FUN_0810481c");
    void setSO_PosPositionAttributes(const CGNavDevPositionAttributes &attributes) __asm__("FUN_0810487c");
    void setVER_VersionIds(const CGNavDevVersionIds &ids) __asm__("FUN_0810459c");
    void setRT_CurrentDestinationAttributeIndexL1(int index) __asm__("FUN_08104d98");
    void setRT_CurrentDestinationDistanceL1(int distance) __asm__("FUN_08104c3c");
    void setRT_CurrentStreetIndex(int index) __asm__("FUN_08104d5c");
    void setRT_CurrentStreetDistance(int distance) __asm__("FUN_08104d20");
    void setRT_CurrentStreetSegmentIndex(int index) __asm__("FUN_08104ca8");
    void setRT_CurrentStreetSegmentDistance(int distance) __asm__("FUN_08104ce4");
    void setWP_TrailMemoryUtilization(const CGNavDevTrailMemoryUtilization &utilization) __asm__("FUN_0810469c");
    void setWP_DistanceToBaseline(const CGNavDevDistanceToBaseline &distance) __asm__("FUN_0810475c");
    void setWP_DirectionToWaypoint(const CGNavDevDirectionToWaypoint &direction) __asm__("FUN_081047bc");
    void setWP_TrackpointMode(const CGNavDevTrackpointMode &mode) __asm__("FUN_081046fc");
};

static inline CGNavDevAttributeStub &attributesOf(CGNavDevStub &stub)
{
    return static_cast<CGNavDevAttributeStub &>(stub);
}

class CGNavDevCtrlAttributes : public CGNavDevObject, public CGNavDevStub {
public:
    void setETC_DemoModeState(int state) __asm__("FUN_08d7cd58");
    void setRT_CurrentDestinationAttributeIndexL1(int index) __asm__("FUN_08d7e080");
    void setRT_CurrentDestinationDistanceL1(int distance) __asm__("FUN_08d7e0f4");
    void setRT_CurrentStreetIndex(int index) __asm__("FUN_08d7e168");
    void setRT_CurrentStreetDistance(int distance) __asm__("FUN_08d7e1dc");
    void setRT_CurrentStreetSegmentIndex(int index) __asm__("FUN_08d7e250");
    void setRT_CurrentStreetSegmentDistance(int distance) __asm__("FUN_08d7e2c4");
};

#endif
