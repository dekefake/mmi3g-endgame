/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 */
#include "CGNavAppCtrl.h"

extern const char s_setDMRecentRoutesList[] __asm__("s_093f0ad8");
extern const char s_format[] __asm__("s_093f0af4");
extern const char s_setDMLastDestinationsList[] __asm__("s_093f0afc");
extern const char s_setLIAvailableSelectionCriteriaToSize[] __asm__("s_093f0f70");
extern const char s_format2[] __asm__("s_093f0fa0");
extern const char s_setPOIValueListToSizeMHasNextPageMHasPrevPage[] __asm__("s_093f0fac");
extern const char s_setLISPValueListToSizeMHasNextPage[] __asm__("s_093f0fec");
extern const char s_setRGRoadnameListToSize[] __asm__("s_093f1030");
extern const char s_format3[] __asm__("s_093f1050");
extern const char s_setRGMotorwayExitListToSize[] __asm__("s_093f1058");
extern const char s_setRGMajorRoadListToSize[] __asm__("s_093f107c");
extern const char s_setRGIntersectionListToSize[] __asm__("s_093f109c");
extern const char s_setRGManeuverListToSize[] __asm__("s_093f1114");
extern const char s_setRGLaneRecommendationToEmpty[] __asm__("s_093f10c0");
extern const char s_setRGLaneRecommendationTo[] __asm__("s_093f10e4");
extern const char s_lane[] __asm__("s_093f1104");
extern const char s_sendDMLastDestinationsGetAllResultResultCodeDestinationsSize[] __asm__("s_093f0b1c");
extern const char s_idL[] __asm__("s_093f0b68");
extern const char s_receivedDMLastDestinationsReplaceAllDestinationsSize[] __asm__("s_093f0b7c");
extern const char s_warningIgnoredDMLastDestinationsReplaceAll[] __asm__("s_093f0bbc");
extern const char s_sendingErrorDMLastDestinationsReplaceAll[] __asm__("s_093f0bec");
extern const CHBTraceInfo traceInterfaceSGNavAppDMOUT __asm__("d_09a6cee0");
extern const CHBTraceInfo traceInterfaceSGNavAppLIOUT __asm__("d_09a6ceb0");
extern const CHBTraceInfo traceInterfaceSGNavAppPOIOUT __asm__("d_09a6ce80");
extern const CHBTraceInfo traceInterfaceSGNavAppRGOUT __asm__("d_09a6ce38");
extern const CHBTraceInfo traceInterfaceSGNavAppDMIN __asm__("d_09a6ceec");

void CGNavAppCtrl::setDM_RecentRoutes_List(const CGNavAppTitleList &list)
{
    CHBTrace trace(&traceInterfaceSGNavAppDMOUT);
    trace.info(s_setDMRecentRoutesList);
    for (int i = 0; i < list.count(); i++) {
        if (trace.isEnabled(64))
            trace.debug(s_format, list.at(i).toString().c_str());
    }
    m_stub.setDM_RecentRoutes_List(list);
}

void CGNavAppCtrl::setDM_LastDestinations_List(const CGNavAppTitleList &list)
{
    CHBTrace trace(&traceInterfaceSGNavAppDMOUT);
    trace.info(s_setDMLastDestinationsList);
    for (int i = 0; i < list.count(); i++) {
        if (trace.isEnabled(64))
            trace.debug(s_format, list.at(i).toString().c_str());
    }
    m_stub.setDM_LastDestinations_List(list);
}

void CGNavAppCtrl::setLI_AvailableSelectionCriteria(const CGNavAppCriterionList &list)
{
    CHBTrace trace(&traceInterfaceSGNavAppLIOUT);
    if (trace.isEnabled(64))
        trace.debug(s_setLIAvailableSelectionCriteriaToSize, list.count());
    for (int i = 0; i < list.count(); i++) {
        if (trace.isEnabled(64))
            trace.debug(s_format2, locationElementTypeText(list.at(i)), list.at(i));
    }
    m_stub.setLI_AvailableSelectionCriteria(list);
}

void CGNavAppCtrl::setPOI_ValueList(const CGNavAppValueList &list)
{
    CHBTrace trace(&traceInterfaceSGNavAppPOIOUT);
    if (trace.isEnabled(64))
        trace.debug(s_setPOIValueListToSizeMHasNextPageMHasPrevPage, list.size(), list.hasNextPage(), list.hasPrevPage());
    for (int i = 0; i < list.count(); i++) {
        if (trace.isEnabled(64))
            trace.debug(s_format, list.at(i).toString().c_str());
    }
    m_stub.setPOI_ValueList(list);
}

void CGNavAppCtrl::setLI_SP_ValueList(const CGNavAppValueList &list)
{
    CHBTrace trace(&traceInterfaceSGNavAppLIOUT);
    if (trace.isEnabled(64))
        trace.debug(s_setLISPValueListToSizeMHasNextPage, list.size(), list.hasNextPage(), list.hasPrevPage());
    for (int i = 0; i < list.count(); i++) {
        if (trace.isEnabled(64))
            trace.debug(s_format, list.at(i).toString().c_str());
    }
    m_stub.setLI_SP_ValueList(list);
}

