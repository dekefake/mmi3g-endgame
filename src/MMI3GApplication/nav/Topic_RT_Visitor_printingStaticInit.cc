/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_printingTrace=0x08d87844 _GLOBAL__I_printingTrace=0x08d87828 _Z41__static_initialization_and_destruction_0ii=0x08d87440 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 collectTrace=0x09d0f71c printingTrace=0x09d0f734 searchTrace=0x09d0f728 */
#include "CHBTraceInfo.h"

extern const char printingTraceName[] __asm__("s_09845bb8");
extern const char searchTraceName[] __asm__("s_09845bf8");
extern const char collectTraceName[] __asm__("s_09845c34");

CHBTraceInfo printingTrace(printingTraceName);
CHBTraceInfo searchTrace(searchTraceName);
CHBTraceInfo collectTrace(collectTraceName);
