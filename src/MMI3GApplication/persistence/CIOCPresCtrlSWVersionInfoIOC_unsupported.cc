/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 */
#include "CIOCPresCtrlVersions.h"

extern const CHBTraceInfo traceWriteInt __asm__("d_09d03694");
extern const CHBTraceInfo traceReadInt __asm__("d_09d03688");
extern const CHBTraceInfo traceWriteBuffer __asm__("d_09d0367c");
extern const CHBTraceInfo traceWriteString __asm__("d_09d03664");
extern const CHBTraceInfo traceReadString __asm__("d_09d03658");
extern const CHBTraceInfo traceWriteArray __asm__("d_09d0364c");
extern const CHBTraceInfo traceReadArray __asm__("d_09d03640");
extern const char textWriteInt[] __asm__("s_096be374");
extern const char textWriteIntUnsupported[] __asm__("s_096be3b8");
extern const char textReadInt[] __asm__("s_096be3f8");
extern const char textReadIntUnsupported[] __asm__("s_096be430");
extern const char textWriteBuffer[] __asm__("s_096be470");
extern const char textWriteBufferUnsupported[] __asm__("s_096be4ac");
extern const char textWriteString[] __asm__("s_096be50c");
extern const char textWriteStringUnsupported[] __asm__("s_096be548");
extern const char textReadString[] __asm__("s_096be590");
extern const char textReadStringUnsupported[] __asm__("s_096be5d8");
extern const char textWriteArray[] __asm__("s_096be630");
extern const char textWriteArrayUnsupported[] __asm__("s_096be66c");
extern const char textReadArray[] __asm__("s_096be7a4");
extern const char textReadArrayUnsupported[] __asm__("s_096be7e0");
extern const char textInvalidKey[] __asm__("s_096be5cc");

void CIOCPresCtrlSWVersionInfoIOC::requestWriteInt(const long long &key, const int &value)
{
    CHBTrace trace(&traceWriteInt);
    trace.info(textWriteInt, key, value);
    trace.warning(textWriteIntUnsupported);
    m_stub->responseWriteInt(3, key, 2);
}

void CIOCPresCtrlSWVersionInfoIOC::requestReadInt(const long long &key)
{
    CHBTrace trace(&traceReadInt);
    trace.info(textReadInt, key);
    trace.warning(textReadIntUnsupported);
    m_stub->responseReadInt(3, key, 0, 2);
}

void CIOCPresCtrlSWVersionInfoIOC::requestWriteBuffer(const long long &key, const CPersistenceData &data)
{
    CHBTrace trace(&traceWriteBuffer);
    trace.info(textWriteBuffer, key);
    trace.info(textWriteBufferUnsupported);
    m_stub->responseWriteBuffer(3, key, 2);
}

void CIOCPresCtrlSWVersionInfoIOC::requestWriteString(const long long &key, const CHBString &text)
{
    CHBTrace trace(&traceWriteString);
    trace.info(textWriteString, key);
    trace.warning(textWriteStringUnsupported);
    m_stub->responseWriteString(3, key, 2);
}

void CIOCPresCtrlSWVersionInfoIOC::requestReadString(const long long &key)
{
    CHBTrace trace(&traceReadString);
    trace.info(textReadString, key);
    CHBString text(textInvalidKey);
    trace.info(textReadStringUnsupported);
    m_stub->responseReadString(3, key, text, 2);
}

void CIOCPresCtrlSWVersionInfoIOC::requestWriteArray(const long long &key, const CPersistenceIntArray &data)
{
    CHBTrace trace(&traceWriteArray);
    trace.info(textWriteArray, key);
    trace.info(textWriteArrayUnsupported);
    m_stub->responseWriteArray(3, key, 2);
}

void CIOCPresCtrlSWVersionInfoIOC::requestReadArray(const long long &key)
{
    CHBTrace trace(&traceReadArray);
    trace.info(textReadArray, key);
    trace.info(textReadArrayUnsupported);
    CPersistenceIntArray data;
    m_stub->responseReadArray(3, key, data, 2);
}
