/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 */
#include "CIOCPresCtrlVersions.h"

extern const CHBTraceInfo traceReadBuffer __asm__("d_09d03670");
extern const char textReadBuffer[] __asm__("s_096be6e0");
extern const char textVersionInfo[] __asm__("s_096be71c");
extern const char textSend[] __asm__("s_096be730");
extern const char textNotConnected[] __asm__("s_096be738");
extern const char textWrongKey[] __asm__("s_096be78c");

void CIOCPresCtrlSWVersionInfoIOC::requestReadBuffer(const long long &key)
{
    CHBTrace trace(&traceReadBuffer);
    trace.info(textReadBuffer, key);
    if (key == 34) {
        trace.info(textVersionInfo);
        if (m_connected) {
            trace.info(textSend);
            m_device->access()->send(1);
        } else {
            trace.warning(textNotConnected);
            m_stub->responseReadInt(3, key, 0, 6);
        }
    } else {
        CPersistenceData data;
        trace.info(textWrongKey);
        m_stub->responseReadBuffer(3, key, data, 2);
    }
}
