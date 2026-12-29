/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08931d28 _GLOBAL__I_requestWriteIntTrace=0x08931d0c _Z41__static_initialization_and_destruction_0ii=0x08931bd0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d0460c processEventTrace=0x09d04618 requestReadBufferTrace=0x09d04630 requestReadIntTrace=0x09d0463c requestReadStringTrace=0x09d04624 requestWriteIntTrace=0x09d04648 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096d7ca0");
extern const char requestReadIntTraceName[] __asm__("s_096d7cfc");
extern const char requestReadBufferTraceName[] __asm__("s_096d7d54");
extern const char requestReadStringTraceName[] __asm__("s_096d7db0");
extern const char processEventTraceName[] __asm__("s_096d7e0c");
extern const char constructorTraceName[] __asm__("s_096d7e64");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