void CGNavAppCtrl::setRG_RoadnameList(const CGNavAppRouteEventList &list)
{
    CHBTrace trace(&traceInterfaceSGNavAppRGOUT);
    if (trace.isEnabled(8)) {
        if (trace.isEnabled(64))
            trace.debug(s_setRGRoadnameListToSize, list.count());
        for (int i = 0; i < list.count(); i++) {
            if (trace.isEnabled(64))
                trace.debug(s_format3, i, list.at(i).toString().c_str());
        }
    }
    m_stub.setRG_RoadnameList(list);
}

void CGNavAppCtrl::setRG_MotorwayExitList(const CGNavAppRouteEventList &list)
{
    CHBTrace trace(&traceInterfaceSGNavAppRGOUT);
    if (trace.isEnabled(8)) {
        if (trace.isEnabled(64))
            trace.debug(s_setRGMotorwayExitListToSize, list.count());
        for (int i = 0; i < list.count(); i++) {
            if (trace.isEnabled(64))
                trace.debug(s_format3, i, list.at(i).toString().c_str());
        }
    }
    m_stub.setRG_MotorwayExitList(list);
}

void CGNavAppCtrl::setRG_MajorRoadList(const CGNavAppRouteEventList &list)
{
    CHBTrace trace(&traceInterfaceSGNavAppRGOUT);
    if (trace.isEnabled(8)) {
        if (trace.isEnabled(64))
            trace.debug(s_setRGMajorRoadListToSize, list.count());
        for (int i = 0; i < list.count(); i++) {
            if (trace.isEnabled(64))
                trace.debug(s_format3, i, list.at(i).toString().c_str());
        }
    }
    m_stub.setRG_MajorRoadList(list);
}

void CGNavAppCtrl::setRG_IntersectionList(const CGNavAppRouteEventList &list)
{
    CHBTrace trace(&traceInterfaceSGNavAppRGOUT);
    if (trace.isEnabled(8)) {
        if (trace.isEnabled(64))
            trace.debug(s_setRGIntersectionListToSize, list.count());
        for (int i = 0; i < list.count(); i++) {
            if (trace.isEnabled(64))
                trace.debug(s_format3, i, list.at(i).toString().c_str());
        }
    }
    m_stub.setRG_IntersectionList(list);
}

void CGNavAppCtrl::setRG_ManeuverList(const CGNavAppManeuverList &list)
{
    CHBTrace trace(&traceInterfaceSGNavAppRGOUT);
    if (trace.isEnabled(8)) {
        if (trace.isEnabled(64))
            trace.debug(s_setRGManeuverListToSize, list.count());
        for (int i = 0; i < list.count(); i++) {
            if (trace.isEnabled(64))
                trace.debug(s_format3, i, list.at(i).toString().c_str());
        }
    }
    m_stub.setRG_ManeuverList(list);
}

void CGNavAppCtrl::setRG_LaneRecommendation(const CGNavAppLaneList &list)
{
    CHBTrace trace(&traceInterfaceSGNavAppRGOUT);
    if (list.count() == 0) {
        trace.info(s_setRGLaneRecommendationToEmpty);
    } else {
        trace.info(s_setRGLaneRecommendationTo);
        for (int i = 0; i < list.count(); i++) {
            if (trace.isEnabled(64))
                trace.debug(s_lane, i, list.at(i).toString().c_str());
        }
    }
    m_stub.setRG_LaneRecommendation(list);
}

void CGNavAppCtrl::sendDM_LastDestinations_GetAllResult(const int &resultCode, const CNavNumberedDestinations &destinations)
{
    CHBTrace trace(&traceInterfaceSGNavAppDMOUT);
    if (trace.isEnabled(64))
        trace.debug(s_sendDMLastDestinationsGetAllResultResultCodeDestinationsSize, resultCode, destinations.count());
    if (trace.isEnabled(8)) {
        for (int i = 0; i < destinations.count(); i++) {
            if (trace.isEnabled(64))
                trace.debug(s_idL, i, destinations.at(i).id(), destinations.at(i).destination().toString().c_str());
        }
    }
    m_stub.sendDM_LastDestinations_GetAllResult(resultCode, destinations);
}

void CGNavAppCtrl::requestDM_LastDestinations_ReplaceAll(const CNavNumberedDestinations &destinations)
{
    CHBTrace trace(&traceInterfaceSGNavAppDMIN);
    if (trace.isEnabled(64))
        trace.debug(s_receivedDMLastDestinationsReplaceAllDestinationsSize, destinations.count());
    if (trace.isEnabled(8)) {
        for (int i = 0; i < destinations.count(); i++) {
            if (trace.isEnabled(64))
                trace.debug(s_idL, i, destinations.at(i).id(), destinations.at(i).destination().toString().c_str());
        }
    }
    if (m_onOff->isReady()) {
        m_lastDestinations->replaceAll(destinations);
    } else {
        trace.warning(s_warningIgnoredDMLastDestinationsReplaceAll);
        trace.warning(s_sendingErrorDMLastDestinationsReplaceAll);
        m_stub.sendError(80);
    }
}
