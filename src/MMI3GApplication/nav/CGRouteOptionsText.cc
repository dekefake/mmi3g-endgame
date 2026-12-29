/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 */
#include "CGRouteOptions.h"

extern const char empty[] __asm__("d_0948be98");
extern const char dynamicText[] __asm__("s_0948be9c");
extern const char fastText[] __asm__("s_0948bea4");
extern const char shortText[] __asm__("s_0948beac");
extern const char scenicText[] __asm__("s_0948beb4");
extern const char optimalText[] __asm__("s_0948bebc");
extern const char waypointText[] __asm__("s_0948bec8");
extern const char avoidMotorwayText[] __asm__("s_0948bed0");
extern const char excludeMotorwayText[] __asm__("s_0948bed8");
extern const char preferMotorwayText[] __asm__("s_0948bee0");
extern const char avoidTunnelText[] __asm__("s_0948bee8");
extern const char excludeTunnelText[] __asm__("s_0948bef0");
extern const char preferTunnelText[] __asm__("s_0948bef8");
extern const char avoidFerryText[] __asm__("s_0948bf04");
extern const char excludeFerryText[] __asm__("s_0948bf0c");
extern const char preferFerryText[] __asm__("s_0948bf14");
extern const char avoidTollText[] __asm__("s_0948bf20");
extern const char excludeTollText[] __asm__("s_0948bf28");
extern const char preferTollText[] __asm__("s_0948bf30");
extern const char avoidLongRoadTrainText[] __asm__("s_0948bf38");
extern const char excludeLongRoadTrainText[] __asm__("s_0948bf40");
extern const char preferLongRoadTrainText[] __asm__("s_0948bf48");
extern const char avoidSlopeText[] __asm__("s_0948bf54");
extern const char excludeSlopeText[] __asm__("s_0948bf5c");
extern const char preferSlopeText[] __asm__("s_0948bf64");
extern const char avoidVignetteText[] __asm__("s_0948bf70");
extern const char excludeVignetteText[] __asm__("s_0948bf78");
extern const char preferVignetteText[] __asm__("s_0948bf80");
extern const char avoidCarTrainText[] __asm__("s_0948bf8c");
extern const char excludeCarTrainText[] __asm__("s_0948bf94");
extern const char preferCarTrainText[] __asm__("s_0948bf9c");
extern const char avoidTimeDependentText[] __asm__("s_0948bfa4");
extern const char excludeTimeDependentText[] __asm__("s_0948bfac");
extern const char preferTimeDependentText[] __asm__("s_0948bfb4");
extern const char avoidUnpavedText[] __asm__("s_0948bfbc");
extern const char excludeUnpavedText[] __asm__("s_0948bfc4");
extern const char preferUnpavedText[] __asm__("s_0948bfcc");
extern const char avoidBorderText[] __asm__("s_0948bfd8");
extern const char excludeBorderText[] __asm__("s_0948bfe0");
extern const char preferBorderText[] __asm__("s_0948bfe8");
extern const char avoidPedestrianZoneText[] __asm__("s_0948bff4");
extern const char excludePedestrianZoneText[] __asm__("s_0948bffc");
extern const char preferPedestrianZoneText[] __asm__("s_0948c004");
extern const char etaText[] __asm__("s_0948c010");
extern const char destinationCarText[] __asm__("s_0948c018");
extern const char firstAlternativeText[] __asm__("s_0948c020");
extern const char secondAlternativeText[] __asm__("s_0948c028");
extern const char thirdAlternativeText[] __asm__("s_0948c030");
extern const char fourthAlternativeText[] __asm__("s_0948c038");
extern const char trailNearestPointText[] __asm__("s_0948c040");
extern const char trailReverseText[] __asm__("s_0948c048");

