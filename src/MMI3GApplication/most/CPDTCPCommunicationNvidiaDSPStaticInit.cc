/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x087414c0 _GLOBAL__I_constructorTrace=0x087414a4 _Z41__static_initialization_and_destruction_0ii=0x08741104 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 channelAllocationTrace=0x09cf6a84 constructorTrace=0x09cf6b44 getErrorDescriptionTrace=0x09cf6acc getRoutingTrace=0x09cf6a54 onDeviceDetachedTrace=0x09cf6a9c onParamsLoadedTrace=0x09cf6a6c processDSPMessageInternallyTrace=0x09cf6a78 processDSPMessageToMOSTTrace=0x09cf6b20 processDSPMessageTrace=0x09cf6b2c processDeviceInfoEventTrace=0x09cf6ac0 processLogDevInfoEventTrace=0x09cf6a90 processMOSTRequestFromRemoteDeviceTrace=0x09cf6ab4 processMOSTResponseFromRemoteDeviceTrace=0x09cf6aa8 processToMOST_DTCP_CipherStatusTrace=0x09cf6af0 processToMOST_DTCP_ContentKeyProcessTrace=0x09cf6ae4 processToMOST_DTCP_ControlTrace=0x09cf6b14 processToMOST_DTCP_InfoTrace=0x09cf6afc processToMOST_DTCP_StartProcessTrace=0x09cf6ad8 processToMOST_DTCP_StatusTrace=0x09cf6b08 setRoutingTrace=0x09cf6a60 workerThreadReadyTrace=0x09cf6b38 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_095dd450");
extern const char workerThreadReadyTraceName[] __asm__("s_095dd49c");
extern const char processDSPMessageTraceName[] __asm__("s_095dd4ec");
extern const char processDSPMessageToMOSTTraceName[] __asm__("s_095dd53c");
extern const char processToMOST_DTCP_ControlTraceName[] __asm__("s_095dd594");
extern const char processToMOST_DTCP_StatusTraceName[] __asm__("s_095dd5f0");
extern const char processToMOST_DTCP_InfoTraceName[] __asm__("s_095dd648");
extern const char processToMOST_DTCP_CipherStatusTraceName[] __asm__("s_095dd6a0");
extern const char processToMOST_DTCP_ContentKeyProcessTraceName[] __asm__("s_095dd700");
extern const char processToMOST_DTCP_StartProcessTraceName[] __asm__("s_095dd764");
extern const char getErrorDescriptionTraceName[] __asm__("s_095dd7c4");
extern const char processDeviceInfoEventTraceName[] __asm__("s_095dd818");
extern const char processMOSTRequestFromRemoteDeviceTraceName[] __asm__("s_095dd870");
extern const char processMOSTResponseFromRemoteDeviceTraceName[] __asm__("s_095dd8d4");
extern const char onDeviceDetachedTraceName[] __asm__("s_095dd938");
extern const char processLogDevInfoEventTraceName[] __asm__("s_095dd988");
extern const char channelAllocationTraceName[] __asm__("s_095dd9e0");
extern const char processDSPMessageInternallyTraceName[] __asm__("s_095dda30");
extern const char onParamsLoadedTraceName[] __asm__("s_095dda8c");
extern const char setRoutingTraceName[] __asm__("s_095ddadc");
extern const char getRoutingTraceName[] __asm__("s_095ddb28");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo workerThreadReadyTrace(workerThreadReadyTraceName);
CHBTraceInfo processDSPMessageTrace(processDSPMessageTraceName);
CHBTraceInfo processDSPMessageToMOSTTrace(processDSPMessageToMOSTTraceName);
CHBTraceInfo processToMOST_DTCP_ControlTrace(processToMOST_DTCP_ControlTraceName);
CHBTraceInfo processToMOST_DTCP_StatusTrace(processToMOST_DTCP_StatusTraceName);
CHBTraceInfo processToMOST_DTCP_InfoTrace(processToMOST_DTCP_InfoTraceName);
CHBTraceInfo processToMOST_DTCP_CipherStatusTrace(processToMOST_DTCP_CipherStatusTraceName);
CHBTraceInfo processToMOST_DTCP_ContentKeyProcessTrace(processToMOST_DTCP_ContentKeyProcessTraceName);
CHBTraceInfo processToMOST_DTCP_StartProcessTrace(processToMOST_DTCP_StartProcessTraceName);
CHBTraceInfo getErrorDescriptionTrace(getErrorDescriptionTraceName);
CHBTraceInfo processDeviceInfoEventTrace(processDeviceInfoEventTraceName);
CHBTraceInfo processMOSTRequestFromRemoteDeviceTrace(processMOSTRequestFromRemoteDeviceTraceName);
CHBTraceInfo processMOSTResponseFromRemoteDeviceTrace(processMOSTResponseFromRemoteDeviceTraceName);
CHBTraceInfo onDeviceDetachedTrace(onDeviceDetachedTraceName);
CHBTraceInfo processLogDevInfoEventTrace(processLogDevInfoEventTraceName);
CHBTraceInfo channelAllocationTrace(channelAllocationTraceName);
CHBTraceInfo processDSPMessageInternallyTrace(processDSPMessageInternallyTraceName);
CHBTraceInfo onParamsLoadedTrace(onParamsLoadedTraceName);
CHBTraceInfo setRoutingTrace(setRoutingTraceName);
CHBTraceInfo getRoutingTrace(getRoutingTraceName);
