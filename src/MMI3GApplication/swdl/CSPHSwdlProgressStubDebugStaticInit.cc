/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setTrace=0x0862f4a8 _GLOBAL__I_setTrace=0x0862f48c _Z41__static_initialization_and_destruction_0ii=0x0862f3dc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestTrace=0x09ce33c0 responseTrace=0x09ce33b4 setTrace=0x09ce33cc */
#include "CHBTraceInfo.h"

extern const char setTraceName[] __asm__("s_095ab824");
extern const char requestTraceName[] __asm__("s_095ab858");
extern const char responseTraceName[] __asm__("s_095ab890");

CHBTraceInfo setTrace(setTraceName);
CHBTraceInfo requestTrace(requestTraceName);
CHBTraceInfo responseTrace(responseTraceName);
