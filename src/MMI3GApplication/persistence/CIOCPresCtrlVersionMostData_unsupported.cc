/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 */
#include "CIOCPresCtrlVersions.h"

extern const CHBTraceInfo traceWriteInt __asm__("d_09d041c8");
extern const CHBTraceInfo traceReadInt __asm__("d_09d041bc");
extern const CHBTraceInfo traceWriteString __asm__("d_09d04198");
extern const CHBTraceInfo traceWriteArray __asm__("d_09d04180");
extern const CHBTraceInfo traceWriteBuffer __asm__("d_09d041b0");
extern const CHBTraceInfo traceReadArray __asm__("d_09d04174");
extern const char textWriteInt[] __asm__("s_096cd2d4");
extern const char textWriteIntUnsupported[] __asm__("s_096cd318");
extern const char textReadInt[] __asm__("s_096cd358");
extern const char textReadIntUnsupported[] __asm__("s_096cd390");
extern const char textWriteString[] __asm__("s_096cd3d0");
extern const char textWriteStringUnsupported[] __asm__("s_096cd40c");
extern const char textWriteArray[] __asm__("s_096cd588");
extern const char textWriteArrayUnsupported[] __asm__("s_096cd5c4");
extern const char textWriteBuffer[] __asm__("s_096cd6f4");
extern const char textWriteBufferUnsupported[] __asm__("s_096cd730");
extern const char textReadArray[] __asm__("s_096cd78c");
extern const char textReadArrayUnsupported[] __asm__("s_096cd7c4");

void CIOCPresCtrlVersionMostData::requestWriteInt(const long long &key, const int &value)
{
    CHBTrace trace(&traceWriteInt);
    trace.info(textWriteInt, key, value);
    trace.warning(textWriteIntUnsupported);
    m_stub->responseWriteInt(3, key, 2);
}

void CIOCPresCtrlVersionMostData::requestReadInt(const long long &key)
{
    CHBTrace trace(&traceReadInt);
    trace.info(textReadInt, key);
    trace.warning(textReadIntUnsupported);
    m_stub->responseReadInt(3, key, 0, 2);
}

void CIOCPresCtrlVersionMostData::requestWriteString(const long long &key, const CHBString &text)
{
    CHBTrace trace(&traceWriteString);
    trace.info(textWriteString, key);
    trace.warning(textWriteStringUnsupported);
    m_stub->responseWriteString(3, key, 2);
}

void CIOCPresCtrlVersionMostData::requestWriteArray(const long long &key, const CPersistenceIntArray &data)
{
    CHBTrace trace(&traceWriteArray);
    trace.info(textWriteArray, key);
    trace.info(textWriteArrayUnsupported);
    m_stub->responseWriteArray(3, key, 2);
}

void CIOCPresCtrlVersionMostData::requestWriteBuffer(const long long &key, const CPersistenceData &data)
{
    CHBTrace trace(&traceWriteBuffer);
    trace.info(textWriteBuffer, key);
    CPersistenceData empty;
    trace.info(textWriteBufferUnsupported);
    m_stub->responseWriteBuffer(3, key, 2);
}

void CIOCPresCtrlVersionMostData::requestReadArray(const long long &key)
{
    CHBTrace trace(&traceReadArray);
    trace.info(textReadArray, key);
    trace.info(textReadArrayUnsupported);
    CPersistenceIntArray data;
    m_stub->responseReadArray(3, key, data, 2);
}
