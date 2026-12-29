/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x094eeca8 .LC1=0x094eeb78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const CHBTraceInfo traceHandleDownload __asm__("d_09cd99f0");

class CHBEZUIObserver {
public:
    void handleDownload(void *request) __asm__("FUN_083b37ec");
};

void CHBEZUIObserver::handleDownload(void *request)
{
    CHBTrace trace(&traceHandleDownload);
    trace.info("BZ.I:Handle_download");
    if (request == 0)
        hbAssertFailed(1565, "CHBEZUIObserver.cpp");
}
