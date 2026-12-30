/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceWriteBuffer __asm__("d_09d03790");
extern const CHBTraceInfo traceWriteString __asm__("d_09d03778");
extern const CHBTraceInfo traceWriteArray __asm__("d_09d03760");
extern const CHBTraceInfo traceReadArray __asm__("d_09d03754");
extern const char textWriteBuffer[] __asm__("s_096bee00");
extern const char textWriteBufferUnsupported[] __asm__("s_096bee30");
extern const char textWriteString[] __asm__("s_096bee84");
extern const char textWriteStringUnsupported[] __asm__("s_096beeb4");
extern const char textWriteArray[] __asm__("s_096beeec");
extern const char textWriteArrayUnsupported[] __asm__("s_096bef1c");
extern const char textReadArray[] __asm__("s_096bef84");
extern const char textReadArrayUnsupported[] __asm__("s_096befb4");

void CIOCPresCtrlFront::requestWriteBuffer(const long long &key, const CPersistenceData &data)
{
    CHBTrace trace(&traceWriteBuffer);
    trace.info(textWriteBuffer, key);
    trace.info(textWriteBufferUnsupported);
    m_stub->responseWriteBuffer(3, key, 2);
}

void CIOCPresCtrlFront::requestWriteString(const long long &key, const CHBString &text)
{
    CHBTrace trace(&traceWriteString);
    trace.info(textWriteString, key);
    trace.warning(textWriteStringUnsupported);
    m_stub->responseWriteString(3, key, 2);
}

void CIOCPresCtrlFront::requestWriteArray(const long long &key, const CPersistenceIntArray &data)
{
    CHBTrace trace(&traceWriteArray);
    trace.info(textWriteArray, key);
    trace.info(textWriteArrayUnsupported);
    m_stub->responseWriteArray(3, key, 2);
}

void CIOCPresCtrlFront::requestReadArray(const long long &key)
{
    CHBTrace trace(&traceReadArray);
    trace.info(textReadArray, key);
    trace.info(textReadArrayUnsupported);
    CPersistenceIntArray data;
    m_stub->responseReadArray(3, key, data, 2);
}
