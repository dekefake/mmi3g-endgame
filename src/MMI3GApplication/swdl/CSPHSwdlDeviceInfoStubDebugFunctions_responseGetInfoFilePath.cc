/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CHBPhonebookStub {
public:
    void sendError(unsigned, const int &) __asm__("FUN_0871fd2c");
};

class CSPHSwdlDeviceInfoStubDebug : public CHBPhonebookStub {
public:
    void trace(unsigned error, const int &value) __asm__("FUN_08632cd8");
};

extern const CHBTraceInfo traceTrace __asm__("d_09ce3408");
extern const char sError[] __asm__("s_095ad5f0");

void CSPHSwdlDeviceInfoStubDebug::trace(unsigned error, const int &value)
{
    CHBTrace trace(&traceTrace);
    if (trace.isEnabled(64))
        trace.debug(sError, error, value);
    sendError(error, value);
}
