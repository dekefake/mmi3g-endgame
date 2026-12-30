/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x086bd9bc _GLOBAL__I_processEventTrace=0x086bd9a0 _Z41__static_initialization_and_destruction_0ii=0x086bd90c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 processEventTrace=0x09ce5138 swdlDevCtrlCOMWorkerThreadString=0x09ce5134 */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char processEventTraceName[] __asm__("s_095c6528");
extern const char swdlDevCtrlCOMWorkerThreadText[] __asm__("s_095c6554");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBString swdlDevCtrlCOMWorkerThreadString(swdlDevCtrlCOMWorkerThreadText);
