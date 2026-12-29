/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setTrace=0x08631848 _GLOBAL__I_setTrace=0x0863182c _Z41__static_initialization_and_destruction_0ii=0x0863177c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestTrace=0x09ce33d8 responseTrace=0x09ce33e4 setTrace=0x09ce33f0 */
#include "CHBTraceInfo.h"

extern const char setTraceName[] __asm__("s_095ac9b8");
extern const char responseTraceName[] __asm__("s_095ac9ec");
extern const char requestTraceName[] __asm__("s_095aca28");

CHBTraceInfo setTrace(setTraceName);
CHBTraceInfo responseTrace(responseTraceName);
CHBTraceInfo requestTrace(requestTraceName);
