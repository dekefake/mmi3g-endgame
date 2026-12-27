/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-cse-skip-blocks -fno-optimize-sibling-calls -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN14CNavStringListD1Ev=0x0804d4b0 _ZN15CNavRouteOptionC1ERKS_=0x0833d0b8 _ZN14CNavRoutePointC1ERK19CNavLocationDetailsRK15CNavRouteOptioni=0x0833f648 _ZN14CNavRoutePointD1Ev=0x0833f620 _ZN9CNavRouteC1ERK14CNavRoutePoint=0x0833ef78 _ZN17CGNavAppRouteListC1Ev=0x0813bdbc _ZN17CGNavAppRouteListC1ERKS_=0x0813d89c _ZN17CGNavAppRouteListD1Ev=0x0813b55c _ZN13CGNavAppRouteC1ERK9CNavRoute=0x083362b4 _ZN13CGNavAppRouteD1Ev=0x08335d0c _ZN18CNavNumberedRoutesC1Ev=0x08132e50 _ZN18CNavNumberedRoutesD1Ev=0x08131060 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN12CNavLocationC1EPK13SNavLDElement=0x0834433c _ZN12CNavLocationC1ERKS_=0x08343194 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN12CNavLocationD1Ev=0x080ff20c _ZN10CNavGeoPosC1Ev=0x08340410 _ZN10CNavGeoPosD1Ev=0x0834043a _ZN15CNavRouteOptionC1Ev=0x0833d098 _ZN15CNavRouteOptionC1Ei=0x0833d210 _ZN15CNavRouteOptionD1Ev=0x0833d48c _ZN17CNavLocationEntryC1Ev=0x08340884 _ZN17CNavLocationEntryD1Ev=0x08340920 _ZN19CNavLocationDetailsC1ERK12CNavLocationRK9CHBString=0x08345384 _ZN19CNavLocationDetailsC1ERKS_=0x083453cc _ZN19CNavLocationDetailsC1Ev=0x08345418 _ZN19CNavLocationDetailsD1Ev=0x08112304 _ZN9CNavRouteC1ERKS_=0x0833ee94 _ZN9CNavRouteC1Ev=0x0833eed4 _ZN9CNavRouteD1Ev=0x0833edd4 _ZN9CNavRouteC1ERK19CNavLocationDetailsRK15CNavRouteOption=0x0833ef10 */
#include "CGNavAppStateMachines.h"
#include "CSGNavEvents.h"

#define TRACE_DEBUG(args)                                                                                              \
    do {                                                                                                               \
        if (trace.isEnabled(64))                                                                                       \
            trace.debug args;                                                                                          \
    } while (0)

#define NAV_CHECK_RESULT(event, nop, invalid, dataInvalid, requestError, requestBusy)                                  \
    switch ((event).m_resultType) {                                                                                    \
    case RESULT_NOP:                                                                                                   \
        trace.warning(nop);                                                                                            \
        break;                                                                                                         \
    case RESULT_INVALID:                                                                                               \
        trace.warning(invalid);                                                                                        \
        break;                                                                                                         \
    case RESULT_DATA_INVALID:                                                                                          \
        trace.warning(dataInvalid);                                                                                    \
        break;                                                                                                         \
    case RESULT_REQUEST_ERROR:                                                                                         \
        trace.warning(requestError);                                                                                   \
        break;                                                                                                         \
    case RESULT_REQUEST_BUSY:                                                                                          \
        trace.warning(requestBusy);                                                                                    \
        break;                                                                                                         \
    }

#define NAV_CHECK_STATE(state, text)                                                                                   \
    if ((state) != NAV_STATE_VALID)                                                                                    \
        trace.warning(text);

enum {
    RESULT_NOP = 0,
    RESULT_INVALID = 513,
    RESULT_DATA_INVALID = 515,
    RESULT_REQUEST_ERROR = 516,
    RESULT_REQUEST_BUSY = 517
};

