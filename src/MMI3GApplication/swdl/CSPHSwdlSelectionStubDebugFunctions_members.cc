/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CHBBrowseStub {
public:
    void sendError(unsigned) __asm__("FUN_08729a7c");
};

class CSPHSwdlSelectionStubDebug : public CHBBrowseStub {
public:
    void sendError(unsigned error) __asm__("FUN_0863089c");
};

extern const CHBTraceInfo traceResponse __asm__("d_09ce33e4");
extern const char sError[] __asm__("s_095ac398");

void CSPHSwdlSelectionStubDebug::sendError(unsigned error)
{
    CHBTrace trace(&traceResponse);
    if (trace.isEnabled(64))
        trace.debug(sError, error);
    CHBBrowseStub::sendError(error);
}
