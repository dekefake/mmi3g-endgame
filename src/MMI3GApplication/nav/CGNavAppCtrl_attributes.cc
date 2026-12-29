/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 */
#include "CGNavAppCtrlAttributes.h"

extern const CHBTraceInfo traceETCAttributes __asm__("d_09a6cec8");
extern const CHBTraceInfo traceLIAttributes __asm__("d_09a6ceb0");
extern const CHBTraceInfo tracePOIAttributes __asm__("d_09a6ce80");
extern const CHBTraceInfo traceRGAttributes __asm__("d_09a6ce38");
extern const CHBTraceInfo traceRGAttributes2 __asm__("d_09a6ce20");
extern const CHBTraceInfo traceRGAttributes22 __asm__("d_09a6ce14");
extern const CHBTraceInfo traceRIAttributes __asm__("d_09a6ce68");
extern const CHBTraceInfo traceSOAttributes __asm__("d_09a6cdfc");
extern const char s_setETCDefaultRouteOptions[] __asm__("s_093ee0d8");
extern const char s_setLIIsBusy[] __asm__("s_093ee9d0");
extern const char s_setLICurrentLD[] __asm__("s_093ee9e4");
extern const char s_setLIIsStreetNameFirstAvailable[] __asm__("s_093ee9fc");
extern const char s_setLIIsStreetNameInCityAvailable[] __asm__("s_093eea24");
extern const char s_setLIIsValidDestination[] __asm__("s_093eea50");
extern const char s_setLIIsZipCodeStreetListAvailable[] __asm__("s_093eea70");
extern const char s_setLIIsZipCodeTownListAvailable[] __asm__("s_093eea9c");
extern const char s_setLIIsRefinementRequired[] __asm__("s_093eeac4");
extern const char s_setLISPIsActive[] __asm__("s_093eeae8");
extern const char s_setLISPIsFullMatch[] __asm__("s_093eeb54");
extern const char s_setLISPHouseNumberRange[] __asm__("s_093eeb70");
extern const char s_setLISPMultiCriteriaIsActive[] __asm__("s_093eebf4");
extern const char s_setLISPMultiCriteriaIsAmbiguous[] __asm__("s_093eec1c");
extern const char s_setLISPIsUndoAvailable[] __asm__("s_093eec48");
extern const char s_setLISPValueListCount[] __asm__("s_093eec88");
extern const char s_setPOIIsBusy[] __asm__("s_093ef81c");
extern const char s_setPOICurrentLD[] __asm__("s_093ef834");
extern const char s_setPOIDetailLD[] __asm__("s_093ef878");
extern const char s_setPOIIsValidDestination[] __asm__("s_093ef890");
extern const char s_setPOIIsActive[] __asm__("s_093ef8b4");
extern const char s_setPOIIsFullMatch[] __asm__("s_093ef8e8");
extern const char s_setPOIIsSpellable[] __asm__("s_093ef904");
extern const char s_setPOIIsUndoAvailable[] __asm__("s_093ef920");
extern const char s_setPOILocation[] __asm__("s_093ef940");
extern const char s_setPOIValueListCount[] __asm__("s_093ef9a8");
extern const char s_setRGCurrentStreetSignPost[] __asm__("s_093efbe8");
extern const char s_setRGEstimatedTravelTimeOfNextAnnouncement[] __asm__("s_093efc08");
extern const char s_setRGNextManeuverDistance[] __asm__("s_093efd30");
extern const char s_setRGNextManeuverDescriptor[] __asm__("s_093efd54");
extern const char s_setRGNextManeuverDescriptorEx[] __asm__("s_093efd7c");
extern const char s_setRGSignpostDescription[] __asm__("s_093efdd0");
extern const char s_setRGUnfulfilledRouteOptions[] __asm__("s_093efe10");
extern const char s_setRGWPDirecton[] __asm__("s_093efe38");
extern const char s_setRGWPDistanceToBaseline[] __asm__("s_093efe54");
extern const char s_setRILocation[] __asm__("s_093f01b4");
extern const char s_setRIRouteOptions[] __asm__("s_093f01cc");
extern const char s_setSOPosPostion[] __asm__("s_093f05e8");
extern const char s_setSOPosPostionAttributes[] __asm__("s_093f0600");
extern const char s_setSOPosPostionDescription[] __asm__("s_093f0624");

void CGNavAppCtrlAttributes::setETC_DefaultRouteOptions(const CNavRouteOption &options)
{
    CHBTrace trace(&traceETCAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setETCDefaultRouteOptions, options.toString().c_str());
    attributesOf(m_stub).setETC_DefaultRouteOptions(options);
}

void CGNavAppCtrlAttributes::setLI_IsBusy(int value)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLIIsBusy, value);
    attributesOf(m_stub).setLI_IsBusy(value);
}

void CGNavAppCtrlAttributes::setLI_CurrentLD(const CNavLocation &location)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLICurrentLD, location.toString().c_str());
    attributesOf(m_stub).setLI_CurrentLD(location);
}

