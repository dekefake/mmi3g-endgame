/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_drawTrace=0x092f0d50 _GLOBAL__I_drawTrace=0x092f0d34 _Z41__static_initialization_and_destruction_0ii=0x092f0cd0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 drawTrace=0x09d89d34 */
#include "CHBTraceInfo.h"

extern const char drawTraceName[] __asm__("s_09a0a2e0");

CHBTraceInfo drawTrace(drawTraceName);
