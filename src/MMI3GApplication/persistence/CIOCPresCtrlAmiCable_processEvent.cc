/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CIOCPresCtrlVersions.h"

extern const CHBTraceInfo traceEvent __asm__("d_09d03598");
extern const char textConnected[] __asm__("s_096bdda8");
extern const char textDisconnected[] __asm__("s_096bddbc");
extern const char textStatus[] __asm__("s_096bddd4");
extern const char textWrongReason[] __asm__("s_096bdde4");
extern const CHBTraceInfo traceConnected __asm__("d_09d0358c");
extern const char textProcessConnected[] __asm__("s_096bdd9c");
extern const CHBTraceInfo traceStatus __asm__("d_09d03574");
extern const char textCable[] __asm__("s_096bdad4");

void CIOCPresCtrlAmiCable::processEvent(const CHBLogDevInfoEvent *event)
{
    CHBTrace trace(&traceEvent);
    switch (event->reason()) {
    case 11:
        trace.info(textConnected);
        processConnected();
        break;
    case 12:
        trace.info(textDisconnected);
        processDisconnected();
        break;
    case 1:
        trace.info(textStatus);
        processStatus(event);
        break;
    default:
        trace.warning(textWrongReason, event->reason());
        break;
    }
}

void CIOCPresCtrlAmiCable::processConnected()
{
    CHBTrace trace(&traceConnected);
    trace.info(textProcessConnected);
    m_device->access()->request();
    m_device->access()->attach(this);
    m_connected = 1;
}

void CIOCPresCtrlAmiCable::processStatus(const CHBLogDevInfoEvent *event)
{
    CHBTrace trace(&traceStatus);
    m_cable = m_device->access()->value().value();
    m_stub->responseReadInt(3, 36, m_cable, 0);
    trace.info(textCable, m_cable);
}
