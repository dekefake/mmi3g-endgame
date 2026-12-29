/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceWriteString __asm__("d_09d03988");
extern const CHBTraceInfo traceReadString __asm__("d_09d0397c");
extern const CHBTraceInfo traceWriteArray __asm__("d_09d03970");
extern const CHBTraceInfo traceWriteBuffer __asm__("d_09d039a0");
extern const CHBTraceInfo traceReadArray __asm__("d_09d03964");
extern const char textWriteString[] __asm__("s_096c1008");
extern const char textWriteStringUnsupported[] __asm__("s_096c1040");
extern const char textReadString[] __asm__("s_096c1078");
extern const char textWriteArray[] __asm__("s_096c10b8");
extern const char textWriteArrayUnsupported[] __asm__("s_096c10ec");
extern const char textWriteBuffer[] __asm__("s_096c1170");
extern const char textWriteBufferUnsupported[] __asm__("s_096c11a8");
extern const char textReadArray[] __asm__("s_096c1200");
extern const char textReadArrayUnsupported[] __asm__("s_096c1234");
extern const char textInvalidKey[] __asm__("s_096c10ac");

void CIOCPresCtrlOnOff::requestWriteString(const long long &key, const CHBString &text)
{
    CHBTrace trace(&traceWriteString);
    trace.info(textWriteString, key);
    trace.warning(textWriteStringUnsupported);
    m_stub->responseWriteString(3, key, 2);
}

void CIOCPresCtrlOnOff::requestReadString(const long long &key)
{
    CHBTrace trace(&traceReadString);
    trace.info(textReadString, key);
    CHBString text(textInvalidKey);
    m_stub->responseReadString(3, key, text, 2);
}

void CIOCPresCtrlOnOff::requestWriteArray(const long long &key, const CPersistenceIntArray &data)
{
    CHBTrace trace(&traceWriteArray);
    trace.info(textWriteArray, key);
    trace.info(textWriteArrayUnsupported);
    m_stub->responseWriteArray(3, key, 2);
}

void CIOCPresCtrlOnOff::requestWriteBuffer(const long long &key, const CPersistenceData &data)
{
    CHBTrace trace(&traceWriteBuffer);
    trace.info(textWriteBuffer, key);
    CPersistenceData empty;
    trace.info(textWriteBufferUnsupported);
    m_stub->responseWriteBuffer(3, key, 2);
}

void CIOCPresCtrlOnOff::requestReadArray(const long long &key)
{
    CHBTrace trace(&traceReadArray);
    trace.info(textReadArray, key);
    trace.info(textReadArrayUnsupported);
    CPersistenceIntArray data;
    m_stub->responseReadArray(3, key, data, 2);
}
