/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceReadInt __asm__("d_09d03e5c");
extern const CHBTraceInfo traceWriteString __asm__("d_09d03e38");
extern const CHBTraceInfo traceWriteArray __asm__("d_09d03e20");
extern const CHBTraceInfo traceWriteBuffer __asm__("d_09d03e50");
extern const CHBTraceInfo traceReadArray __asm__("d_09d03e14");
extern const char textReadInt[] __asm__("s_096c97ac");
extern const char textWriteString[] __asm__("s_096c97dc");
extern const char textWriteArray[] __asm__("s_096c9810");
extern const char textWriteBuffer[] __asm__("s_096c9858");
extern const char textReadArray[] __asm__("s_096c988c");
extern const char *logPrefix __asm__("d_09a50338");
extern const char *logSuffix __asm__("d_09a5033c");

void CIOCPresCtrlLinDevices::requestReadInt(const long long &key)
{
    CHBTrace trace(&traceReadInt);
    trace.warning(textReadInt, logPrefix, logSuffix, key);
    m_stub->responseReadInt(3, key, 0, 2);
}

void CIOCPresCtrlLinDevices::requestWriteString(const long long &key, const CHBString &text)
{
    CHBTrace trace(&traceWriteString);
    trace.warning(textWriteString, logPrefix, logSuffix, key);
    m_stub->responseWriteString(3, key, 2);
}

void CIOCPresCtrlLinDevices::requestWriteArray(const long long &key, const CPersistenceIntArray &data)
{
    CHBTrace trace(&traceWriteArray);
    trace.warning(textWriteArray, logPrefix, logSuffix, key);
    m_stub->responseWriteArray(3, key, 2);
}

void CIOCPresCtrlLinDevices::requestWriteBuffer(const long long &key, const CPersistenceData &data)
{
    CHBTrace trace(&traceWriteBuffer);
    trace.warning(textWriteBuffer, logPrefix, logSuffix, key);
    CPersistenceData empty;
    m_stub->responseWriteBuffer(3, key, 2);
}

void CIOCPresCtrlLinDevices::requestReadArray(const long long &key)
{
    CHBTrace trace(&traceReadArray);
    trace.warning(textReadArray, logPrefix, logSuffix, key);
    CPersistenceIntArray data;
    m_stub->responseReadArray(3, key, data, 2);
}
