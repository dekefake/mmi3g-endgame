/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processNotifyTrace=0x086b60c0 _GLOBAL__I_processNotifyTrace=0x086b60a4 _Z41__static_initialization_and_destruction_0ii=0x086b5ff4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getInterfaceVersionTrace=0x09ce5080 processNotifyTrace=0x09ce5098 processRequestTrace=0x09ce508c */
#include "CHBTraceInfo.h"

extern const char processNotifyTraceName[] __asm__("s_095c59b4");
extern const char processRequestTraceName[] __asm__("s_095c59f0");
extern const char getInterfaceVersionTraceName[] __asm__("s_095c5a2c");

CHBTraceInfo processNotifyTrace(processNotifyTraceName);
CHBTraceInfo processRequestTrace(processRequestTraceName);
CHBTraceInfo getInterfaceVersionTrace(getInterfaceVersionTraceName);
