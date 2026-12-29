/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x09268320 _GLOBAL__I_processEventTrace=0x09268304 _Z41__static_initialization_and_destruction_0ii=0x09268168 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dummyStartTrace=0x09d83be0 processAreaUpdateEventTrace=0x09d83bd4 processEventTrace=0x09d83bf8 startTrace=0x09d83bec */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_099fa860");
extern const char startTraceName[] __asm__("s_099fa894");
extern const char dummyStartTraceName[] __asm__("s_099fa8c0");
extern const char processAreaUpdateEventTraceName[] __asm__("s_099fa8f4");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo startTrace(startTraceName);
CHBTraceInfo dummyStartTrace(dummyStartTraceName);
CHBTraceInfo processAreaUpdateEventTrace(processAreaUpdateEventTraceName);
