/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08dde448 _GLOBAL__I_constructorTrace=0x08dde42c _Z41__static_initialization_and_destruction_0ii=0x08dde220 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d0fe18 deviceScanFinishedTrace=0x09d0fdd0 onConflictTrace=0x09d0fdf4 onEventTrace=0x09d0fe00 processEventTrace=0x09d0fddc processInternalMostCommandTrace=0x09d0fda0 registerDeviceTrace=0x09d0fdc4 requestAllocationTableTrace=0x09d0fdb8 sendConfigStatusTrace=0x09d0fde8 setDeviceConfigurationInvalidTrace=0x09d0fdac startScanTrace=0x09d0fe0c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09855888");
extern const char startScanTraceName[] __asm__("s_098558c4");
extern const char onEventTraceName[] __asm__("s_098558f8");
extern const char onConflictTraceName[] __asm__("s_09855928");
extern const char sendConfigStatusTraceName[] __asm__("s_0985595c");
extern const char processEventTraceName[] __asm__("s_09855998");
extern const char deviceScanFinishedTraceName[] __asm__("s_098559d0");
extern const char registerDeviceTraceName[] __asm__("s_09855a0c");
extern const char requestAllocationTableTraceName[] __asm__("s_09855a44");
extern const char setDeviceConfigurationInvalidTraceName[] __asm__("s_09855a84");
extern const char processInternalMostCommandTraceName[] __asm__("s_09855acc");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo startScanTrace(startScanTraceName);
CHBTraceInfo onEventTrace(onEventTraceName);
CHBTraceInfo onConflictTrace(onConflictTraceName);
CHBTraceInfo sendConfigStatusTrace(sendConfigStatusTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo deviceScanFinishedTrace(deviceScanFinishedTraceName);
CHBTraceInfo registerDeviceTrace(registerDeviceTraceName);
CHBTraceInfo requestAllocationTableTrace(requestAllocationTableTraceName);
CHBTraceInfo setDeviceConfigurationInvalidTrace(setDeviceConfigurationInvalidTraceName);
CHBTraceInfo processInternalMostCommandTrace(processInternalMostCommandTraceName);
