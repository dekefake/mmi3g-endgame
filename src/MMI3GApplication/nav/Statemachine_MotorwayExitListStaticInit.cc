/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_motorwayExitListTrace=0x08dabbac _GLOBAL__I_motorwayExitListTrace=0x08dabb90 _Z41__static_initialization_and_destruction_0ii=0x08dabb2c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 motorwayExitListTrace=0x09d0f97c */
#include "CHBTraceInfo.h"

extern const char motorwayExitListTraceName[] __asm__("s_0984e46c");

CHBTraceInfo motorwayExitListTrace(motorwayExitListTraceName);
