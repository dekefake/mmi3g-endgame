/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processStrategyEventTrace=0x085335dc _GLOBAL__I_processStrategyEventTrace=0x085335c0 _Z41__static_initialization_and_destruction_0ii=0x08533484 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processStrategyEventTrace=0x09cdfa2c requestDbgSetDrvStatusTrace=0x09cdf9fc requestDbgSetHeightTrace=0x09cdfa14 requestDbgSetTemperatureTrace=0x09cdfa08 requestEnableDebugModeTrace=0x09cdfa20 requestSwitchToStateTrace=0x09cdf9f0 */
#include "CHBTraceInfo.h"

extern const char processStrategyEventTraceName[] __asm__("s_09551bac");
extern const char requestEnableDebugModeTraceName[] __asm__("s_09551bf8");
extern const char requestDbgSetHeightTraceName[] __asm__("s_09551c48");
extern const char requestDbgSetTemperatureTraceName[] __asm__("s_09551c94");
extern const char requestDbgSetDrvStatusTraceName[] __asm__("s_09551ce4");
extern const char requestSwitchToStateTraceName[] __asm__("s_09551d34");

CHBTraceInfo processStrategyEventTrace(processStrategyEventTraceName);
CHBTraceInfo requestEnableDebugModeTrace(requestEnableDebugModeTraceName);
CHBTraceInfo requestDbgSetHeightTrace(requestDbgSetHeightTraceName);
CHBTraceInfo requestDbgSetTemperatureTrace(requestDbgSetTemperatureTraceName);
CHBTraceInfo requestDbgSetDrvStatusTrace(requestDbgSetDrvStatusTraceName);
CHBTraceInfo requestSwitchToStateTrace(requestSwitchToStateTraceName);
