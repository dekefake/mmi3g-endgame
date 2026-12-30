/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0883214c _GLOBAL__I_constructorTrace=0x08832130 _Z41__static_initialization_and_destruction_0ii=0x08831d90 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addModuleTrace=0x09cfd094 clearAllModuleTrace=0x09cfd0a0 constructorTrace=0x09cfd118 getVersionTrace=0x09cfd0e8 onBlockExReceivedTrace=0x09cfd0f4 onDisconnectedTrace=0x09cfd028 onDownloadStateUpdateTrace=0x09cfd0d0 onFileClosedTrace=0x09cfd034 onReceivedDeviceDescriptionTrace=0x09cfd10c onStartApplicationTrace=0x09cfd0ac onSystemFileOpenedTrace=0x09cfd100 processModulesTrace=0x09cfd0dc processTimerEventTrace=0x09cfd0b8 registerBthsTrace=0x09cfd070 reportErrorTrace=0x09cfd040 requestBytesTrace=0x09cfd058 responseBthsAutopairingTrace=0x09cfd0c4 setBthsAvailableTrace=0x09cfd088 setModuleInfoAvailableTrace=0x09cfd07c setProgressTrace=0x09cfd04c unregisterBthsTrace=0x09cfd064 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096608ac");
extern const char onReceivedDeviceDescriptionTraceName[] __asm__("s_096608e4");
extern const char onSystemFileOpenedTraceName[] __asm__("s_09660928");
extern const char onBlockExReceivedTraceName[] __asm__("s_09660960");
extern const char getVersionTraceName[] __asm__("s_09660998");
extern const char processModulesTraceName[] __asm__("s_096609c8");
extern const char onDownloadStateUpdateTraceName[] __asm__("s_096609fc");
extern const char responseBthsAutopairingTraceName[] __asm__("s_09660a38");
extern const char processTimerEventTraceName[] __asm__("s_09660a78");
extern const char onStartApplicationTraceName[] __asm__("s_09660ab0");
extern const char clearAllModuleTraceName[] __asm__("s_09660ae8");
extern const char addModuleTraceName[] __asm__("s_09660b1c");
extern const char setBthsAvailableTraceName[] __asm__("s_09660b4c");
extern const char setModuleInfoAvailableTraceName[] __asm__("s_09660b84");
extern const char registerBthsTraceName[] __asm__("s_09660bc0");
extern const char unregisterBthsTraceName[] __asm__("s_09660bf4");
extern const char requestBytesTraceName[] __asm__("s_09660c28");
extern const char setProgressTraceName[] __asm__("s_09660c5c");
extern const char reportErrorTraceName[] __asm__("s_09660c90");
extern const char onFileClosedTraceName[] __asm__("s_09660cc4");
extern const char onDisconnectedTraceName[] __asm__("s_09660cf8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo onReceivedDeviceDescriptionTrace(onReceivedDeviceDescriptionTraceName);
CHBTraceInfo onSystemFileOpenedTrace(onSystemFileOpenedTraceName);
CHBTraceInfo onBlockExReceivedTrace(onBlockExReceivedTraceName);
CHBTraceInfo getVersionTrace(getVersionTraceName);
CHBTraceInfo processModulesTrace(processModulesTraceName);
CHBTraceInfo onDownloadStateUpdateTrace(onDownloadStateUpdateTraceName);
CHBTraceInfo responseBthsAutopairingTrace(responseBthsAutopairingTraceName);
CHBTraceInfo processTimerEventTrace(processTimerEventTraceName);
CHBTraceInfo onStartApplicationTrace(onStartApplicationTraceName);
CHBTraceInfo clearAllModuleTrace(clearAllModuleTraceName);
CHBTraceInfo addModuleTrace(addModuleTraceName);
CHBTraceInfo setBthsAvailableTrace(setBthsAvailableTraceName);
CHBTraceInfo setModuleInfoAvailableTrace(setModuleInfoAvailableTraceName);
CHBTraceInfo registerBthsTrace(registerBthsTraceName);
CHBTraceInfo unregisterBthsTrace(unregisterBthsTraceName);
CHBTraceInfo requestBytesTrace(requestBytesTraceName);
CHBTraceInfo setProgressTrace(setProgressTraceName);
CHBTraceInfo reportErrorTrace(reportErrorTraceName);
CHBTraceInfo onFileClosedTrace(onFileClosedTraceName);
CHBTraceInfo onDisconnectedTrace(onDisconnectedTraceName);
