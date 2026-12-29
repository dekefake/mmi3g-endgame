/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x08dd99e0 _GLOBAL__I_processEventTrace=0x08dd99c4 _Z41__static_initialization_and_destruction_0ii=0x08dd9844 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 changeToStateOffTrace=0x09d0fd14 changeToStateOnTrace=0x09d0fd20 onConfigInvalidMsgTrace=0x09d0fd38 onConfigNewMsgTrace=0x09d0fd2c onNWMCentralRegistryMsgTrace=0x09d0fd50 onNWMConfigurationMsgTrace=0x09d0fd44 processEventTrace=0x09d0fd5c sendFBlockIDsStatusTrace=0x09d0fd08 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_09854634");
extern const char onNWMCentralRegistryMsgTraceName[] __asm__("s_09854670");
extern const char onNWMConfigurationMsgTraceName[] __asm__("s_098546b8");
extern const char onConfigInvalidMsgTraceName[] __asm__("s_098546fc");
extern const char onConfigNewMsgTraceName[] __asm__("s_09854740");
extern const char changeToStateOnTraceName[] __asm__("s_09854780");
extern const char changeToStateOffTraceName[] __asm__("s_098547c0");
extern const char sendFBlockIDsStatusTraceName[] __asm__("s_09854800");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo onNWMCentralRegistryMsgTrace(onNWMCentralRegistryMsgTraceName);
CHBTraceInfo onNWMConfigurationMsgTrace(onNWMConfigurationMsgTraceName);
CHBTraceInfo onConfigInvalidMsgTrace(onConfigInvalidMsgTraceName);
CHBTraceInfo onConfigNewMsgTrace(onConfigNewMsgTraceName);
CHBTraceInfo changeToStateOnTrace(changeToStateOnTraceName);
CHBTraceInfo changeToStateOffTrace(changeToStateOffTraceName);
CHBTraceInfo sendFBlockIDsStatusTrace(sendFBlockIDsStatusTraceName);
