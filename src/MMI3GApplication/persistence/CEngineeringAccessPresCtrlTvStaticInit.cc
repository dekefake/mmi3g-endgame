/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08945f94 _GLOBAL__I_requestWriteIntTrace=0x08945f78 _Z41__static_initialization_and_destruction_0ii=0x08945ec8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestReadBufferTrace=0x09d04b44 requestReadIntTrace=0x09d04b50 requestWriteIntTrace=0x09d04b5c */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096e1b50");
extern const char requestReadIntTraceName[] __asm__("s_096e1ba4");
extern const char requestReadBufferTraceName[] __asm__("s_096e1bf8");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
