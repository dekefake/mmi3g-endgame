/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cGNavDevAMClient_constructorTrace=0x08d85138 _GLOBAL__I_cGNavDevAMClient_constructorTrace=0x08d8511c _Z41__static_initialization_and_destruction_0ii=0x08d85090 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cGNavDevAMClient_constructorTrace=0x09d0f6f8 inTrace=0x09d0f6ec */
#include "CHBTraceInfo.h"

extern const char cGNavDevAMClient_constructorTraceName[] __asm__("s_09845228");
extern const char inTraceName[] __asm__("s_09845264");

CHBTraceInfo cGNavDevAMClient_constructorTrace(cGNavDevAMClient_constructorTraceName);
CHBTraceInfo inTrace(inTraceName);
