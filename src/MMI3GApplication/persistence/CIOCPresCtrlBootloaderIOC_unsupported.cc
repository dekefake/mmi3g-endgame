/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 */
#include "CIOCPresCtrlVersions.h"

extern const CHBTraceInfo traceWriteInt __asm__("d_09d03fd0");
extern const CHBTraceInfo traceReadInt __asm__("d_09d03fc4");
extern const CHBTraceInfo traceWriteBuffer __asm__("d_09d03fb8");
extern const CHBTraceInfo traceWriteString __asm__("d_09d03fa0");
extern const CHBTraceInfo traceWriteArray __asm__("d_09d03f88");
extern const CHBTraceInfo traceReadArray __asm__("d_09d03f7c");
extern const char textWriteInt[] __asm__("s_096cb0dc");
extern const char textWriteIntUnsupported[] __asm__("s_096cb11c");
extern const char textReadInt[] __asm__("s_096cb160");
extern const char textReadIntUnsupported[] __asm__("s_096cb194");
extern const char textWriteBuffer[] __asm__("s_096cb1d4");
extern const char textWriteBufferUnsupported[] __asm__("s_096cb20c");
extern const char textWriteString[] __asm__("s_096cb268");
extern const char textWriteStringUnsupported[] __asm__("s_096cb2a0");
extern const char textWriteArray[] __asm__("s_096cb4e0");
extern const char textWriteArrayUnsupported[] __asm__("s_096cb518");
extern const char textReadArray[] __asm__("s_096cb58c");
extern const char textReadArrayUnsupported[] __asm__("s_096cb5c4");

void CIOCPresCtrlBootloaderIOC::requestWriteInt(const long long &key, const int &value)
{
    CHBTrace trace(&traceWriteInt);
    trace.info(textWriteInt, key, value);
    trace.warning(textWriteIntUnsupported);
    m_stub->responseWriteInt(3, key, 2);
}

void CIOCPresCtrlBootloaderIOC::requestReadInt(const long long &key)
{
    CHBTrace trace(&traceReadInt);
    trace.info(textReadInt, key);
    trace.warning(textReadIntUnsupported);
    m_stub->responseReadInt(3, key, 0, 2);
}

void CIOCPresCtrlBootloaderIOC::requestWriteBuffer(const long long &key, const CPersistenceData &data)
{
    CHBTrace trace(&traceWriteBuffer);
    trace.info(textWriteBuffer, key);
    trace.info(textWriteBufferUnsupported);
    m_stub->responseWriteBuffer(3, key, 2);
}

void CIOCPresCtrlBootloaderIOC::requestWriteString(const long long &key, const CHBString &text)
{
    CHBTrace trace(&traceWriteString);
    trace.info(textWriteString, key);
    trace.warning(textWriteStringUnsupported);
    m_stub->responseWriteString(3, key, 2);
}

void CIOCPresCtrlBootloaderIOC::requestWriteArray(const long long &key, const CPersistenceIntArray &data)
{
    CHBTrace trace(&traceWriteArray);
    trace.info(textWriteArray, key);
    trace.info(textWriteArrayUnsupported);
    m_stub->responseWriteArray(3, key, 2);
}

void CIOCPresCtrlBootloaderIOC::requestReadArray(const long long &key)
{
    CHBTrace trace(&traceReadArray);
    trace.info(textReadArray, key);
    trace.info(textReadArrayUnsupported);
    CPersistenceIntArray data;
    m_stub->responseReadArray(3, key, data, 2);
}
