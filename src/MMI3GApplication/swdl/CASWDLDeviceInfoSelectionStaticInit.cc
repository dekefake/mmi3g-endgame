/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestSetDeviceTrace=0x08651404 _GLOBAL__I_requestSetDeviceTrace=0x086513e8 _Z41__static_initialization_and_destruction_0ii=0x0865135c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestSetDeviceTrace=0x09ce3678 requestSetModuleTrace=0x09ce366c */
#include "CHBTraceInfo.h"

extern const char requestSetDeviceTraceName[] __asm__("s_095b21fc");
extern const char requestSetModuleTraceName[] __asm__("s_095b223c");

CHBTraceInfo requestSetDeviceTrace(requestSetDeviceTraceName);
CHBTraceInfo requestSetModuleTrace(requestSetModuleTraceName);
