/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CIOCPresCtrlVersions.h"

extern const CHBTraceInfo traceEvent __asm__("d_09d03508");
extern const char textConnected[] __asm__("s_096bd42c");
extern const char textDisconnected[] __asm__("s_096bd440");
extern const char textStatus[] __asm__("s_096bd458");
extern const char textWrongReason[] __asm__("s_096bd468");
extern const CHBTraceInfo traceConnected __asm__("d_09d034fc");
extern const char textProcessConnected[] __asm__("s_096bd420");
extern const CHBTraceInfo traceStatus __asm__("d_09d034e4");
extern const char textVoltage[] __asm__("s_096bd114");

void CIOCPresCtrlBatteryVoltage::processEvent(const CHBLogDevInfoEvent *event)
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

void CIOCPresCtrlBatteryVoltage::processConnected()
{
    CHBTrace trace(&traceConnected);
    trace.info(textProcessConnected);
    m_device->access()->request();
    m_device->access()->attach(this);
    m_connected = 1;
}

void CIOCPresCtrlBatteryVoltage::processStatus(const CHBLogDevInfoEvent *event)
{
    CHBTrace trace(&traceStatus);
    m_voltage = m_device->access()->value().value();
    trace.info(textVoltage, m_voltage);
}
