/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mainTrace=0x081b2648 _GLOBAL__I_mainTrace=0x081b262c _Z41__static_initialization_and_destruction_0ii=0x081b25c8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 mainTrace=0x09a75db4 */
#include "CHBTraceInfo.h"

extern const char mainTraceName[] __asm__("s_09409654");

CHBTraceInfo mainTrace(mainTraceName);
