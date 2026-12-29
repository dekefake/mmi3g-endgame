/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CHBPairStub {
public:
    void postNames(CHBString &, CHBString &) __asm__("FUN_0871ff84");
};

class CSPHSwdlDeviceInfoStubDebug : public CHBPairStub {
public:
    void responseGetInfoFilePath(CHBString &src, CHBString &dest) __asm__("FUN_08632c64");
};

extern const CHBTraceInfo traceTrace __asm__("d_09ce3408");
extern const char sResponseGetInfoFilePathDebugSrcDest[] __asm__("s_095ad5b8");

void CSPHSwdlDeviceInfoStubDebug::responseGetInfoFilePath(CHBString &src, CHBString &dest)
{
    CHBTrace trace(&traceTrace);
    if (trace.isEnabled(64))
        trace.debug(sResponseGetInfoFilePathDebugSrcDest, src.c_str(), dest.c_str());
    postNames(src, dest);
}
