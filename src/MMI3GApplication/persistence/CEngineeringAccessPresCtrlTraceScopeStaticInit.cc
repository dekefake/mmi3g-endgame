/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x0893be8c _GLOBAL__I_requestWriteIntTrace=0x0893be70 _Z41__static_initialization_and_destruction_0ii=0x0893bd9c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestReadIntTrace=0x09d04924 requestReadStringTrace=0x09d0490c requestWriteIntTrace=0x09d04930 requestWriteStringTrace=0x09d04918 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096dcbd0");
extern const char requestReadIntTraceName[] __asm__("s_096dcc2c");
extern const char requestWriteStringTraceName[] __asm__("s_096dcc88");
extern const char requestReadStringTraceName[] __asm__("s_096dcce8");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
