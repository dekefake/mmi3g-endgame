/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cHBMOSTMsgDispatcher_processDeviceMessageTrace=0x08ddbac0 _GLOBAL__I_cHBMOSTMsgDispatcher_processDeviceMessageTrace=0x08ddbaa4 _Z41__static_initialization_and_destruction_0ii=0x08ddb9f4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cHBMOSTMsgDispatcher_processDeviceMessageTrace=0x09d0fd94 cHBMOSTMsgDispatcher_processLogDevMessageTrace=0x09d0fd88 incomingTrace=0x09d0fd7c */
#include "CHBTraceInfo.h"

extern const char cHBMOSTMsgDispatcher_processDeviceMessageTraceName[] __asm__("s_09854c94");
extern const char cHBMOSTMsgDispatcher_processLogDevMessageTraceName[] __asm__("s_09854cd8");
extern const char incomingTraceName[] __asm__("s_09854d1c");

CHBTraceInfo cHBMOSTMsgDispatcher_processDeviceMessageTrace(cHBMOSTMsgDispatcher_processDeviceMessageTraceName);
CHBTraceInfo cHBMOSTMsgDispatcher_processLogDevMessageTrace(cHBMOSTMsgDispatcher_processLogDevMessageTraceName);
CHBTraceInfo incomingTrace(incomingTraceName);
