/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_inTrace=0x08dc4a00 _GLOBAL__I_inTrace=0x08dc49e4 _Z41__static_initialization_and_destruction_0ii=0x08dc48b8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 inTrace=0x09d0fa3c outTrace=0x09d0fa30 */
#include "CHBTraceInfo.h"

extern const char inTraceName[] __asm__("s_098510dc");
extern const char outTraceName[] __asm__("s_09851110");

CHBTraceInfo inTrace(inTraceName);
CHBTraceInfo outTrace(outTraceName);
