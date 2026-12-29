/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CIOCPresCtrlFotTemperature.h"

extern const CHBTraceInfo traceEvent __asm__("d_09d04018");
extern const char textConnected[] __asm__("s_096cc134");
extern const char textDisconnected[] __asm__("s_096cc148");
extern const char textStatus[] __asm__("s_096cc160");
extern const char textWrongReason[] __asm__("s_096cc170");
extern const CHBTraceInfo traceConnected __asm__("d_09d0400c");
extern const char textProcessConnected[] __asm__("s_096cc128");
extern const CHBTraceInfo traceDisconnected __asm__("d_09d04000");
extern const char textProcessDisconnected[] __asm__("s_096cc118");
extern const CHBTraceInfo traceStatus __asm__("d_09d03ff4");
extern const char textTemperature[] __asm__("s_096cbe14");

void CIOCPresCtrlFotTemperature::processEvent(const CHBLogDevInfoEvent *event)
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

void CIOCPresCtrlFotTemperature::processConnected()
{
    CHBTrace trace(&traceConnected);
    trace.info(textProcessConnected);
    m_device->access()->request();
    m_device->access()->attach(this);
    m_connected = 1;
}

void CIOCPresCtrlFotTemperature::processDisconnected()
{
    CHBTrace trace(&traceDisconnected);
    trace.info(textProcessDisconnected);
    m_device->access()->detach();
    m_connected = 0;
}

void CIOCPresCtrlFotTemperature::processStatus(const CHBLogDevInfoEvent *event)
{
    CHBTrace trace(&traceStatus);
    m_temperature = m_device->access()->value().value() - 100;
    trace.info(textTemperature, m_temperature);
}
