/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-optimize-sibling-calls -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN12CNavLocationC1Ev=0x08343ed8 _ZN10CNavGeoPosC1Ev=0x08340410 _ZN10CNavGeoPosD1Ev=0x0834043a _ZN12CNavLocationD1Ev=0x080ff20c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 */
#include "CGNavDevCtrl.h"
#include "CGNavDevLIPrepareRouteSM.h"

extern const char s_everyDestinationsCheckedWriteToInterface[] __asm__("s_0984a4a4");
extern const char s_prepareRouteResult[] __asm__("s_0984a4d4");
extern const char s_destinationAlreadyPreparesOrSoftDestination[] __asm__("s_0984a4ec");
extern const char s_destinationIsWaypointOnlyUseWGS[] __asm__("s_0984a520");
extern const char s_destinationIsATrailCopyToGuidable[] __asm__("s_0984a54c");
extern const char s_destinationIsAWaypointCopyGeoToGuidable[] __asm__("s_0984a578");
extern const char s_destinationNotPreparedWaypointNeedsDetails[] __asm__("s_0984a5ac");
extern const char s_destinationHasANavIdUseIt[] __asm__("s_0984a5e4");
extern const char s_destinationNotPreparedNeedsDetails[] __asm__("s_0984a608");
extern const CHBTraceInfo traceTopicLIPrepareRoute __asm__("d_09d0f818");

void CGNavDevLIPrepareRouteSM::prepareNextPoint()
{
    CHBTrace trace(&traceTopicLIPrepareRoute);
    if (m_index >= m_route.size()) {
        if (trace.isEnabled(64))
            trace.debug(s_everyDestinationsCheckedWriteToInterface);
        if (trace.isEnabled(64))
            trace.debug(s_prepareRouteResult, m_preparedRoute.toString().c_str());
        controller()->responseLI_GetPrepareRoute(0, m_preparedRoute);
        setState(state() & ~(1 << STATE_PREPARING_ROUTE));
    } else {
        m_position.setLatitude(0);
        m_position.setLongitude(0);
        m_route.getPoint(m_index).m_details.getDetails().get(NAV_LD_GEO_POS, m_position);
        CHBString detailsNavId;
        CHBString navId;
        detailsNavId = m_route.getPoint(m_index).m_details.getDetails().readText(NAV_LD_NAV_ID, detailsNavId);
        navId = m_route.getPoint(m_index).getPosition().readText(NAV_LD_NAV_ID, navId);
        if ((m_position.isValid() && !detailsNavId.isEmpty()) || m_route.getPoint(m_index).m_active == POINT_TYPE_SOFT_DESTINATION) {
            if (trace.isEnabled(64))
                trace.debug(s_destinationAlreadyPreparesOrSoftDestination, m_index);
            if (m_route.getPoint(m_index).m_active == POINT_TYPE_WAYPOINT) {
                if (trace.isEnabled(64))
                    trace.debug(s_destinationIsWaypointOnlyUseWGS, m_index);
                CNavLocation location;
                location.set(NAV_LD_GEO_POS, m_position);
                m_preparedRoute.getPoint(m_index).setPosition(location);
            }
            m_index++;
            prepareNextPoint();
        } else {
            CNavGeoPos position;
            if (m_route.getPoint(m_index).getPosition().size() == 1
                && m_route.getPoint(m_index).getPosition().get(NAV_LD_GEO_POS, position)) {
                if (trace.isEnabled(64))
                    trace.debug(s_destinationAlreadyPreparesOrSoftDestination, m_index);
                m_index++;
                prepareNextPoint();
            } else if (m_route.getPoint(m_index).getPosition().size() == 1
                       && m_route.getPoint(m_index).getPosition().at(0).getCriterion() == 281) {
                if (trace.isEnabled(64))
                    trace.debug(s_destinationIsATrailCopyToGuidable, m_index);
                m_preparedRoute.getPoint(m_index).setPosition(m_route.getPoint(m_index).getPosition());
                m_index++;
                prepareNextPoint();
            } else if (m_route.getPoint(m_index).m_active == POINT_TYPE_WAYPOINT) {
                if (m_route.getPoint(m_index).getPosition().get(NAV_LD_GEO_POS, position)) {
                    if (m_position.isValid()) {
                        if (trace.isEnabled(64))
                            trace.debug(s_destinationIsAWaypointCopyGeoToGuidable, m_index);
                        CNavLocation location;
                        location.set(NAV_LD_GEO_POS, m_position);
                        m_preparedRoute.getPoint(m_index).setPosition(location);
                        m_index++;
                        prepareNextPoint();
                    } else {
                        if (trace.isEnabled(64))
                            trace.debug(s_destinationNotPreparedWaypointNeedsDetails, m_index);
                        const CNavLocation &destination = m_route.getPoint(m_index).getPosition();
                        m_detailGet.setLocation(destination);
                        controller()->enqueueCommand(m_detailGet, 0);
                    }
                } else {
                    if (trace.isEnabled(64))
                        trace.debug(s_destinationNotPreparedWaypointNeedsDetails, m_index);
                    const CNavLocation &destination = m_route.getPoint(m_index).getPosition();
                    m_detailGet.setLocation(destination);
                    controller()->enqueueCommand(m_detailGet, 0);
                }
            } else if (!navId.isEmpty()) {
                if (trace.isEnabled(64))
                    trace.debug(s_destinationHasANavIdUseIt, m_index);
                CNavLocation location;
                location.set(NAV_LD_NAV_ID, navId);
                m_preparedRoute.getPoint(m_index).setPosition(location);
                m_index++;
                prepareNextPoint();
            } else {
                if (trace.isEnabled(64))
                    trace.debug(s_destinationNotPreparedNeedsDetails, m_index);
                m_detailGet.setLocation(m_route.getPoint(m_index).getPosition());
                controller()->enqueueCommand(m_detailGet, 0);
            }
        }
    }
}
