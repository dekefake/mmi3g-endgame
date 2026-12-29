/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x0892ab50 _GLOBAL__I_requestWriteIntTrace=0x0892ab34 _Z41__static_initialization_and_destruction_0ii=0x0892a9f8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d044b0 convertTrace=0x09d04498 processEventTrace=0x09d044a4 requestReadBufferTrace=0x09d044bc requestReadIntTrace=0x09d044c8 requestWriteIntTrace=0x09d044d4 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096d5238");
extern const char requestReadIntTraceName[] __asm__("s_096d528c");
extern const char requestReadBufferTraceName[] __asm__("s_096d52e0");
extern const char constructorTraceName[] __asm__("s_096d5338");
extern const char processEventTraceName[] __asm__("s_096d5388");
extern const char convertTraceName[] __asm__("s_096d53dc");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo convertTrace(convertTraceName);
