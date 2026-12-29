/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x086afb10 _GLOBAL__I_ctorTrace=0x086afaf4 _Z41__static_initialization_and_destruction_0ii=0x086afa44 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09ce4e10 onHardwareStatusUpdateTrace=0x09ce4e04 processEventTrace=0x09ce4df8 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_095c3fd4");
extern const char onHardwareStatusUpdateTraceName[] __asm__("s_095c3ff8");
extern const char processEventTraceName[] __asm__("s_095c402c");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo onHardwareStatusUpdateTrace(onHardwareStatusUpdateTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
