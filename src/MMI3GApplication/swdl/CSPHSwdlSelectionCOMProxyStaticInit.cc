/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processNotifyTrace=0x086ba298 _GLOBAL__I_processNotifyTrace=0x086ba27c _Z41__static_initialization_and_destruction_0ii=0x086ba1cc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getInterfaceVersionTrace=0x09ce50c8 processNotifyTrace=0x09ce50e0 processRequestTrace=0x09ce50d4 */
#include "CHBTraceInfo.h"

extern const char processNotifyTraceName[] __asm__("s_095c5e90");
extern const char processRequestTraceName[] __asm__("s_095c5ed0");
extern const char getInterfaceVersionTraceName[] __asm__("s_095c5f10");

CHBTraceInfo processNotifyTrace(processNotifyTraceName);
CHBTraceInfo processRequestTrace(processRequestTraceName);
CHBTraceInfo getInterfaceVersionTrace(getInterfaceVersionTraceName);
