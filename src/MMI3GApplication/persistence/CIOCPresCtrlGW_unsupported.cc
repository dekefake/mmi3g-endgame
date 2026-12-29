/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceWriteInt __asm__("d_09d038b0");
extern const CHBTraceInfo traceWriteBuffer __asm__("d_09d03898");
extern const CHBTraceInfo traceReadString __asm__("d_09d03874");
extern const CHBTraceInfo traceWriteArray __asm__("d_09d03868");
extern const CHBTraceInfo traceReadArray __asm__("d_09d0385c");
extern const char textWriteInt[] __asm__("s_096c006c");
extern const char textWriteIntUnsupported[] __asm__("s_096c00a0");
extern const char textWriteBuffer[] __asm__("s_096c00ec");
extern const char textWriteBufferUnsupported[] __asm__("s_096c011c");
extern const char textReadString[] __asm__("s_096c016c");
extern const char textWriteArray[] __asm__("s_096c01a4");
extern const char textWriteArrayUnsupported[] __asm__("s_096c01d0");
extern const char textReadArray[] __asm__("s_096c0238");
extern const char textReadArrayUnsupported[] __asm__("s_096c0264");
extern const char textInvalidKey[] __asm__("s_096c0198");

void CIOCPresCtrlGW::requestWriteInt(const long long &key, const int &value)
{
    CHBTrace trace(&traceWriteInt);
    trace.info(textWriteInt, key, value);
    trace.info(textWriteIntUnsupported);
    m_stub->responseWriteInt(3, key, 2);
}

void CIOCPresCtrlGW::requestWriteBuffer(const long long &key, const CPersistenceData &data)
{
    CHBTrace trace(&traceWriteBuffer);
    trace.info(textWriteBuffer, key);
    trace.info(textWriteBufferUnsupported);
    m_stub->responseWriteBuffer(3, key, 2);
}

void CIOCPresCtrlGW::requestReadString(const long long &key)
{
    CHBTrace trace(&traceReadString);
    trace.info(textReadString, key);
    CHBString text(textInvalidKey);
    m_stub->responseReadString(3, key, text, 2);
}

void CIOCPresCtrlGW::requestWriteArray(const long long &key, const CPersistenceIntArray &data)
{
    CHBTrace trace(&traceWriteArray);
    trace.info(textWriteArray, key);
    trace.info(textWriteArrayUnsupported);
    m_stub->responseWriteArray(3, key, 2);
}

void CIOCPresCtrlGW::requestReadArray(const long long &key)
{
    CHBTrace trace(&traceReadArray);
    trace.info(textReadArray, key);
    trace.info(textReadArrayUnsupported);
    CPersistenceIntArray data;
    m_stub->responseReadArray(3, key, data, 2);
}
