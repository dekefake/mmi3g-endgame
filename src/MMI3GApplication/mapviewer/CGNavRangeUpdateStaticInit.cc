/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x09263ac0 _GLOBAL__I_processEventTrace=0x09263aa4 _Z41__static_initialization_and_destruction_0ii=0x09263a18 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processEventTrace=0x09d83ab0 startTrace=0x09d83aa4 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_099f9620");
extern const char startTraceName[] __asm__("s_099f9658");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo startTrace(startTraceName);
