/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGNavAppCtrl.h"
#include "CSGNavEvents.h"

extern const char s_nop_ETC_SetACLineCommandResult[] __asm__("s_093ed514");
extern const char s_invalid_ETC_SetACLineCommandResult[] __asm__("s_093ed560");
extern const char s_dataInvalid_ETC_SetACLineCommandResult[] __asm__("s_093ed5b0");
extern const char s_requestError_ETC_SetACLineCommandResult[] __asm__("s_093ed604");
extern const char s_requestBusy_ETC_SetACLineCommandResult[] __asm__("s_093ed658");
extern const char s_couldNotRead_ACAnswer[] __asm__("s_093ed6ac");
extern const char s_warningUnprocessedEventEventId[] __asm__("s_093ed6d4");
extern const CHBTraceInfo traceBaseCGNavAppCtrl __asm__("d_09a6cf28");

void CGNavAppCtrl::processEvent(const CNavCtrlEvent &event)
{
    CHBTrace trace(&traceBaseCGNavAppCtrl);
    if (event.m_id == 0x80000010) {
        WARN_FAILED_NAV_RESULT(event, trace, s_nop_ETC_SetACLineCommandResult, s_invalid_ETC_SetACLineCommandResult, s_dataInvalid_ETC_SetACLineCommandResult, s_requestError_ETC_SetACLineCommandResult, s_requestBusy_ETC_SetACLineCommandResult)
    }
    if (event.m_id == 0x80000010) {
        int state;
        const CHBString &answer = m_nav->getETC_ACAnswer(state);
        if (state != 2)
            trace.warning(s_couldNotRead_ACAnswer);
        if (state == 2)
            sendETC_SendACLineCommandResult(answer);
        return;
    } else {
        trace.warning(s_warningUnprocessedEventEventId, event.m_id);
    }
}

void CGNavAppCtrl::updateOptions(int changed)
{
    m_onOff->processEvent(changed);
    m_recentRoutes->processEvent(changed);
    m_routeGuidance->processEvent(changed);
    m_routeInfo->processEvent(changed);
    m_locationInput->processEvent(changed);
    m_poiInput->processEvent(changed);
    m_speechOutput->processEvent(changed);
    m_etc->processEvent(changed);
    m_client->processEvent(changed);
    m_lastDestinations->processEvent(changed);
    for (int i = 0; i < m_clients.count(); i++) {
        if (m_clients.at(i))
            m_clients.at(i)->processEvent(changed);
    }
}
