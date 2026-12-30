/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestRegisterNetworkMasterDiagnosticsClientImplTrace=0x08dd6910 _GLOBAL__I_requestRegisterNetworkMasterDiagnosticsClientImplTrace=0x08dd68f4 _Z41__static_initialization_and_destruction_0ii=0x08dd6820 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestRegisterNetworkMasterDiagnosticsClientImplTrace=0x09d0fc90 requestTriggerConfigurationNotOkTrace=0x09d0fc6c responseStoreDefaultRegistryTrace=0x09d0fc84 storeDefaultRegistryTrace=0x09d0fc78 */
#include "CHBTraceInfo.h"

extern const char requestRegisterNetworkMasterDiagnosticsClientImplTraceName[] __asm__("s_09852e6c");
extern const char responseStoreDefaultRegistryTraceName[] __asm__("s_09852ed0");
extern const char storeDefaultRegistryTraceName[] __asm__("s_09852f20");
extern const char requestTriggerConfigurationNotOkTraceName[] __asm__("s_09852f68");

CHBTraceInfo requestRegisterNetworkMasterDiagnosticsClientImplTrace(requestRegisterNetworkMasterDiagnosticsClientImplTraceName);
CHBTraceInfo responseStoreDefaultRegistryTrace(responseStoreDefaultRegistryTraceName);
CHBTraceInfo storeDefaultRegistryTrace(storeDefaultRegistryTraceName);
CHBTraceInfo requestTriggerConfigurationNotOkTrace(requestTriggerConfigurationNotOkTraceName);
