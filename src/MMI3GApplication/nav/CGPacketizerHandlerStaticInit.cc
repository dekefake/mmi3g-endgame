/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_checkForPacketizerActionsTrace=0x08de1328 _GLOBAL__I_checkForPacketizerActionsTrace=0x08de130c _Z41__static_initialization_and_destruction_0ii=0x08de1238 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkForPacketizerActionsTrace=0x09d0feb4 processExternalMostMessageTrace=0x09d0fe9c processLogDevMessageTrace=0x09d0fe90 processServiceBrokerEventTrace=0x09d0fea8 */
#include "CHBTraceInfo.h"

extern const char checkForPacketizerActionsTraceName[] __asm__("s_098571a4");
extern const char processServiceBrokerEventTraceName[] __asm__("s_098571ec");
extern const char processExternalMostMessageTraceName[] __asm__("s_09857234");
extern const char processLogDevMessageTraceName[] __asm__("s_0985727c");

CHBTraceInfo checkForPacketizerActionsTrace(checkForPacketizerActionsTraceName);
CHBTraceInfo processServiceBrokerEventTrace(processServiceBrokerEventTraceName);
CHBTraceInfo processExternalMostMessageTrace(processExternalMostMessageTraceName);
CHBTraceInfo processLogDevMessageTrace(processLogDevMessageTraceName);
