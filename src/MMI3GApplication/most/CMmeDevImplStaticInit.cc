/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_onAllocateSTARTRESULTTrace=0x0873bc34 _GLOBAL__I_onAllocateSTARTRESULTTrace=0x0873bc18 _Z41__static_initialization_and_destruction_0ii=0x0873b878 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 initializeDelayTrace=0x09cf6814 onAllocateSTARTRESULTTrace=0x09cf6844 onDeAllocateSTARTRESULTTrace=0x09cf67a8 onSTARTRESULTTrace=0x09cf6808 onSinkInfoGetTrace=0x09cf6760 onSinkNameGetTrace=0x09cf676c onSinkRoutingGetTrace=0x09cf6754 onSourceConnectSTARTRESULTTrace=0x09cf6838 postDeAllocateActionTrace=0x09cf67b4 preAllocateActionTrace=0x09cf682c preConnectActionTrace=0x09cf67cc preDisconnectActionTrace=0x09cf67c0 preSourceConnectActionTrace=0x09cf6820 processEventTrace=0x09cf67fc processSyncInitResponseTrace=0x09cf67e4 processSyncRoutingEventTrace=0x09cf67f0 requestLoadCertificationAndKeysTrace=0x09cf6784 requestLoadMOSTParamsTrace=0x09cf6778 requestLoadSRMListTrace=0x09cf6790 requestLoadSeedTrace=0x09cf679c sendErrorMessageTrace=0x09cf67d8 */
#include "CHBTraceInfo.h"

extern const char onAllocateSTARTRESULTTraceName[] __asm__("s_095dae24");
extern const char onSourceConnectSTARTRESULTTraceName[] __asm__("s_095dae64");
extern const char preAllocateActionTraceName[] __asm__("s_095daea8");
extern const char preSourceConnectActionTraceName[] __asm__("s_095daee4");
extern const char initializeDelayTraceName[] __asm__("s_095daf24");
extern const char onSTARTRESULTTraceName[] __asm__("s_095daf5c");
extern const char processEventTraceName[] __asm__("s_095daf94");
extern const char processSyncRoutingEventTraceName[] __asm__("s_095dafcc");
extern const char processSyncInitResponseTraceName[] __asm__("s_095db00c");
extern const char sendErrorMessageTraceName[] __asm__("s_095db04c");
extern const char preConnectActionTraceName[] __asm__("s_095db088");
extern const char preDisconnectActionTraceName[] __asm__("s_095db0c4");
extern const char postDeAllocateActionTraceName[] __asm__("s_095db100");
extern const char onDeAllocateSTARTRESULTTraceName[] __asm__("s_095db140");
extern const char requestLoadSeedTraceName[] __asm__("s_095db180");
extern const char requestLoadSRMListTraceName[] __asm__("s_095db1b8");
extern const char requestLoadCertificationAndKeysTraceName[] __asm__("s_095db1f4");
extern const char requestLoadMOSTParamsTraceName[] __asm__("s_095db23c");
extern const char onSinkNameGetTraceName[] __asm__("s_095db27c");
extern const char onSinkInfoGetTraceName[] __asm__("s_095db2b4");
extern const char onSinkRoutingGetTraceName[] __asm__("s_095db2ec");

CHBTraceInfo onAllocateSTARTRESULTTrace(onAllocateSTARTRESULTTraceName);
CHBTraceInfo onSourceConnectSTARTRESULTTrace(onSourceConnectSTARTRESULTTraceName);
CHBTraceInfo preAllocateActionTrace(preAllocateActionTraceName);
CHBTraceInfo preSourceConnectActionTrace(preSourceConnectActionTraceName);
CHBTraceInfo initializeDelayTrace(initializeDelayTraceName);
CHBTraceInfo onSTARTRESULTTrace(onSTARTRESULTTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo processSyncRoutingEventTrace(processSyncRoutingEventTraceName);
CHBTraceInfo processSyncInitResponseTrace(processSyncInitResponseTraceName);
CHBTraceInfo sendErrorMessageTrace(sendErrorMessageTraceName);
CHBTraceInfo preConnectActionTrace(preConnectActionTraceName);
CHBTraceInfo preDisconnectActionTrace(preDisconnectActionTraceName);
CHBTraceInfo postDeAllocateActionTrace(postDeAllocateActionTraceName);
CHBTraceInfo onDeAllocateSTARTRESULTTrace(onDeAllocateSTARTRESULTTraceName);
CHBTraceInfo requestLoadSeedTrace(requestLoadSeedTraceName);
CHBTraceInfo requestLoadSRMListTrace(requestLoadSRMListTraceName);
CHBTraceInfo requestLoadCertificationAndKeysTrace(requestLoadCertificationAndKeysTraceName);
CHBTraceInfo requestLoadMOSTParamsTrace(requestLoadMOSTParamsTraceName);
CHBTraceInfo onSinkNameGetTrace(onSinkNameGetTraceName);
CHBTraceInfo onSinkInfoGetTrace(onSinkInfoGetTraceName);
CHBTraceInfo onSinkRoutingGetTrace(onSinkRoutingGetTraceName);
