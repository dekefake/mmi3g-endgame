/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -Isrc/MMI3GApplication/bt -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSWDLDevCtrlProgress.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceSetProgress __asm__("d_09ce33b4");
extern const char textSetProgress[] __asm__("s_095ab4e0");
void updateProgress(CSPHSwdlProgressStub *stub, const int &device, const int &module,
    const unsigned char &remaining, const CHBString &name) __asm__("FUN_087260e8");

void CSPHSwdlProgressStub::setProgress(const int &device, const int &module, const unsigned char &remaining,
    const CHBString &name)
{
    CHBTrace trace(&traceSetProgress);
    if (trace.isEnabled(64))
        trace.debug(textSetProgress, name.c_str(), remaining, device, module);
    updateProgress(this, device, module, remaining, name);
}
