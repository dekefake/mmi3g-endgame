/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getTransformationTrace=0x080c00c0 _GLOBAL__I_getTransformationTrace=0x080c00a4 _Z41__static_initialization_and_destruction_0ii=0x080c0018 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getTransformationTrace=0x09a6c5ac readStylesTrace=0x09a6c5a0 */
#include "CHBTraceInfo.h"

extern const char getTransformationTraceName[] __asm__("s_093e1264");
extern const char readStylesTraceName[] __asm__("s_093e12a0");

CHBTraceInfo getTransformationTrace(getTransformationTraceName);
CHBTraceInfo readStylesTrace(readStylesTraceName);
