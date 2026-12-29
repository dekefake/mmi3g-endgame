/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x0893ad74 _GLOBAL__I_requestWriteIntTrace=0x0893ad58 _Z41__static_initialization_and_destruction_0ii=0x0893ac60 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d048e8 processEventTrace=0x09d048dc requestReadIntTrace=0x09d048f4 requestWriteIntTrace=0x09d04900 setSoundPositionTrace=0x09d048d0 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096dc244");
extern const char requestReadIntTraceName[] __asm__("s_096dc2a4");
extern const char constructorTraceName[] __asm__("s_096dc304");
extern const char processEventTraceName[] __asm__("s_096dc360");
extern const char setSoundPositionTraceName[] __asm__("s_096dc3bc");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo setSoundPositionTrace(setSoundPositionTraceName);
