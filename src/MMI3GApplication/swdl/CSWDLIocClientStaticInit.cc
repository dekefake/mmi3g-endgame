/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processJobFinishedEventTrace=0x086d60c4 _GLOBAL__I_processJobFinishedEventTrace=0x086d60a8 _Z41__static_initialization_and_destruction_0ii=0x086d5fd4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getVersionTrace=0x09ce5604 onBlockExReceivedTrace=0x09ce5610 onRebootingTrace=0x09ce561c processJobFinishedEventTrace=0x09ce5628 */
#include "CHBTraceInfo.h"

extern const char processJobFinishedEventTraceName[] __asm__("s_095cb168");
extern const char onRebootingTraceName[] __asm__("s_095cb1a4");
extern const char onBlockExReceivedTraceName[] __asm__("s_095cb1d4");
extern const char getVersionTraceName[] __asm__("s_095cb20c");

CHBTraceInfo processJobFinishedEventTrace(processJobFinishedEventTraceName);
CHBTraceInfo onRebootingTrace(onRebootingTraceName);
CHBTraceInfo onBlockExReceivedTrace(onBlockExReceivedTraceName);
CHBTraceInfo getVersionTrace(getVersionTraceName);
