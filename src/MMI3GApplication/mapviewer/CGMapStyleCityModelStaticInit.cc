/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_somethingChangedTrace=0x09275608 _GLOBAL__I_somethingChangedTrace=0x092755ec _Z41__static_initialization_and_destruction_0ii=0x09275588 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 somethingChangedTrace=0x09d85784 */
#include "CHBTraceInfo.h"

extern const char somethingChangedTraceName[] __asm__("s_099fc930");

CHBTraceInfo somethingChangedTrace(somethingChangedTraceName);
