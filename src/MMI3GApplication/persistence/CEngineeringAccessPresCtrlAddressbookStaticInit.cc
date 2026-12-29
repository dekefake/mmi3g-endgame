/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08938834 _GLOBAL__I_constructorTrace=0x08938818 _Z41__static_initialization_and_destruction_0ii=0x08938744 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d048c4 processEvent_ProfMngTrace=0x09d048a0 requestReadIntTrace=0x09d048ac requestWriteIntTrace=0x09d048b8 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096daad4");
extern const char requestWriteIntTraceName[] __asm__("s_096dab2c");
extern const char requestReadIntTraceName[] __asm__("s_096dab88");
extern const char processEvent_ProfMngTraceName[] __asm__("s_096dabe4");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo processEvent_ProfMngTrace(processEvent_ProfMngTraceName);
