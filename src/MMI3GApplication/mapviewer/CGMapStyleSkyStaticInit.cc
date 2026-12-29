/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_somethingChangedTrace=0x092736f8 _GLOBAL__I_somethingChangedTrace=0x092736dc _Z41__static_initialization_and_destruction_0ii=0x09273678 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 somethingChangedTrace=0x09d856c4 */
#include "CHBTraceInfo.h"

extern const char somethingChangedTraceName[] __asm__("s_099fc7a4");

CHBTraceInfo somethingChangedTrace(somethingChangedTraceName);
