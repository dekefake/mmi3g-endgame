/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestTrace=0x08fa9c80 _GLOBAL__I_requestTrace=0x08fa9c64 _Z41__static_initialization_and_destruction_0ii=0x08fa9bd8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processEventTrace=0x09d78080 requestTrace=0x09d7808c */
#include "CHBTraceInfo.h"

extern const char requestTraceName[] __asm__("s_0994f554");
extern const char processEventTraceName[] __asm__("s_0994f59c");

CHBTraceInfo requestTrace(requestTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
