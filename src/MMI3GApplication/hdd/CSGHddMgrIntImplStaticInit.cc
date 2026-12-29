/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sMARTTrace=0x08532cac _GLOBAL__I_sMARTTrace=0x08532c90 _Z41__static_initialization_and_destruction_0ii=0x08532ad8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 convIntToEnumTrace=0x09cdf990 processDrvIdentityInfoEventTrace=0x09cdf978 processDrvSettingsEventTrace=0x09cdf9a8 processInfoEventTrace=0x09cdf9cc processStrategyEventTrace=0x09cdf9d8 requestHddEmergencyEnableTrace=0x09cdf9c0 requestPartitionInfoTrace=0x09cdf99c requestSendDiskCheckInitiationTriggerTrace=0x09cdf9b4 sMARTTrace=0x09cdf9e4 sendDiskCheckTriggerTrace=0x09cdf984 */
#include "CHBTraceInfo.h"

extern const char sMARTTraceName[] __asm__("s_09551660");
extern const char processStrategyEventTraceName[] __asm__("s_09551698");
extern const char processInfoEventTraceName[] __asm__("s_095516e0");
extern const char requestHddEmergencyEnableTraceName[] __asm__("s_09551724");
extern const char requestSendDiskCheckInitiationTriggerTraceName[] __asm__("s_09551770");
extern const char processDrvSettingsEventTraceName[] __asm__("s_095517c8");
extern const char requestPartitionInfoTraceName[] __asm__("s_09551814");
extern const char convIntToEnumTraceName[] __asm__("s_0955185c");
extern const char sendDiskCheckTriggerTraceName[] __asm__("s_0955189c");
extern const char processDrvIdentityInfoEventTraceName[] __asm__("s_095518e4");

CHBTraceInfo sMARTTrace(sMARTTraceName);
CHBTraceInfo processStrategyEventTrace(processStrategyEventTraceName);
CHBTraceInfo processInfoEventTrace(processInfoEventTraceName);
CHBTraceInfo requestHddEmergencyEnableTrace(requestHddEmergencyEnableTraceName);
CHBTraceInfo requestSendDiskCheckInitiationTriggerTrace(requestSendDiskCheckInitiationTriggerTraceName);
CHBTraceInfo processDrvSettingsEventTrace(processDrvSettingsEventTraceName);
CHBTraceInfo requestPartitionInfoTrace(requestPartitionInfoTraceName);
CHBTraceInfo convIntToEnumTrace(convIntToEnumTraceName);
CHBTraceInfo sendDiskCheckTriggerTrace(sendDiskCheckTriggerTraceName);
CHBTraceInfo processDrvIdentityInfoEventTrace(processDrvIdentityInfoEventTraceName);