extern const char s_empty[] __asm__("s_093f6d08");
extern const char s_getDetailsResultNop[] __asm__("s_093f7348");
extern const char s_getDetailsResultInvalid[] __asm__("s_093f738c");
extern const char s_getDetailsResultDataInvalid[] __asm__("s_093f73d4");
extern const char s_getDetailsResultRequestError[] __asm__("s_093f7420");
extern const char s_getDetailsResultRequestBusy[] __asm__("s_093f746c");
extern const char s_transformResultNop[] __asm__("s_093f7520");
extern const char s_transformResultInvalid[] __asm__("s_093f7578");
extern const char s_transformResultDataInvalid[] __asm__("s_093f75d4");
extern const char s_transformResultRequestError[] __asm__("s_093f7634");
extern const char s_transformResultRequestBusy[] __asm__("s_093f7698");
extern const char s_routeCalculateStateResultNop[] __asm__("s_093f7714");
extern const char s_routeCalculateStateResultInvalid[] __asm__("s_093f775c");
extern const char s_routeCalculateStateResultDataInvalid[] __asm__("s_093f77a8");
extern const char s_routeCalculateStateResultRequestError[] __asm__("s_093f77f8");
extern const char s_routeCalculateStateResultRequestBusy[] __asm__("s_093f7848");
extern const char s_routeHandleResultNop[] __asm__("s_093f78c4");
extern const char s_routeHandleResultInvalid[] __asm__("s_093f7904");
extern const char s_routeHandleResultDataInvalid[] __asm__("s_093f7948");
extern const char s_routeHandleResultRequestError[] __asm__("s_093f7990");
extern const char s_routeHandleResultRequestBusy[] __asm__("s_093f79d8");
extern const char s_waysResultNop[] __asm__("s_093f7a20");
extern const char s_waysResultInvalid[] __asm__("s_093f7a58");
extern const char s_waysResultDataInvalid[] __asm__("s_093f7a94");
extern const char s_waysResultRequestError[] __asm__("s_093f7ad4");
extern const char s_waysResultRequestBusy[] __asm__("s_093f7b18");
extern const char s_couldNotReadResultCode[] __asm__("s_093f74b8");
extern const char s_couldNotReadLd[] __asm__("s_093f74e4");
extern const char s_receivedDetailLD[] __asm__("s_093f7508");
extern const char s_receivedTransformLd[] __asm__("s_093f76f8");
extern const char s_couldNotReadRouteCalculateState[] __asm__("s_093f70d4");
extern const char s_receivedCalcError[] __asm__("s_093f7898");
extern const char s_couldNotReadRouteHandle[] __asm__("s_093f70a4");
extern const char s_couldNotReadWays[] __asm__("s_093f7b58");
extern const char s_waysDeleted[] __asm__("s_093f7b80");
extern const char s_calculationHasCreatedTrip1[] __asm__("s_093f7b98");
extern const char s_calculationHasCreatedTrip2[] __asm__("s_093f7bb8");
extern const CHBTraceInfo traceStatemachineRI __asm__("d_09a6db04");

inline CNavLocationDetails CGNavAppRISM::mergeWithDescription(const CNavLocation &location,
                                                              const CNavLocation &details) const
{
    return mergeLocations(m_location.getDescription(), location, details, m_isTransformed);
}

