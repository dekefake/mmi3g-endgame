/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processNotifyTrace=0x086b6e3c _GLOBAL__I_processNotifyTrace=0x086b6e20 _Z41__static_initialization_and_destruction_0ii=0x086b6d70 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getInterfaceVersionTrace=0x09ce50a4 processNotifyTrace=0x09ce50bc processRequestTrace=0x09ce50b0 */
#include "CHBTraceInfo.h"

extern const char processNotifyTraceName[] __asm__("s_095c5bb0");
extern const char processRequestTraceName[] __asm__("s_095c5bec");
extern const char getInterfaceVersionTraceName[] __asm__("s_095c5c28");

CHBTraceInfo processNotifyTrace(processNotifyTraceName);
CHBTraceInfo processRequestTrace(processRequestTraceName);
CHBTraceInfo getInterfaceVersionTrace(getInterfaceVersionTraceName);
