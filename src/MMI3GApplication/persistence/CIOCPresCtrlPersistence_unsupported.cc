/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceWriteArray __asm__("d_09d03bb0");
extern const CHBTraceInfo traceReadArray __asm__("d_09d03ba4");
extern const char textWriteArray[] __asm__("s_096c3058");
extern const char textWriteArrayUnsupported[] __asm__("s_096c3090");
extern const char textReadArray[] __asm__("s_096c4c24");
extern const char textReadArrayUnsupported[] __asm__("s_096c4c5c");

void CIOCPresCtrlPersistence::requestWriteArray(const long long &key, const CPersistenceIntArray &data)
{
    CHBTrace trace(&traceWriteArray);
    trace.info(textWriteArray, key);
    trace.warning(textWriteArrayUnsupported);
    m_stub->responseWriteArray(3, key, 2);
}

void CIOCPresCtrlPersistence::requestReadArray(const long long &key)
{
    CHBTrace trace(&traceReadArray);
    trace.info(textReadArray, key);
    trace.warning(textReadArrayUnsupported);
    CPersistenceIntArray data;
    m_stub->responseReadArray(3, key, data, 2);
}
