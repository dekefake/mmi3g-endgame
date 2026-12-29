/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CIOCPresCtrlVersions.h"

extern const CHBTraceInfo traceReadInt __asm__("d_09d035ec");
extern const char textReadInt[] __asm__("s_096bdaa4");
extern const char textCable[] __asm__("s_096bdad4");
extern const char textWrongKey[] __asm__("s_096bdae4");
extern const char textNotConnected[] __asm__("s_096bdb20");
extern const int invalidCable __asm__("s_096bda2c");

void CIOCPresCtrlAmiCable::requestReadInt(const long long &key)
{
    CHBTrace trace(&traceReadInt);
    trace.info(textReadInt, key);
    if (m_connected) {
        if (key == 36) {
            trace.info(textCable, m_cable);
            m_stub->responseReadInt(3, key, m_cable, 0);
        } else {
            trace.warning(textWrongKey);
            m_stub->responseReadInt(3, key, invalidCable, 2);
        }
    } else {
        trace.warning(textNotConnected);
        m_stub->responseReadInt(3, key, invalidCable, 6);
    }
}
