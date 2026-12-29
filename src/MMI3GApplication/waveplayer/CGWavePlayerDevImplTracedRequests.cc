/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceGWavePlayerDevImpl2 __asm__("d_09cdfe78");
extern const CHBTraceInfo traceGWavePlayerDevImpl __asm__("d_09cdfe90");

class CGWavePlayerDevImpl {
public:
    void vf0c() __asm__("FUN_08546bb0");
    void start() __asm__("FUN_0854761c");
};

void CGWavePlayerDevImpl::vf0c()
{
    CHBTrace trace(&traceGWavePlayerDevImpl);
}

void CGWavePlayerDevImpl::start()
{
    CHBTrace trace(&traceGWavePlayerDevImpl2);
}
