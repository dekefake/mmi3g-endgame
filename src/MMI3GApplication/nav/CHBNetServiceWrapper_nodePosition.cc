/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBNetBlockInformationHandler.h"

int nodeIdOf() __asm__("FUN_09371610");

extern const CHBTraceInfo traceAllocation __asm__("d_09d0fe6c");
extern const char textCHBNetServiceWrapperGet[] __asm__("s_09855f18");

unsigned CHBNetServiceWrapper::nodePosition()
{
    CHBTrace trace(&traceAllocation);
    int result = nodeIdOf();
    trace.info(textCHBNetServiceWrapperGet, result);
    return result;
}
