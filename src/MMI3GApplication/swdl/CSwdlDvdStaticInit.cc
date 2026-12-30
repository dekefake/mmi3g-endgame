/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTimerTrace=0x086b1334 _GLOBAL__I_processEventTimerTrace=0x086b1318 _Z41__static_initialization_and_destruction_0ii=0x086b1268 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processEventTimerTrace=0x09ce4e98 responseDriveInfoTrace=0x09ce4e80 responseInitTrace=0x09ce4e8c */
#include "CHBTraceInfo.h"

extern const char processEventTimerTraceName[] __asm__("s_095c489c");
extern const char responseInitTraceName[] __asm__("s_095c48cc");
extern const char responseDriveInfoTraceName[] __asm__("s_095c48f8");

CHBTraceInfo processEventTimerTrace(processEventTimerTraceName);
CHBTraceInfo responseInitTrace(responseInitTraceName);
CHBTraceInfo responseDriveInfoTrace(responseDriveInfoTraceName);
