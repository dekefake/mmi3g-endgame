/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x09353fa8 _GLOBAL__I_processEventTrace=0x09353f8c _Z41__static_initialization_and_destruction_0ii=0x09353f00 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processEvent2Trace=0x09d8add0 processEventTrace=0x09d8addc */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_09a14ae8");
extern const char processEvent2TraceName[] __asm__("s_09a14b24");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo processEvent2Trace(processEvent2TraceName);
