/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_openFileTrace=0x083c71e4 _GLOBAL__I_openFileTrace=0x083c71c8 _Z41__static_initialization_and_destruction_0ii=0x083c7118 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 closeFileTrace=0x09cd9c28 getSizeTrace=0x09cd9c1c openFileTrace=0x09cd9c34 */
#include "CHBTraceInfo.h"

extern const char openFileTraceName[] __asm__("s_094f4cfc");
extern const char closeFileTraceName[] __asm__("s_094f4d3c");
extern const char getSizeTraceName[] __asm__("s_094f4d7c");

CHBTraceInfo openFileTrace(openFileTraceName);
CHBTraceInfo closeFileTrace(closeFileTraceName);
CHBTraceInfo getSizeTrace(getSizeTraceName);
