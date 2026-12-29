/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestTrace=0x08fa8fdc _GLOBAL__I_requestTrace=0x08fa8fc0 _Z41__static_initialization_and_destruction_0ii=0x08fa8f34 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processEventTrace=0x09d78050 requestTrace=0x09d7805c */
#include "CHBTraceInfo.h"

extern const char requestTraceName[] __asm__("s_0994ed04");
extern const char processEventTraceName[] __asm__("s_0994ed48");

CHBTraceInfo requestTrace(requestTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
