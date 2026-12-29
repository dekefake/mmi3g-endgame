/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_diagnoseSpeechStartupTrace=0x086027d8 _GLOBAL__I_diagnoseSpeechStartupTrace=0x086027bc _Z41__static_initialization_and_destruction_0ii=0x08602440 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 checkFlightRecorderTrace=0x09ce2e54 createApiTrace=0x09ce2ea8 currentG2PErrorTrace=0x09ce2e60 deleteCostumerDataCommand=0x09ce2da8 deleteCostumerDataTrace=0x09ce2e24 diagnoseSpeechStartupTrace=0x09ce2eb4 g2PCommand=0x09ce2d8c g2PErrorTrace=0x09ce2e18 requestChangeAttributesTrace=0x09ce2e6c requestDelete_Costumer_DataTrace=0x09ce2e78 requestStartAudioRecordTrace=0x09ce2e9c requestStopAudioRecordTrace=0x09ce2e90 startMonitoringCallbackTrace=0x09ce2e48 startMonitoringCommand=0x09ce2dfc stopMonitoringCallbackTrace=0x09ce2e3c stopMonitoringCommand=0x09ce2de0 stopMonitoringSelCallbackTrace=0x09ce2e30 stopMonitoringSelCommand=0x09ce2dc4 storeClippingCounterTrace=0x09ce2e84 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char diagnoseSpeechStartupTraceName[] __asm__("s_0959f6c8");
extern const char createApiTraceName[] __asm__("s_0959f740");
extern const char requestStartAudioRecordTraceName[] __asm__("s_0959f7ac");
extern const char requestStopAudioRecordTraceName[] __asm__("s_0959f824");
extern const char storeClippingCounterTraceName[] __asm__("s_0959f89c");
extern const char requestDelete_Costumer_DataTraceName[] __asm__("s_0959f910");
extern const char requestChangeAttributesTraceName[] __asm__("s_0959f98c");
extern const char currentG2PErrorTraceName[] __asm__("s_0959fa04");
extern const char checkFlightRecorderTraceName[] __asm__("s_0959fa74");
extern const char startMonitoringCallbackTraceName[] __asm__("s_0959fae8");
extern const char stopMonitoringCallbackTraceName[] __asm__("s_0959fb60");
extern const char stopMonitoringSelCallbackTraceName[] __asm__("s_0959fbd8");
extern const char deleteCostumerDataTraceName[] __asm__("s_0959fc54");
extern const char g2PErrorTraceName[] __asm__("s_0959fcc8");
CHBTraceCommandHandler startMonitoringHandler __asm__("FUN_08601f40");
extern const char startMonitoringCommandName[] __asm__("s_0959fd30");
extern const char startMonitoringCommandHelp[] __asm__("s_0959fd64");
CHBTraceCommandHandler stopMonitoringHandler __asm__("FUN_08601ca8");
extern const char stopMonitoringCommandName[] __asm__("s_0959fd7c");
extern const char stopMonitoringCommandHelp[] __asm__("s_0959fdb0");
CHBTraceCommandHandler stopMonitoringSelHandler __asm__("FUN_08601a18");
extern const char stopMonitoringSelCommandName[] __asm__("s_0959fdc8");
extern const char stopMonitoringSelCommandHelp[] __asm__("s_0959fe00");
CHBTraceCommandHandler deleteCostumerDataHandler __asm__("FUN_08600c20");
extern const char deleteCostumerDataCommandName[] __asm__("s_0959fe1c");
extern const char deleteCostumerDataCommandHelp[] __asm__("s_0959fe54");
CHBTraceCommandHandler g2PHandler __asm__("FUN_08600c88");
extern const char g2PCommandName[] __asm__("s_0959fe80");
extern const char g2PCommandHelp[] __asm__("s_0959fea8");

CHBTraceInfo diagnoseSpeechStartupTrace(diagnoseSpeechStartupTraceName);
CHBTraceInfo createApiTrace(createApiTraceName);
CHBTraceInfo requestStartAudioRecordTrace(requestStartAudioRecordTraceName);
CHBTraceInfo requestStopAudioRecordTrace(requestStopAudioRecordTraceName);
CHBTraceInfo storeClippingCounterTrace(storeClippingCounterTraceName);
CHBTraceInfo requestDelete_Costumer_DataTrace(requestDelete_Costumer_DataTraceName);
CHBTraceInfo requestChangeAttributesTrace(requestChangeAttributesTraceName);
CHBTraceInfo currentG2PErrorTrace(currentG2PErrorTraceName);
CHBTraceInfo checkFlightRecorderTrace(checkFlightRecorderTraceName);
CHBTraceInfo startMonitoringCallbackTrace(startMonitoringCallbackTraceName);
CHBTraceInfo stopMonitoringCallbackTrace(stopMonitoringCallbackTraceName);
CHBTraceInfo stopMonitoringSelCallbackTrace(stopMonitoringSelCallbackTraceName);
CHBTraceInfo deleteCostumerDataTrace(deleteCostumerDataTraceName);
CHBTraceInfo g2PErrorTrace(g2PErrorTraceName);
CHBTraceCommand startMonitoringCommand(startMonitoringHandler, startMonitoringCommandName, startMonitoringCommandHelp);
CHBTraceCommand stopMonitoringCommand(stopMonitoringHandler, stopMonitoringCommandName, stopMonitoringCommandHelp);
CHBTraceCommand stopMonitoringSelCommand(stopMonitoringSelHandler, stopMonitoringSelCommandName, stopMonitoringSelCommandHelp);
CHBTraceCommand deleteCostumerDataCommand(deleteCostumerDataHandler, deleteCostumerDataCommandName, deleteCostumerDataCommandHelp);
CHBTraceCommand g2PCommand(g2PHandler, g2PCommandName, g2PCommandHelp);
