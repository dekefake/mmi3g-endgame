/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x086a9e3c _GLOBAL__I_ctorTrace=0x086a9e20 _Z41__static_initialization_and_destruction_0ii=0x086a9d4c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09ce4bfc dtorTrace=0x09ce4bf0 processEventTrace=0x09ce4be4 setWaitForThreadTrace=0x09ce4bd8 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_095c1e30");
extern const char dtorTraceName[] __asm__("s_095c1e68");
extern const char processEventTraceName[] __asm__("s_095c1ea0");
extern const char setWaitForThreadTraceName[] __asm__("s_095c1ee0");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo setWaitForThreadTrace(setWaitForThreadTraceName);
