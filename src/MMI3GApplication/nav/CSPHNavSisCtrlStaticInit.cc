/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sIS_RequestTrace=0x08597400 _GLOBAL__I_sIS_RequestTrace=0x085973e4 _Z41__static_initialization_and_destruction_0ii=0x08597380 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 sIS_RequestTrace=0x09ce1384 */
#include "CHBTraceInfo.h"

extern const char sIS_RequestTraceName[] __asm__("s_09574db4");

CHBTraceInfo sIS_RequestTrace(sIS_RequestTraceName);
