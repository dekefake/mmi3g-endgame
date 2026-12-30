/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processHintEventTrace=0x08621b3c _GLOBAL__I_processHintEventTrace=0x08621b20 _Z41__static_initialization_and_destruction_0ii=0x086218b8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 callDinitTrace=0x09ce315c getDeviceIdFromFileNameTrace=0x09ce3180 getDeviceIdFromUniqueNameTrace=0x09ce318c handleUserSelectionTrace=0x09ce3150 indicatePopUpTrace=0x09ce3168 processEventTimerTrace=0x09ce3198 processHintEventTrace=0x09ce31a4 removeFormattedFlagFileTrace=0x09ce3144 userSwdlTrace=0x09ce3174 */
#include "CHBTraceInfo.h"

extern const char processHintEventTraceName[] __asm__("s_095a8284");
extern const char processEventTimerTraceName[] __asm__("s_095a82c0");
extern const char getDeviceIdFromUniqueNameTraceName[] __asm__("s_095a82fc");
extern const char getDeviceIdFromFileNameTraceName[] __asm__("s_095a8340");
extern const char userSwdlTraceName[] __asm__("s_095a8384");
extern const char indicatePopUpTraceName[] __asm__("s_095a83b8");
extern const char callDinitTraceName[] __asm__("s_095a83f0");
extern const char handleUserSelectionTraceName[] __asm__("s_095a8424");
extern const char removeFormattedFlagFileTraceName[] __asm__("s_095a8464");

CHBTraceInfo processHintEventTrace(processHintEventTraceName);
CHBTraceInfo processEventTimerTrace(processEventTimerTraceName);
CHBTraceInfo getDeviceIdFromUniqueNameTrace(getDeviceIdFromUniqueNameTraceName);
CHBTraceInfo getDeviceIdFromFileNameTrace(getDeviceIdFromFileNameTraceName);
CHBTraceInfo userSwdlTrace(userSwdlTraceName);
CHBTraceInfo indicatePopUpTrace(indicatePopUpTraceName);
CHBTraceInfo callDinitTrace(callDinitTraceName);
CHBTraceInfo handleUserSelectionTrace(handleUserSelectionTraceName);
CHBTraceInfo removeFormattedFlagFileTrace(removeFormattedFlagFileTraceName);
