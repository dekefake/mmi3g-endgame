/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08926d64 _GLOBAL__I_requestWriteIntTrace=0x08926d48 _Z41__static_initialization_and_destruction_0ii=0x08926c74 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d043fc processEventTrace=0x09d043f0 requestReadIntTrace=0x09d04408 requestWriteIntTrace=0x09d04414 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096d21e0");
extern const char requestReadIntTraceName[] __asm__("s_096d2238");
extern const char constructorTraceName[] __asm__("s_096d228c");
extern const char processEventTraceName[] __asm__("s_096d22e0");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
