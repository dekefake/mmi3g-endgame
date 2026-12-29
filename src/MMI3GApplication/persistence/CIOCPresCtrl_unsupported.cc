/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 */
#include "CPersistencePresCtrl.h"

extern const CHBTraceInfo traceReadArray __asm__("d_09d03158");
extern const char textReadArray[] __asm__("s_096b9a08");
extern const char textReadArrayUnsupported[] __asm__("s_096b9a34");

void CIOCPresCtrl::requestReadArray(const long long &key)
{
    CHBTrace trace(&traceReadArray);
    trace.info(textReadArray, key);
    CPersistenceIntArray data;
    trace.warning(textReadArrayUnsupported);
    m_stub->responseReadArray(3, key, data, 2);
}
