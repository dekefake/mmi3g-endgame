/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x08de609c _GLOBAL__I_processEventTrace=0x08de6080 _Z41__static_initialization_and_destruction_0ii=0x08de5ff4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processEventTrace=0x09d10004 setAnsweredTrace=0x09d0fff8 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_09858a88");
extern const char setAnsweredTraceName[] __asm__("s_09858abc");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo setAnsweredTrace(setAnsweredTraceName);
