/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_fromAmpTrace=0x0836f4b8 _GLOBAL__I_fromAmpTrace=0x0836f49c _Z41__static_initialization_and_destruction_0ii=0x0836f3ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 fromAmpTrace=0x09cd91a4 */
#include "CHBTraceInfo.h"

extern const char fromAmpTraceName[] __asm__("s_09498318");

CHBTraceInfo fromAmpTrace(fromAmpTraceName);
