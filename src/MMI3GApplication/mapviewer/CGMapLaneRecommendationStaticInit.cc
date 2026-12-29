/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_drawTrace=0x08d0670c _GLOBAL__I_drawTrace=0x08d066f0 _Z41__static_initialization_and_destruction_0ii=0x08d06640 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 drawTrace=0x09d0c888 setLaneDataTrace=0x09d0c870 vectorDrawTrace=0x09d0c87c */
#include "CHBTraceInfo.h"

extern const char drawTraceName[] __asm__("s_0982ea5c");
extern const char vectorDrawTraceName[] __asm__("s_0982eaa0");
extern const char setLaneDataTraceName[] __asm__("s_0982eae8");

CHBTraceInfo drawTrace(drawTraceName);
CHBTraceInfo vectorDrawTrace(vectorDrawTraceName);
CHBTraceInfo setLaneDataTrace(setLaneDataTraceName);