void CGNavAppRISM::processNavEvent(const CNavCtrlEvent &event)
{
    CHBTrace trace(&traceStatemachineRI);
    if (event.m_id == 0x80000003)
        NAV_CHECK_RESULT(event, s_getDetailsResultNop, s_getDetailsResultInvalid, s_getDetailsResultDataInvalid,
                         s_getDetailsResultRequestError, s_getDetailsResultRequestBusy);
    if (event.m_id == 0x80000003) {
        m_isBusy = 0;
        int state;
        unsigned result = m_ctrl->getNav()->getResultCode(state);
        NAV_CHECK_STATE(state, s_couldNotReadResultCode)
        if (state == NAV_STATE_VALID) {
            if (result) {
                m_ctrl->sendRI_Result(52, 1);
            } else {
                int state;
                const CNavLocation &details = m_ctrl->getNav()->getLI_LocationDetails(state);
                NAV_CHECK_STATE(state, s_couldNotReadLd)
                if (state == NAV_STATE_VALID) {
                    TRACE_DEBUG((s_receivedDetailLD, details.toString().c_str()));
                    m_hasLocation = 1;
                    CHBString title = m_location.getTitle();
                    m_location = mergeWithDescription(details, CNavLocation());
                    m_location.setTitle(title);
                    m_ctrl->setRI_Location(m_location);
                    m_ctrl->sendRI_Result(52, result);
                }
            }
        }
        return;
    }
    if (event.m_id == 0x8000000a)
        NAV_CHECK_RESULT(event, s_transformResultNop, s_transformResultInvalid, s_transformResultDataInvalid,
                         s_transformResultRequestError, s_transformResultRequestBusy);
    if (event.m_id == 0x8000000a) {
        m_isBusy = 0;
        int state;
        unsigned result = m_ctrl->getNav()->getResultCode(state);
        NAV_CHECK_STATE(state, s_couldNotReadResultCode)
        if (state == NAV_STATE_VALID) {
            if (result) {
                m_ctrl->sendRI_Result(52, 1);
            } else {
                int state;
                CNavLocation location(m_ctrl->getNav()->getLI_LocationDetails(state));
                NAV_CHECK_STATE(state, s_couldNotReadLd)
                if (state == NAV_STATE_VALID) {
                    const CNavLocation &ld = location;
                    TRACE_DEBUG((s_receivedTransformLd, ld.toString().c_str()));
                    m_isBusy = 1;
                    CHBString text;
                    if (location.getStreet(text) && !location.getHouseNumber(text))
                        location.addDetail(CHBString());
                    m_location = CNavLocationDetails(location, s_empty);
                    m_ctrl->getNav()->requestLI_GetDetails(this, location);
                }
            }
        }
        return;
    }
    if (event.m_id == 0xc0000038) {
        NAV_CHECK_RESULT(event, s_routeCalculateStateResultNop, s_routeCalculateStateResultInvalid,
                         s_routeCalculateStateResultDataInvalid, s_routeCalculateStateResultRequestError,
                         s_routeCalculateStateResultRequestBusy);
        int state;
        int calculateState = m_ctrl->getNav()->getRG_RouteCalculateState(state);
        NAV_CHECK_STATE(state, s_couldNotReadRouteCalculateState)
        if (state == NAV_STATE_VALID) {
            if (calculateState == 3) {
                trace.warning(s_receivedCalcError);
                setPendingRouteState(4);
                processCalculationState();
            }
            return;
        }
    }
    if (event.m_id == 0xc0000037) {
        NAV_CHECK_RESULT(event, s_routeHandleResultNop, s_routeHandleResultInvalid, s_routeHandleResultDataInvalid,
                         s_routeHandleResultRequestError, s_routeHandleResultRequestBusy);
        int state;
        int routeHandle = m_ctrl->getNav()->getRG_RouteHandle(state);
        NAV_CHECK_STATE(state, s_couldNotReadRouteHandle)
        if (state == NAV_STATE_VALID) {
            if (m_ctrl->getStub().m_ricStatus.get() == 1 && routeHandle > 0) {
                CGNavAppRouteList routes(m_ctrl->getStub().m_ricRoutes.get());
                int index = m_ctrl->getStub().m_ricCurrentRouteIndex.get();
                if (index < routes.count() && routeHandle != routes.at(index).m_routeHandle) {
                    routes.at(index).m_routeHandle = routeHandle;
                    m_ctrl->setRIC_Routes(routes);
                }
            }
            return;
        }
    }
    if (event.m_id == 0xc0000035) {
        NAV_CHECK_RESULT(event, s_waysResultNop, s_waysResultInvalid, s_waysResultDataInvalid, s_waysResultRequestError,
                         s_waysResultRequestBusy);
        int state;
        const CGNavAppRouteEventList &ways = m_ctrl->getNav()->getRT2_Ways(state);
        NAV_CHECK_STATE(state, s_couldNotReadWays)
        if (state == NAV_STATE_VALID) {
            if (ways.count() == 0 && m_state == 1) {
                TRACE_DEBUG((s_waysDeleted));
                if (m_ctrl->getStub().m_ricRoutes.value().count() > 0) {
                    const CNavRoute &route = m_ctrl->getStub().m_ricRoutes.value().at(0).m_route;
                    m_ctrl->getNav()->requestRG_CalculateRoute(route, 1, 0);
                    setState(2);
                } else {
                    setState(0);
                }
                return;
            }
            int state;
            int routeHandle = m_ctrl->getNav()->getRG_RouteHandle(state);
            NAV_CHECK_STATE(state, s_couldNotReadRouteHandle)
            if (state == NAV_STATE_VALID) {
                int leg = 0;
                int lastHandle = 0;
                CGNavAppRouteList routes(m_ctrl->getStub().m_ricRoutes.get());
                for (int i = 0; i < ways.count(); i++) {
                    if (ways.at(i).m_routeHandle == routeHandle) {
                        if (m_state == 3) {
                            TRACE_DEBUG((s_calculationHasCreatedTrip1));
                            setState(0);
                            stopCalculation();
                            return;
                        } else if (m_state != 1) {
                            TRACE_DEBUG((s_calculationHasCreatedTrip2));
                            setState(0);
                        }
                    }
                }
                for (int i = 0; i < ways.count(); i++) {
                    leg++;
                    if (ways.at(i).m_routeHandle != lastHandle) {
                        lastHandle = ways.at(i).m_routeHandle;
                        leg = 0;
                    }
                    if (ways.at(i).m_isCalculated) {
                        if (ways.at(i).isPending()) {
                            if (ways.at(i).isValid()) {
                                const CGNavAppRouteEvent &way = ways.at(i);
                                updateRouteInList(routes, lastHandle, leg, 3, way);
                            } else {
                                const CGNavAppRouteEvent &way = ways.at(i);
                                updateRouteInList(routes, lastHandle, leg, 4, way);
                            }
                        } else {
                            const CGNavAppRouteEvent &way = ways.at(i);
                            updateRouteInList(routes, lastHandle, leg, 2, way);
                        }
                    } else {
                        if (ways.at(i).isValid()) {
                            const CGNavAppRouteEvent &way = ways.at(i);
                            updateRouteInList(routes, lastHandle, leg, 1, way);
                        } else {
                            const CGNavAppRouteEvent &way = ways.at(i);
                            updateRouteInList(routes, lastHandle, leg, 4, way);
                        }
                    }
                }
                m_ctrl->setRIC_Routes(routes);
                processCalculationState();
                return;
            }
            return;
        }
    }
}
