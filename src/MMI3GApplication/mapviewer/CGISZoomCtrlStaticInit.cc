/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestShowManeuverTrace=0x081262c4 _GLOBAL__I_requestShowManeuverTrace=0x081262a8 _Z41__static_initialization_and_destruction_0ii=0x08126220 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestShowManeuverTrace=0x09a6cdd4 */
#include "CHBTraceInfo.h"

extern const char requestShowManeuverTraceName[] __asm__("s_093ebf88");

CHBTraceInfo requestShowManeuverTrace(requestShowManeuverTraceName);
