/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestRegisterMostDeviceTrace=0x080603e0 _GLOBAL__I_requestRegisterMostDeviceTrace=0x080603c4 _Z41__static_initialization_and_destruction_0ii=0x08060144 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestInvalidateServiceTrace=0x09a6aec0 requestInvalidateSubnetTrace=0x09a6aeb4 requestMostDeviceChangeTrace=0x09a6aee4 requestRegisterFBlockKeysTrace=0x09a6af20 requestRegisterFBlockKeysWithCommStateTrace=0x09a6af14 requestRegisterLogDevTrace=0x09a6aea8 requestRegisterMostDeviceTrace=0x09a6af2c requestRegisterSubnetTrace=0x09a6ae90 requestResolveDeferredSubnetTrace=0x09a6aef0 requestResolveDeferredTrace=0x09a6aefc requestSetCommunicationStateTrace=0x09a6aed8 requestSetSubnetCommunicationStateTrace=0x09a6aecc requestUnregisterLogDevTrace=0x09a6ae9c requestUnregisterMostDeviceTrace=0x09a6af08 */
#include "CHBTraceInfo.h"

extern const char requestRegisterMostDeviceTraceName[] __asm__("s_093d3074");
extern const char requestRegisterFBlockKeysTraceName[] __asm__("s_093d30d8");
extern const char requestRegisterFBlockKeysWithCommStateTraceName[] __asm__("s_093d313c");
extern const char requestUnregisterMostDeviceTraceName[] __asm__("s_093d31ac");
extern const char requestResolveDeferredTraceName[] __asm__("s_093d3214");
extern const char requestResolveDeferredSubnetTraceName[] __asm__("s_093d3274");
extern const char requestMostDeviceChangeTraceName[] __asm__("s_093d32dc");
extern const char requestSetCommunicationStateTraceName[] __asm__("s_093d3340");
extern const char requestSetSubnetCommunicationStateTraceName[] __asm__("s_093d33a8");
extern const char requestInvalidateServiceTraceName[] __asm__("s_093d3414");
extern const char requestInvalidateSubnetTraceName[] __asm__("s_093d3478");
extern const char requestRegisterLogDevTraceName[] __asm__("s_093d34dc");
extern const char requestUnregisterLogDevTraceName[] __asm__("s_093d353c");
extern const char requestRegisterSubnetTraceName[] __asm__("s_093d35a0");

CHBTraceInfo requestRegisterMostDeviceTrace(requestRegisterMostDeviceTraceName);
CHBTraceInfo requestRegisterFBlockKeysTrace(requestRegisterFBlockKeysTraceName);
CHBTraceInfo requestRegisterFBlockKeysWithCommStateTrace(requestRegisterFBlockKeysWithCommStateTraceName);
CHBTraceInfo requestUnregisterMostDeviceTrace(requestUnregisterMostDeviceTraceName);
CHBTraceInfo requestResolveDeferredTrace(requestResolveDeferredTraceName);
CHBTraceInfo requestResolveDeferredSubnetTrace(requestResolveDeferredSubnetTraceName);
CHBTraceInfo requestMostDeviceChangeTrace(requestMostDeviceChangeTraceName);
CHBTraceInfo requestSetCommunicationStateTrace(requestSetCommunicationStateTraceName);
CHBTraceInfo requestSetSubnetCommunicationStateTrace(requestSetSubnetCommunicationStateTraceName);
CHBTraceInfo requestInvalidateServiceTrace(requestInvalidateServiceTraceName);
CHBTraceInfo requestInvalidateSubnetTrace(requestInvalidateSubnetTraceName);
CHBTraceInfo requestRegisterLogDevTrace(requestRegisterLogDevTraceName);
CHBTraceInfo requestUnregisterLogDevTrace(requestUnregisterLogDevTraceName);
CHBTraceInfo requestRegisterSubnetTrace(requestRegisterSubnetTraceName);
