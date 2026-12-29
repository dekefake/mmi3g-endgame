/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_globalTrace=0x08436d64 _GLOBAL__I_globalTrace=0x08436d48 _Z41__static_initialization_and_destruction_0ii=0x08436cbc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cdbfa8 globalTrace=0x09cdbfb4 */
#include "CHBTraceInfo.h"

extern const char globalTraceName[] __asm__("s_09517c68");
extern const char constructorTraceName[] __asm__("s_09517ca0");

CHBTraceInfo globalTrace(globalTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
