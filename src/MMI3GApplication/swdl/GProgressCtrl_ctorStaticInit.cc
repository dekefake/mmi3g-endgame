/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x086ddff4 _GLOBAL__I_ctorTrace=0x086ddfd8 _Z41__static_initialization_and_destruction_0ii=0x086ddf4c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09ce57bc processEventTrace=0x09ce57b0 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_095cd128");
extern const char processEventTraceName[] __asm__("s_095cd150");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
