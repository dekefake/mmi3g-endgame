/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 */
#include "CIOCPresCtrlVersions.h"

extern const CHBTraceInfo traceWriteInt __asm__("d_09d03568");
extern const CHBTraceInfo traceWriteBuffer __asm__("d_09d03550");
extern const CHBTraceInfo traceWriteString __asm__("d_09d03538");
extern const CHBTraceInfo traceReadString __asm__("d_09d0352c");
extern const CHBTraceInfo traceWriteArray __asm__("d_09d03520");
extern const CHBTraceInfo traceReadArray __asm__("d_09d03514");
extern const CHBTraceInfo traceReadBuffer __asm__("d_09d03544");
extern const char textWriteInt[] __asm__("s_096bd05c");
extern const char textWriteIntUnsupported[] __asm__("s_096bd09c");
extern const char textWriteBuffer[] __asm__("s_096bd1bc");
extern const char textWriteBufferUnsupported[] __asm__("s_096bd1f8");
extern const char textWriteString[] __asm__("s_096bd254");
extern const char textWriteStringUnsupported[] __asm__("s_096bd290");
extern const char textReadString[] __asm__("s_096bd2e4");
extern const char textReadStringUnsupported[] __asm__("s_096bd328");
extern const char textWriteArray[] __asm__("s_096bd380");
extern const char textWriteArrayUnsupported[] __asm__("s_096bd3b8");
extern const char textReadArray[] __asm__("s_096bd510");
extern const char textReadArrayUnsupported[] __asm__("s_096bd548");
extern const char textReadBuffer[] __asm__("s_096bd59c");
extern const char textReadBufferUnsupported[] __asm__("s_096bd1f8");
extern const char textInvalidKey[] __asm__("s_096bd31c");

void CIOCPresCtrlBatteryVoltage::requestWriteInt(const long long &key, const int &value)
{
    CHBTrace trace(&traceWriteInt);
    trace.info(textWriteInt, key, value);
    trace.warning(textWriteIntUnsupported);
    m_stub->responseWriteInt(3, key, 2);
}

void CIOCPresCtrlBatteryVoltage::requestWriteBuffer(const long long &key, const CPersistenceData &data)
{
    CHBTrace trace(&traceWriteBuffer);
    trace.info(textWriteBuffer, key);
    trace.info(textWriteBufferUnsupported);
    m_stub->responseWriteBuffer(3, key, 2);
}

void CIOCPresCtrlBatteryVoltage::requestWriteString(const long long &key, const CHBString &text)
{
    CHBTrace trace(&traceWriteString);
    trace.info(textWriteString, key);
    trace.warning(textWriteStringUnsupported);
    m_stub->responseWriteString(3, key, 2);
}

void CIOCPresCtrlBatteryVoltage::requestReadString(const long long &key)
{
    CHBTrace trace(&traceReadString);
    trace.info(textReadString, key);
    CHBString text(textInvalidKey);
    trace.info(textReadStringUnsupported);
    m_stub->responseReadString(3, key, text, 2);
}

void CIOCPresCtrlBatteryVoltage::requestWriteArray(const long long &key, const CPersistenceIntArray &data)
{
    CHBTrace trace(&traceWriteArray);
    trace.info(textWriteArray, key);
    trace.info(textWriteArrayUnsupported);
    m_stub->responseWriteArray(3, key, 2);
}

void CIOCPresCtrlBatteryVoltage::requestReadArray(const long long &key)
{
    CHBTrace trace(&traceReadArray);
    trace.info(textReadArray, key);
    trace.info(textReadArrayUnsupported);
    CPersistenceIntArray data;
    m_stub->responseReadArray(3, key, data, 2);
}

void CIOCPresCtrlBatteryVoltage::requestReadBuffer(const long long &key)
{
    CHBTrace trace(&traceReadBuffer);
    trace.info(textReadBuffer, key);
    CPersistenceData data;
    trace.info(textReadBufferUnsupported);
    m_stub->responseReadBuffer(3, key, data, 2);
}
