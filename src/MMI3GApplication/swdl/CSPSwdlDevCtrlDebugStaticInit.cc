/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setTrace=0x0862e658 _GLOBAL__I_setTrace=0x0862e63c _Z41__static_initialization_and_destruction_0ii=0x0862e58c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestTrace=0x09ce339c responseTrace=0x09ce3390 setTrace=0x09ce33a8 */
#include "CHBTraceInfo.h"

extern const char setTraceName[] __asm__("s_095ab17c");
extern const char requestTraceName[] __asm__("s_095ab1ac");
extern const char responseTraceName[] __asm__("s_095ab1e0");

CHBTraceInfo setTrace(setTraceName);
CHBTraceInfo requestTrace(requestTraceName);
CHBTraceInfo responseTrace(responseTraceName);