void CGNavAppCtrlAttributes::setLI_IsStreetNameFirstAvailable(int value)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLIIsStreetNameFirstAvailable, value);
    attributesOf(m_stub).setLI_IsStreetNameFirstAvailable(value);
}

void CGNavAppCtrlAttributes::setLI_IsStreetNameInCityAvailable(int value)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLIIsStreetNameInCityAvailable, value);
    attributesOf(m_stub).setLI_IsStreetNameInCityAvailable(value);
}

void CGNavAppCtrlAttributes::setLI_IsValidDestination(int value)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLIIsValidDestination, value);
    attributesOf(m_stub).setLI_IsValidDestination(value);
}

void CGNavAppCtrlAttributes::setLI_IsZipCodeStreetListAvailable(int value)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLIIsZipCodeStreetListAvailable, value);
    attributesOf(m_stub).setLI_IsZipCodeStreetListAvailable(value);
}

void CGNavAppCtrlAttributes::setLI_IsZipCodeTownListAvailable(int value)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLIIsZipCodeTownListAvailable, value);
    attributesOf(m_stub).setLI_IsZipCodeTownListAvailable(value);
}

void CGNavAppCtrlAttributes::setLI_IsRefinementRequired(int value)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLIIsRefinementRequired, value);
    attributesOf(m_stub).setLI_IsRefinementRequired(value);
}

void CGNavAppCtrlAttributes::setLI_SP_IsActive(int value)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLISPIsActive, value);
    attributesOf(m_stub).setLI_SP_IsActive(value);
}

void CGNavAppCtrlAttributes::setLI_SP_IsFullMatch(int value)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLISPIsFullMatch, value);
    attributesOf(m_stub).setLI_SP_IsFullMatch(value);
}

void CGNavAppCtrlAttributes::setLI_SP_HouseNumberRange(const CNavHouseNumberRange &range)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLISPHouseNumberRange, toString(range).c_str());
    attributesOf(m_stub).setLI_SP_HouseNumberRange(range);
}

void CGNavAppCtrlAttributes::setLI_SP_MultiCriteria_IsActive(int value)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLISPMultiCriteriaIsActive, value);
    attributesOf(m_stub).setLI_SP_MultiCriteria_IsActive(value);
}

void CGNavAppCtrlAttributes::setLI_SP_MultiCriteria_IsAmbiguous(int value)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLISPMultiCriteriaIsAmbiguous, value);
    attributesOf(m_stub).setLI_SP_MultiCriteria_IsAmbiguous(value);
}

void CGNavAppCtrlAttributes::setLI_SP_IsUndoAvailable(int value)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLISPIsUndoAvailable, value);
    attributesOf(m_stub).setLI_SP_IsUndoAvailable(value);
}

void CGNavAppCtrlAttributes::setLI_SP_ValueListCount(int value)
{
    CHBTrace trace(&traceLIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setLISPValueListCount, value);
    attributesOf(m_stub).setLI_SP_ValueListCount(value);
}

void CGNavAppCtrlAttributes::setPOI_IsBusy(int isBusy)
{
    CHBTrace trace(&tracePOIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setPOIIsBusy, isBusy);
    attributesOf(m_stub).setPOI_IsBusy(isBusy);
}

void CGNavAppCtrlAttributes::setPOI_CurrentLD(const CNavLocation &location)
{
    CHBTrace trace(&tracePOIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setPOICurrentLD, location.toString().c_str());
    attributesOf(m_stub).setPOI_CurrentLD(location);
}

void CGNavAppCtrlAttributes::setPOI_DetailLD(const CNavLocation &location)
{
    CHBTrace trace(&tracePOIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setPOIDetailLD, location.toString().c_str());
    attributesOf(m_stub).setPOI_DetailLD(location);
}

void CGNavAppCtrlAttributes::setPOI_IsValidDestination(int isValidDestination)
{
    CHBTrace trace(&tracePOIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setPOIIsValidDestination, isValidDestination);
    attributesOf(m_stub).setPOI_IsValidDestination(isValidDestination);
}

void CGNavAppCtrlAttributes::setPOI_IsActive(int value)
{
    CHBTrace trace(&tracePOIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setPOIIsActive, value);
    attributesOf(m_stub).setPOI_IsActive(value);
}

void CGNavAppCtrlAttributes::setPOI_IsFullMatch(int isFullMatch)
{
    CHBTrace trace(&tracePOIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setPOIIsFullMatch, isFullMatch);
    attributesOf(m_stub).setPOI_IsFullMatch(isFullMatch);
}

void CGNavAppCtrlAttributes::setPOI_IsSpellable(int isSpellable)
{
    CHBTrace trace(&tracePOIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setPOIIsSpellable, isSpellable);
    attributesOf(m_stub).setPOI_IsSpellable(isSpellable);
}

void CGNavAppCtrlAttributes::setPOI_IsUndoAvailable(int isUndoAvailable)
{
    CHBTrace trace(&tracePOIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setPOIIsUndoAvailable, isUndoAvailable);
    attributesOf(m_stub).setPOI_IsUndoAvailable(isUndoAvailable);
}

