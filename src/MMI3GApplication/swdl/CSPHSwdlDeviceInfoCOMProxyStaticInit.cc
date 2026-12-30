/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processNotifyTrace=0x086bcbd0 _GLOBAL__I_processNotifyTrace=0x086bcbb4 _Z41__static_initialization_and_destruction_0ii=0x086bcb04 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getInterfaceVersionTrace=0x09ce5110 processNotifyTrace=0x09ce5128 processRequestTrace=0x09ce511c */
#include "CHBTraceInfo.h"

extern const char processNotifyTraceName[] __asm__("s_095c6338");
extern const char processRequestTraceName[] __asm__("s_095c6378");
extern const char getInterfaceVersionTraceName[] __asm__("s_095c63b8");

CHBTraceInfo processNotifyTrace(processNotifyTraceName);
CHBTraceInfo processRequestTrace(processRequestTraceName);
CHBTraceInfo getInterfaceVersionTrace(getInterfaceVersionTraceName);
