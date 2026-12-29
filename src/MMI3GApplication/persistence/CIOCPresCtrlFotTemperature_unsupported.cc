/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 */
#include "CIOCPresCtrlFotTemperature.h"

extern const CHBTraceInfo traceWriteInt __asm__("d_09d04078");
extern const CHBTraceInfo traceWriteBuffer __asm__("d_09d04060");
extern const CHBTraceInfo traceWriteString __asm__("d_09d04048");
extern const CHBTraceInfo traceReadString __asm__("d_09d0403c");
extern const CHBTraceInfo traceWriteArray __asm__("d_09d04030");
extern const CHBTraceInfo traceReadArray __asm__("d_09d04024");
extern const CHBTraceInfo traceReadBuffer __asm__("d_09d04054");
extern const char textWriteInt[] __asm__("s_096cbd30");
extern const char textWriteIntUnsupported[] __asm__("s_096cbd70");
extern const char textWriteBuffer[] __asm__("s_096cbec4");
extern const char textWriteBufferUnsupported[] __asm__("s_096cbf00");
extern const char textWriteString[] __asm__("s_096cbf5c");
extern const char textWriteStringUnsupported[] __asm__("s_096cbf98");
extern const char textReadString[] __asm__("s_096cbfec");
extern const char textReadStringUnsupported[] __asm__("s_096cc030");
extern const char textWriteArray[] __asm__("s_096cc088");
extern const char textWriteArrayUnsupported[] __asm__("s_096cc0c0");
extern const char textReadArray[] __asm__("s_096cc218");
extern const char textReadArrayUnsupported[] __asm__("s_096cc250");
extern const char textReadBuffer[] __asm__("s_096cc2a4");
extern const char textReadBufferUnsupported[] __asm__("s_096cbf00");
extern const char textInvalidKey[] __asm__("s_096cc024");

void CIOCPresCtrlFotTemperature::requestWriteInt(const long long &key, const int &value)
{
    CHBTrace trace(&traceWriteInt);
    trace.info(textWriteInt, key, value);
    trace.warning(textWriteIntUnsupported);
    m_stub->responseWriteInt(3, key, 2);
}

void CIOCPresCtrlFotTemperature::requestWriteBuffer(const long long &key, const CPersistenceData &data)
{
    CHBTrace trace(&traceWriteBuffer);
    trace.info(textWriteBuffer, key);
    trace.info(textWriteBufferUnsupported);
    m_stub->responseWriteBuffer(3, key, 2);
}

void CIOCPresCtrlFotTemperature::requestWriteString(const long long &key, const CHBString &text)
{
    CHBTrace trace(&traceWriteString);
    trace.info(textWriteString, key);
    trace.warning(textWriteStringUnsupported);
    m_stub->responseWriteString(3, key, 2);
}

void CIOCPresCtrlFotTemperature::requestReadString(const long long &key)
{
    CHBTrace trace(&traceReadString);
    trace.info(textReadString, key);
    CHBString text(textInvalidKey);
    trace.info(textReadStringUnsupported);
    m_stub->responseReadString(3, key, text, 2);
}

void CIOCPresCtrlFotTemperature::requestWriteArray(const long long &key, const CPersistenceIntArray &data)
{
    CHBTrace trace(&traceWriteArray);
    trace.info(textWriteArray, key);
    trace.info(textWriteArrayUnsupported);
    m_stub->responseWriteArray(3, key, 2);
}

void CIOCPresCtrlFotTemperature::requestReadArray(const long long &key)
{
    CHBTrace trace(&traceReadArray);
    trace.info(textReadArray, key);
    trace.info(textReadArrayUnsupported);
    CPersistenceIntArray data;
    m_stub->responseReadArray(3, key, data, 2);
}

void CIOCPresCtrlFotTemperature::requestReadBuffer(const long long &key)
{
    CHBTrace trace(&traceReadBuffer);
    trace.info(textReadBuffer, key);
    CPersistenceData data;
    trace.info(textReadBufferUnsupported);
    m_stub->responseReadBuffer(3, key, data, 2);
}