void CGNavAppCtrlAttributes::setPOI_Location(const CNavLocationDetails &location)
{
    CHBTrace trace(&tracePOIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setPOILocation, location.toString().c_str());
    attributesOf(m_stub).setPOI_Location(location);
}

void CGNavAppCtrlAttributes::setPOI_ValueListCount(int count)
{
    CHBTrace trace(&tracePOIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setPOIValueListCount, count);
    attributesOf(m_stub).setPOI_ValueListCount(count);
}

void CGNavAppCtrlAttributes::setRG_CurrentStreetSignPost(const CNavSignpost &signpost)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGCurrentStreetSignPost, signpost.toString().c_str());
    attributesOf(m_stub).setRG_CurrentStreetSignPost(signpost);
}

void CGNavAppCtrlAttributes::setRG_EstimatedTravelTimeOfNextAnnouncement(const CNavAnnouncementTime &value)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGEstimatedTravelTimeOfNextAnnouncement, toString(value).c_str());
    attributesOf(m_stub).setRG_EstimatedTravelTimeOfNextAnnouncement(value);
}

void CGNavAppCtrlAttributes::setRG_NextManeuver_Distance(const CNavManeuverDistance &value)
{
    CHBTrace trace(&traceRGAttributes2);
    if (trace.isEnabled(64))
        trace.debug(s_setRGNextManeuverDistance, toString(value).c_str());
    attributesOf(m_stub).setRG_NextManeuver_Distance(value);
}

void CGNavAppCtrlAttributes::setRG_NextManeuver_Descriptor(const CNavManeuverDescriptor &value)
{
    CHBTrace trace(&traceRGAttributes2);
    if (trace.isEnabled(64))
        trace.debug(s_setRGNextManeuverDescriptor, toString(value).c_str());
    attributesOf(m_stub).setRG_NextManeuver_Descriptor(value);
}

void CGNavAppCtrlAttributes::setRG_NextManeuver_DescriptorEx(const CNavManeuverDescriptorEx &value)
{
    CHBTrace trace(&traceRGAttributes2);
    if (trace.isEnabled(64))
        trace.debug(s_setRGNextManeuverDescriptorEx, toString(value).c_str());
    attributesOf(m_stub).setRG_NextManeuver_DescriptorEx(value);
}

void CGNavAppCtrlAttributes::setRG_SignpostDescription(const CNavSignpost &value)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGSignpostDescription, value.toString().c_str());
    attributesOf(m_stub).setRG_SignpostDescription(value);
}

void CGNavAppCtrlAttributes::setRG_UnfulfilledRouteOptions(const CNavRouteOption &value)
{
    CHBTrace trace(&traceRGAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRGUnfulfilledRouteOptions, value.toString().c_str());
    attributesOf(m_stub).setRG_UnfulfilledRouteOptions(value);
}

void CGNavAppCtrlAttributes::setRG_WP_Directon(const unsigned char &value)
{
    CHBTrace trace(&traceRGAttributes22);
    if (trace.isEnabled(64))
        trace.debug(s_setRGWPDirecton, directionText(value).c_str());
    attributesOf(m_stub).setRG_WP_Directon(value);
}

void CGNavAppCtrlAttributes::setRG_WP_DistanceToBaseline(const int &value)
{
    CHBTrace trace(&traceRGAttributes22);
    if (trace.isEnabled(64))
        trace.debug(s_setRGWPDistanceToBaseline, distanceText(value).c_str());
    attributesOf(m_stub).setRG_WP_DistanceToBaseline(value);
}

void CGNavAppCtrlAttributes::setRI_Location(const CNavLocationDetails &location)
{
    CHBTrace trace(&traceRIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRILocation, location.toString().c_str());
    attributesOf(m_stub).setRI_Location(location);
}

void CGNavAppCtrlAttributes::setRI_RouteOptions(const CNavRouteOption &options)
{
    CHBTrace trace(&traceRIAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setRIRouteOptions, options.toString().c_str());
    attributesOf(m_stub).setRI_RouteOptions(options);
}

void CGNavAppCtrlAttributes::setSO_PosPostion(const CNavPosition &position)
{
    CHBTrace trace(&traceSOAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setSOPosPostion, toString(position).c_str());
    attributesOf(m_stub).setSO_PosPostion(position);
}

void CGNavAppCtrlAttributes::setSO_PosPostionAttributes(const CNavPositionAttributes &attributes)
{
    CHBTrace trace(&traceSOAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setSOPosPostionAttributes, toString(attributes).c_str());
    attributesOf(m_stub).setSO_PosPostionAttributes(attributes);
}

void CGNavAppCtrlAttributes::setSO_PosPostionDescription(const CNavLocation &description)
{
    CHBTrace trace(&traceSOAttributes);
    if (trace.isEnabled(64))
        trace.debug(s_setSOPosPostionDescription, description.toString().c_str());
    attributesOf(m_stub).setSO_PosPostionDescription(description);
}
