/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_addDispatchEntryTrace=0x08de49b0 _GLOBAL__I_addDispatchEntryTrace=0x08de4994 _Z41__static_initialization_and_destruction_0ii=0x08de4838 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addDispatchEntryTrace=0x09d0ff80 clearExternalDispatchEntriesTrace=0x09d0ff44 processExternalMostMessageTrace=0x09d0ff5c processExternalReportMostMessageTrace=0x09d0ff74 processLogDevMessageTrace=0x09d0ff68 removeDispatchEntriesForFBlockKeyTrace=0x09d0ff38 removeNotificationTrace=0x09d0ff50 */
#include "CHBTraceInfo.h"

extern const char addDispatchEntryTraceName[] __asm__("s_09858260");
extern const char processExternalReportMostMessageTraceName[] __asm__("s_098582a0");
extern const char processLogDevMessageTraceName[] __asm__("s_098582f0");
extern const char processExternalMostMessageTraceName[] __asm__("s_09858334");
extern const char removeNotificationTraceName[] __asm__("s_09858380");
extern const char clearExternalDispatchEntriesTraceName[] __asm__("s_098583c4");
extern const char removeDispatchEntriesForFBlockKeyTraceName[] __asm__("s_09858410");

CHBTraceInfo addDispatchEntryTrace(addDispatchEntryTraceName);
CHBTraceInfo processExternalReportMostMessageTrace(processExternalReportMostMessageTraceName);
CHBTraceInfo processLogDevMessageTrace(processLogDevMessageTraceName);
CHBTraceInfo processExternalMostMessageTrace(processExternalMostMessageTraceName);
CHBTraceInfo removeNotificationTrace(removeNotificationTraceName);
CHBTraceInfo clearExternalDispatchEntriesTrace(clearExternalDispatchEntriesTraceName);
CHBTraceInfo removeDispatchEntriesForFBlockKeyTrace(removeDispatchEntriesForFBlockKeyTraceName);
