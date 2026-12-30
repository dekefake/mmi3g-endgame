/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setElementAtTrace=0x08e3b1b4 _GLOBAL__I_setElementAtTrace=0x08e3b198 _Z41__static_initialization_and_destruction_0ii=0x08e3b10c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dumpTrace=0x09d110b0 setElementAtTrace=0x09d110bc */
#include "CHBTraceInfo.h"

extern const char setElementAtTraceName[] __asm__("s_09869d48");
extern const char dumpTraceName[] __asm__("s_09869d80");

CHBTraceInfo setElementAtTrace(setElementAtTraceName);
CHBTraceInfo dumpTrace(dumpTraceName);
