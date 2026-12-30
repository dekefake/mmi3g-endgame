/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getStatusTrace=0x086cb0e0 _GLOBAL__I_getStatusTrace=0x086cb0c4 _Z41__static_initialization_and_destruction_0ii=0x086cae68 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkAllDevicesStartedTrace=0x09ce5378 checkForUnavailableDeviceIDsTrace=0x09ce53d8 constructorTrace=0x09ce53cc destroyListTrace=0x09ce5390 dtorCASWDLStartAppListTrace=0x09ce53c0 getCurrentEntryTrace=0x09ce5384 getNextEntryTrace=0x09ce539c getStatusTrace=0x09ce53f0 initListTrace=0x09ce53b4 isStartingAnotherDevicePossibleTrace=0x09ce536c resetStartFlagTrace=0x09ce53a8 searchAvailableEntriesTrace=0x09ce5360 searchUnavailableEntriesTrace=0x09ce53e4 */
#include "CHBTraceInfo.h"

extern const char getStatusTraceName[] __asm__("s_095c86c8");
extern const char searchUnavailableEntriesTraceName[] __asm__("s_095c86fc");
extern const char checkForUnavailableDeviceIDsTraceName[] __asm__("s_095c8740");
extern const char constructorTraceName[] __asm__("s_095c8788");
extern const char dtorCASWDLStartAppListTraceName[] __asm__("s_095c87c4");
extern const char initListTraceName[] __asm__("s_095c8804");
extern const char resetStartFlagTraceName[] __asm__("s_095c8838");
extern const char getNextEntryTraceName[] __asm__("s_095c8870");
extern const char destroyListTraceName[] __asm__("s_095c88a8");
extern const char getCurrentEntryTraceName[] __asm__("s_095c88dc");
extern const char checkAllDevicesStartedTraceName[] __asm__("s_095c8914");
extern const char isStartingAnotherDevicePossibleTraceName[] __asm__("s_095c8954");
extern const char searchAvailableEntriesTraceName[] __asm__("s_095c899c");

CHBTraceInfo getStatusTrace(getStatusTraceName);
CHBTraceInfo searchUnavailableEntriesTrace(searchUnavailableEntriesTraceName);
CHBTraceInfo checkForUnavailableDeviceIDsTrace(checkForUnavailableDeviceIDsTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo dtorCASWDLStartAppListTrace(dtorCASWDLStartAppListTraceName);
CHBTraceInfo initListTrace(initListTraceName);
CHBTraceInfo resetStartFlagTrace(resetStartFlagTraceName);
CHBTraceInfo getNextEntryTrace(getNextEntryTraceName);
CHBTraceInfo destroyListTrace(destroyListTraceName);
CHBTraceInfo getCurrentEntryTrace(getCurrentEntryTraceName);
CHBTraceInfo checkAllDevicesStartedTrace(checkAllDevicesStartedTraceName);
CHBTraceInfo isStartingAnotherDevicePossibleTrace(isStartingAnotherDevicePossibleTraceName);
CHBTraceInfo searchAvailableEntriesTrace(searchAvailableEntriesTraceName);
