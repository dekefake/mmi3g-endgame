/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_startTrace=0x08120834 _GLOBAL__I_startTrace=0x08120818 _Z41__static_initialization_and_destruction_0ii=0x08120768 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 infoTrace=0x09a6cd98 responseTrace=0x09a6cda4 startTrace=0x09a6cdb0 */
#include "CHBTraceInfo.h"

extern const char startTraceName[] __asm__("s_093eb8c4");
extern const char responseTraceName[] __asm__("s_093eb908");
extern const char infoTraceName[] __asm__("s_093eb950");

CHBTraceInfo startTrace(startTraceName);
CHBTraceInfo responseTrace(responseTraceName);
CHBTraceInfo infoTrace(infoTraceName);
