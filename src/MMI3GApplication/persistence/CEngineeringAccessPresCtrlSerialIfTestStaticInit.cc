/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08923b68 _GLOBAL__I_requestWriteIntTrace=0x08923b4c _Z41__static_initialization_and_destruction_0ii=0x08923a54 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d0430c processEventTrace=0x09d04300 requestReadBufferTrace=0x09d04318 requestReadIntTrace=0x09d04324 requestWriteIntTrace=0x09d04330 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096d094c");
extern const char requestReadIntTraceName[] __asm__("s_096d09a8");
extern const char requestReadBufferTraceName[] __asm__("s_096d0a04");
extern const char constructorTraceName[] __asm__("s_096d0a64");
extern const char processEventTraceName[] __asm__("s_096d0abc");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
