/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cGGRBuildVBODataJob_executeTrace=0x092da028 _GLOBAL__I_cGGRBuildVBODataJob_executeTrace=0x092da00c _Z41__static_initialization_and_destruction_0ii=0x092d9ee0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cGGRBuildVBODataJob_executeTrace=0x09d8997c */
#include "CHBTraceInfo.h"

extern const char cGGRBuildVBODataJob_executeTraceName[] __asm__("s_09a07ec8");

CHBTraceInfo cGGRBuildVBODataJob_executeTrace(cGGRBuildVBODataJob_executeTraceName);
