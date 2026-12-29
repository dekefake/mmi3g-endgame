/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x089eda64 _GLOBAL__I_constructorTrace=0x089eda48 _Z41__static_initialization_and_destruction_0ii=0x089ed9e4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d08e98 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09727d5c");

CHBTraceInfo constructorTrace(constructorTraceName);
