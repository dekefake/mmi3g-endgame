/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestTrace=0x08faba28 _GLOBAL__I_requestTrace=0x08faba0c _Z41__static_initialization_and_destruction_0ii=0x08fab938 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d780ec processEventTrace=0x09d780e0 requestTrace=0x09d78104 toDevTrace=0x09d780f8 */
#include "CHBTraceInfo.h"

extern const char requestTraceName[] __asm__("s_09950748");
extern const char toDevTraceName[] __asm__("s_09950784");
extern const char constructorTraceName[] __asm__("s_099507bc");
extern const char processEventTraceName[] __asm__("s_099507fc");

CHBTraceInfo requestTrace(requestTraceName);
CHBTraceInfo toDevTrace(toDevTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
