/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CIOCPresCtrlVersions.h"

extern const CHBTraceInfo traceReadInt __asm__("d_09d0355c");
extern const char textReadInt[] __asm__("s_096bd0dc");
extern const char textVoltage[] __asm__("s_096bd114");
extern const char textWrongKey[] __asm__("s_096bd130");
extern const char textNotConnected[] __asm__("s_096bd170");
extern const int invalidVoltage __asm__("s_096bd058");

void CIOCPresCtrlBatteryVoltage::requestReadInt(const long long &key)
{
    CHBTrace trace(&traceReadInt);
    trace.info(textReadInt, key);
    if (m_connected) {
        if (key == 35) {
            trace.info(textVoltage, m_voltage);
            m_stub->responseReadInt(3, key, m_voltage, 0);
        } else {
            trace.warning(textWrongKey);
            m_stub->responseReadInt(3, key, invalidVoltage, 2);
        }
    } else {
        trace.warning(textNotConnected);
        m_stub->responseReadInt(3, key, invalidVoltage, 6);
    }
}