CHBString CGRouteOptions::toString() const
{
    CHBString text(empty);
    if (m_isDynamic)
        text.append(CHBString(dynamicText));
    if (m_isFast)
        text.append(CHBString(fastText));
    if (m_isShort)
        text.append(CHBString(shortText));
    if (m_isScenic)
        text.append(CHBString(scenicText));
    if (m_isOptimal)
        text.append(CHBString(optimalText));
    if (m_isWaypoint)
        text.append(CHBString(waypointText));
    if (m_avoidMotorway)
        text.append(CHBString(avoidMotorwayText));
    else if (m_excludeMotorway)
        text.append(CHBString(excludeMotorwayText));
    else if (m_preferMotorway)
        text.append(CHBString(preferMotorwayText));
    if (m_avoidTunnel)
        text.append(CHBString(avoidTunnelText));
    else if (m_excludeTunnel)
        text.append(CHBString(excludeTunnelText));
    else if (m_preferTunnel)
        text.append(CHBString(preferTunnelText));
    if (m_avoidFerry)
        text.append(CHBString(avoidFerryText));
    else if (m_excludeFerry)
        text.append(CHBString(excludeFerryText));
    else if (m_preferFerry)
        text.append(CHBString(preferFerryText));
    if (m_avoidToll)
        text.append(CHBString(avoidTollText));
    else if (m_excludeToll)
        text.append(CHBString(excludeTollText));
    else if (m_preferToll)
        text.append(CHBString(preferTollText));
    if (m_avoidLongRoadTrain)
        text.append(CHBString(avoidLongRoadTrainText));
    else if (m_excludeLongRoadTrain)
        text.append(CHBString(excludeLongRoadTrainText));
    else if (m_preferLongRoadTrain)
        text.append(CHBString(preferLongRoadTrainText));
    if (m_avoidSlope)
        text.append(CHBString(avoidSlopeText));
    else if (m_excludeSlope)
        text.append(CHBString(excludeSlopeText));
    else if (m_preferSlope)
        text.append(CHBString(preferSlopeText));
    if (m_avoidVignette)
        text.append(CHBString(avoidVignetteText));
    else if (m_excludeVignette)
        text.append(CHBString(excludeVignetteText));
    else if (m_preferVignette)
        text.append(CHBString(preferVignetteText));
    if (m_avoidCarTrain)
        text.append(CHBString(avoidCarTrainText));
    else if (m_excludeCarTrain)
        text.append(CHBString(excludeCarTrainText));
    else if (m_preferCarTrain)
        text.append(CHBString(preferCarTrainText));
    if (m_avoidTimeDependent)
        text.append(CHBString(avoidTimeDependentText));
    else if (m_excludeTimeDependent)
        text.append(CHBString(excludeTimeDependentText));
    else if (m_preferTimeDependent)
        text.append(CHBString(preferTimeDependentText));
    if (m_avoidUnpaved)
        text.append(CHBString(avoidUnpavedText));
    else if (m_excludeUnpaved)
        text.append(CHBString(excludeUnpavedText));
    else if (m_preferUnpaved)
        text.append(CHBString(preferUnpavedText));
    if (m_avoidBorder)
        text.append(CHBString(avoidBorderText));
    else if (m_excludeBorder)
        text.append(CHBString(excludeBorderText));
    else if (m_preferBorder)
        text.append(CHBString(preferBorderText));
    if (m_avoidPedestrianZone)
        text.append(CHBString(avoidPedestrianZoneText));
    else if (m_excludePedestrianZone)
        text.append(CHBString(excludePedestrianZoneText));
    else if (m_preferPedestrianZone)
        text.append(CHBString(preferPedestrianZoneText));
    if (m_useEta)
        text.append(CHBString(etaText));
    if (m_useDestinationCar)
        text.append(CHBString(destinationCarText));
    if (m_isFirstAlternative)
        text.append(CHBString(firstAlternativeText));
    if (m_isSecondAlternative)
        text.append(CHBString(secondAlternativeText));
    if (m_isThirdAlternative)
        text.append(CHBString(thirdAlternativeText));
    if (m_isFourthAlternative)
        text.append(CHBString(fourthAlternativeText));
    if (m_isTrailNearestPoint)
        text.append(CHBString(trailNearestPointText));
    if (m_isTrailReverse)
        text.append(CHBString(trailReverseText));
    return text.trim();
}
