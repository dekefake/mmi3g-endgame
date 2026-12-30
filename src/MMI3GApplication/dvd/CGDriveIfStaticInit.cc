/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestTrace=0x083cb43c _GLOBAL__I_requestTrace=0x083cb420 _Z41__static_initialization_and_destruction_0ii=0x083cb370 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 notifyTrace=0x09cd9e60 requestTrace=0x09cd9e78 updateTrace=0x09cd9e6c */
#include "CHBTraceInfo.h"

extern const char requestTraceName[] __asm__("s_094f624c");
extern const char updateTraceName[] __asm__("s_094f6280");
extern const char notifyTraceName[] __asm__("s_094f62b0");

CHBTraceInfo requestTrace(requestTraceName);
CHBTraceInfo updateTrace(updateTraceName);
CHBTraceInfo notifyTrace(notifyTraceName);
