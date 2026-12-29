/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 */
#include "CIOCPresCtrlVersions.h"

extern const CHBTraceInfo traceReadInt __asm__("d_09d04108");
extern const CHBTraceInfo traceWriteBuffer __asm__("d_09d040fc");
extern const CHBTraceInfo traceWriteString __asm__("d_09d040e4");
extern const CHBTraceInfo traceReadString __asm__("d_09d040d8");
extern const CHBTraceInfo traceWriteArray __asm__("d_09d040cc");
extern const CHBTraceInfo traceReadArray __asm__("d_09d040c0");
extern const char textReadInt[] __asm__("s_096cc7dc");
extern const char textReadIntUnsupported[] __asm__("s_096cc810");
extern const char textWriteBuffer[] __asm__("s_096cc854");
extern const char textWriteBufferUnsupported[] __asm__("s_096cc88c");
extern const char textWriteString[] __asm__("s_096cc8e4");
extern const char textWriteStringUnsupported[] __asm__("s_096cc91c");
extern const char textReadString[] __asm__("s_096cc964");
extern const char textReadStringUnsupported[] __asm__("s_096cc9a8");
extern const char textWriteArray[] __asm__("s_096cc9fc");
extern const char textWriteArrayUnsupported[] __asm__("s_096cca34");
extern const char textReadArray[] __asm__("s_096ccaa8");
extern const char textReadArrayUnsupported[] __asm__("s_096ccadc");
extern const char textInvalidKey[] __asm__("s_096cc99c");

void CIOCPresCtrlHWVersionMU::requestReadInt(const long long &key)
{
    CHBTrace trace(&traceReadInt);
    trace.info(textReadInt, key);
    trace.warning(textReadIntUnsupported);
    m_stub->responseReadInt(3, key, 0, 2);
}

void CIOCPresCtrlHWVersionMU::requestWriteBuffer(const long long &key, const CPersistenceData &data)
{
    CHBTrace trace(&traceWriteBuffer);
    trace.info(textWriteBuffer, key);
    trace.info(textWriteBufferUnsupported);
    m_stub->responseWriteBuffer(3, key, 2);
}

void CIOCPresCtrlHWVersionMU::requestWriteString(const long long &key, const CHBString &text)
{
    CHBTrace trace(&traceWriteString);
    trace.info(textWriteString, key);
    trace.warning(textWriteStringUnsupported);
    m_stub->responseWriteString(3, key, 2);
}

void CIOCPresCtrlHWVersionMU::requestReadString(const long long &key)
{
    CHBTrace trace(&traceReadString);
    trace.info(textReadString, key);
    CHBString text(textInvalidKey);
    trace.info(textReadStringUnsupported);
    m_stub->responseReadString(3, key, text, 2);
}

void CIOCPresCtrlHWVersionMU::requestWriteArray(const long long &key, const CPersistenceIntArray &data)
{
    CHBTrace trace(&traceWriteArray);
    trace.info(textWriteArray, key);
    trace.info(textWriteArrayUnsupported);
    m_stub->responseWriteArray(3, key, 2);
}

void CIOCPresCtrlHWVersionMU::requestReadArray(const long long &key)
{
    CHBTrace trace(&traceReadArray);
    trace.info(textReadArray, key);
    trace.info(textReadArrayUnsupported);
    CPersistenceIntArray data;
    m_stub->responseReadArray(3, key, data, 2);
}
