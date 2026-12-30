/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_dumpTrace=0x08e3b644 _GLOBAL__I_dumpTrace=0x08e3b628 _Z41__static_initialization_and_destruction_0ii=0x08e3b5c4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dumpTrace=0x09d110c8 */
#include "CHBTraceInfo.h"

extern const char dumpTraceName[] __asm__("s_09869e40");

CHBTraceInfo dumpTrace(dumpTraceName);
