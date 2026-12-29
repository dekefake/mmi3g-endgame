/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN12CNavLocationC1Ev=0x08343ed8 _ZN12CNavLocationD1Ev=0x080ff20c */
#include "CGNavAppStateMachines.h"

extern const char s_receivedTimerEvent[] __asm__("s_093f3704");
extern const char s_requestingVicinityDescription[] __asm__("s_093f371c");
extern const char s_updateVicinityDescription[] __asm__("s_093f373c");
extern const char s_stoppingTimer[] __asm__("s_093f3758");
extern const CHBTraceInfo traceStatemachineSO __asm__("d_09a6dad4");

void CGNavAppSOSM::processTimerEvent(const CNavTimerEvent &event)
{
    CHBTrace trace(&traceStatemachineSO);
    if (trace.isEnabled(64))
        trace.debug(s_receivedTimerEvent);
    if (m_interval) {
        if (trace.isEnabled(64))
            trace.debug(s_requestingVicinityDescription);
        CNavLocation anyLocation;
        m_ctrl->getNav()->requestLI_GetVicinityDescription(this, anyLocation, m_requestSignpost, m_optionFlags);
    }
}

void CGNavAppSOSM::updateVicinityDescription(const int &update, const int &interval, const int &requestSignpost, const int &optionFlags)
{
    CHBTrace trace(&traceStatemachineSO);
    if (trace.isEnabled(64))
        trace.debug(s_updateVicinityDescription);
    m_requestSignpost = requestSignpost;
    m_optionFlags = optionFlags;
    if (!update) {
        m_interval = 0;
        if (trace.isEnabled(64))
            trace.debug(s_stoppingTimer);
        m_timer.stop();
    } else {
        m_interval = interval;
        if (!interval) {
            if (trace.isEnabled(64))
                trace.debug(s_stoppingTimer);
            m_timer.stop();
        }
        if (trace.isEnabled(64))
            trace.debug(s_requestingVicinityDescription);
        CNavLocation anyLocation;
        m_ctrl->getNav()->requestLI_GetVicinityDescription(this, anyLocation, m_requestSignpost, m_optionFlags);
    }
}
