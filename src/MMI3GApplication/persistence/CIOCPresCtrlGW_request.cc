/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceReadBuffer __asm__("d_09d0388c");
extern const CHBTraceInfo traceReadInt __asm__("d_09d038a4");
extern const CHBTraceInfo traceWriteString __asm__("d_09d03880");
extern const char textReadBuffer[] __asm__("s_096c0648");
extern const char textReadInt[] __asm__("s_096c06a8");
extern const char textWrongReadIntKey[] __asm__("s_096c06d4");
extern const char textWriteString[] __asm__("s_096c098c");
extern const char textWrongWriteStringKey[] __asm__("s_096c09bc");

void CIOCPresCtrlGW::requestReadBuffer(const long long &key)
{
    CHBTrace trace(&traceReadBuffer);
    trace.info(textReadBuffer, key);
    if (key >= 0x400004 && key <= 0x400008) {
        processReadBuffer(key, 0);
    } else {
        CPersistenceData data;
        m_stub->responseReadBuffer(3, key, data, 2);
    }
}

void CIOCPresCtrlGW::requestReadInt(const long long &key)
{
    CHBTrace trace(&traceReadInt);
    trace.info(textReadInt, key);
    if (key >= 0x400002 && key <= 0x400003) {
        processReadInt(key, 0);
    } else {
        trace.warning(textWrongReadIntKey);
        m_stub->responseReadInt(3, key, 0, 2);
    }
}

void CIOCPresCtrlGW::requestWriteString(const long long &key, const CHBString &text)
{
    CHBTrace trace(&traceWriteString);
    trace.info(textWriteString, key);
    if (key >= 0x400000 && key <= 0x400001) {
        processWriteString(key, 0);
    } else {
        trace.warning(textWrongWriteStringKey);
        m_stub->responseWriteString(3, key, 2);
    }
}
