/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_rITrace=0x0813eca8 _GLOBAL__I_rITrace=0x0813ec8c _Z41__static_initialization_and_destruction_0ii=0x0813ec00 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 rICTrace=0x09a6daf8 rITrace=0x09a6db04 */
#include "CHBTraceInfo.h"

extern const char rITraceName[] __asm__("s_093f7c24");
extern const char rICTraceName[] __asm__("s_093f7c58");

CHBTraceInfo rITrace(rITraceName);
CHBTraceInfo rICTrace(rICTraceName);
