/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x089209d0 _GLOBAL__I_requestWriteIntTrace=0x089209b4 _Z41__static_initialization_and_destruction_0ii=0x08920904 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processEventTrace=0x09d04258 requestReadIntTrace=0x09d04264 requestWriteIntTrace=0x09d04270 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096ce8e4");
extern const char requestReadIntTraceName[] __asm__("s_096ce938");
extern const char processEventTraceName[] __asm__("s_096ce98c");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
