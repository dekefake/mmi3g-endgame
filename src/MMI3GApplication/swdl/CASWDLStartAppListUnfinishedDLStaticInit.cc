/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x086c9be0 _GLOBAL__I_ctorTrace=0x086c9bc4 _Z41__static_initialization_and_destruction_0ii=0x086c98ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addEntryTrace=0x09ce5318 addToDoneListTrace=0x09ce52e8 addToTodoListTrace=0x09ce530c checkForNewValuesTrace=0x09ce5300 ctorTrace=0x09ce5354 dtorTrace=0x09ce5348 findEntryInTodoListTrace=0x09ce52dc isDeviceInDoneListTrace=0x09ce52b8 isDeviceInTodoListTrace=0x09ce52ac processNextDeviceInTodoListTrace=0x09ce52f4 processNextTrialTrace=0x09ce52d0 processTimerTrace=0x09ce52c4 removeDeviceFromTodoListTrace=0x09ce52a0 startTrace=0x09ce533c stopAllWorkTrace=0x09ce5324 stopTrace=0x09ce5330 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_095c7f4c");
extern const char dtorTraceName[] __asm__("s_095c7f88");
extern const char startTraceName[] __asm__("s_095c7fc4");
extern const char stopTraceName[] __asm__("s_095c8000");
extern const char stopAllWorkTraceName[] __asm__("s_095c803c");
extern const char addEntryTraceName[] __asm__("s_095c807c");
extern const char addToTodoListTraceName[] __asm__("s_095c80bc");
extern const char checkForNewValuesTraceName[] __asm__("s_095c8100");
extern const char processNextDeviceInTodoListTraceName[] __asm__("s_095c8148");
extern const char addToDoneListTraceName[] __asm__("s_095c8198");
extern const char findEntryInTodoListTraceName[] __asm__("s_095c81dc");
extern const char processNextTrialTraceName[] __asm__("s_095c8224");
extern const char processTimerTraceName[] __asm__("s_095c826c");
extern const char isDeviceInDoneListTraceName[] __asm__("s_095c82b0");
extern const char isDeviceInTodoListTraceName[] __asm__("s_095c82f8");
extern const char removeDeviceFromTodoListTraceName[] __asm__("s_095c8340");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo startTrace(startTraceName);
CHBTraceInfo stopTrace(stopTraceName);
CHBTraceInfo stopAllWorkTrace(stopAllWorkTraceName);
CHBTraceInfo addEntryTrace(addEntryTraceName);
CHBTraceInfo addToTodoListTrace(addToTodoListTraceName);
CHBTraceInfo checkForNewValuesTrace(checkForNewValuesTraceName);
CHBTraceInfo processNextDeviceInTodoListTrace(processNextDeviceInTodoListTraceName);
CHBTraceInfo addToDoneListTrace(addToDoneListTraceName);
CHBTraceInfo findEntryInTodoListTrace(findEntryInTodoListTraceName);
CHBTraceInfo processNextTrialTrace(processNextTrialTraceName);
CHBTraceInfo processTimerTrace(processTimerTraceName);
CHBTraceInfo isDeviceInDoneListTrace(isDeviceInDoneListTraceName);
CHBTraceInfo isDeviceInTodoListTrace(isDeviceInTodoListTraceName);
CHBTraceInfo removeDeviceFromTodoListTrace(removeDeviceFromTodoListTraceName);
