/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setStartAndEndTrace=0x080c0734 _GLOBAL__I_setStartAndEndTrace=0x080c0718 _Z41__static_initialization_and_destruction_0ii=0x080c068c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 setStartAndEndTrace=0x09a6c5c4 stepTrace=0x09a6c5b8 */
#include "CHBTraceInfo.h"

extern const char setStartAndEndTraceName[] __asm__("s_093e1380");
extern const char stepTraceName[] __asm__("s_093e13bc");

CHBTraceInfo setStartAndEndTrace(setStartAndEndTraceName);
CHBTraceInfo stepTrace(stepTraceName);
