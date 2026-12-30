/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_useCountTrace=0x080f8de4 _GLOBAL__I_useCountTrace=0x080f8dc8 _Z41__static_initialization_and_destruction_0ii=0x080f8d64 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 useCountTrace=0x09a6cb48 */
#include "CHBTraceInfo.h"

extern const char useCountTraceName[] __asm__("s_093e7478");

CHBTraceInfo useCountTrace(useCountTraceName);
