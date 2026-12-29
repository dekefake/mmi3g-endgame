/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC1=0x095adf88 .LC2=0x095adf98 .LC0=0x095adfac */
#include "CHBTrace.h"
#include "CHBString.h"

extern const CHBTraceInfo swdlCSPHSWDownloadStubDebugRequestAbortSwUpdateTrace __asm__("d_09ce342c");

class CSPHSWDownloadStubDebug {
public:
    void requestAbortSwUpdate(const CHBString &device, const int &isComplete) __asm__("FUN_08634134");
};

void CSPHSWDownloadStubDebug::requestAbortSwUpdate(const CHBString &device, const int &isComplete)
{
    CHBTrace trace(&swdlCSPHSWDownloadStubDebugRequestAbortSwUpdateTrace);
    if (trace.isEnabled(64))
        trace.debug("---> requestAbortSwUpdate: %s %s", device.c_str(), isComplete ? "complete SWDL" : "only this device");
}
