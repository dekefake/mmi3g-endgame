/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getGeneralStateTrace=0x086cd49c _GLOBAL__I_getGeneralStateTrace=0x086cd480 _Z41__static_initialization_and_destruction_0ii=0x086cd300 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dumpStatesTrace=0x09ce53fc getGeneralStateTrace=0x09ce5450 hasNoDeviceStateTrace=0x09ce5420 isAnyDeviceActiveTrace=0x09ce5414 setGeneralStateTrace=0x09ce5408 setStateForAllDevicesTrace=0x09ce5438 setStateForNotActiveDevicesTrace=0x09ce542c setStateTrace=0x09ce5444 */
#include "CHBTraceInfo.h"

extern const char getGeneralStateTraceName[] __asm__("s_095c8e30");
extern const char setStateTraceName[] __asm__("s_095c8e6c");
extern const char setStateForAllDevicesTraceName[] __asm__("s_095c8ea0");
extern const char setStateForNotActiveDevicesTraceName[] __asm__("s_095c8ee0");
extern const char hasNoDeviceStateTraceName[] __asm__("s_095c8f28");
extern const char isAnyDeviceActiveTraceName[] __asm__("s_095c8f64");
extern const char setGeneralStateTraceName[] __asm__("s_095c8fa0");
extern const char dumpStatesTraceName[] __asm__("s_095c8fdc");

CHBTraceInfo getGeneralStateTrace(getGeneralStateTraceName);
CHBTraceInfo setStateTrace(setStateTraceName);
CHBTraceInfo setStateForAllDevicesTrace(setStateForAllDevicesTraceName);
CHBTraceInfo setStateForNotActiveDevicesTrace(setStateForNotActiveDevicesTraceName);
CHBTraceInfo hasNoDeviceStateTrace(hasNoDeviceStateTraceName);
CHBTraceInfo isAnyDeviceActiveTrace(isAnyDeviceActiveTraceName);
CHBTraceInfo setGeneralStateTrace(setGeneralStateTraceName);
CHBTraceInfo dumpStatesTrace(dumpStatesTraceName);
