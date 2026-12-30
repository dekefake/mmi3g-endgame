/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09599b30 .LC1=0x09599b54 */
#include "CHBTrace.h"

extern const CHBTraceInfo driveCPDriveImplRequestInsertTrace __asm__("d_09ce27c0");
extern const CHBTraceInfo driveCPDriveImplRequestEjectTrace __asm__("d_09ce27b4");

void diagObjectCall() __asm__("FUN_085f07fc");
void diagObjectCall2() __asm__("FUN_085f0844");

void diagObjectCall()
{
    CHBTrace trace(&driveCPDriveImplRequestInsertTrace);
    trace.warning("requestInsert not supported by CDC");
}

void diagObjectCall2()
{
    CHBTrace trace(&driveCPDriveImplRequestEjectTrace);
    trace.warning("requestEject not supported by CDC");
}
