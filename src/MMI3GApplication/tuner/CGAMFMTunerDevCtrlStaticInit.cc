/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_textString=0x0834b9b8 _GLOBAL__I_textString=0x0834b99c _Z41__static_initialization_and_destruction_0ii=0x0834b678 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 constructorTrace=0x09cd8e40 handleNotificationTrace=0x09cd8e28 overwriteConfigurationTrace=0x09cd8e34 processAudioManagementNotificationEventTrace=0x09cd8e1c processEventCHBLogDevInfoEventTrace=0x09cd8e10 processEventFuncIDCHBLogDevInfoEventTrace=0x09cd8e04 profileTrace=0x09cd8d80 statusATPresetsFreqTrace=0x09cd8d98 statusATStationInfoTrace=0x09cd8dec statusATStationsTrace=0x09cd8da4 statusATStationsTriggerTrace=0x09cd8db0 statusATWavebandTrace=0x09cd8df8 statusDTStationsFreqTrace=0x09cd8dbc statusDTStationsTriggerTrace=0x09cd8dc8 statusFBlockNameDCTrace=0x09cd8d8c statusRadiotextTrace=0x09cd8dd4 statusTAInfoTrace=0x09cd8de0 textString=0x09cd8e4c */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char textText[] __asm__("s_0949044c");
extern const char constructorTraceName[] __asm__("s_09490450");
extern const char overwriteConfigurationTraceName[] __asm__("s_09490494");
extern const char handleNotificationTraceName[] __asm__("s_094904dc");
extern const char processAudioManagementNotificationEventTraceName[] __asm__("s_09490520");
extern const char processEventCHBLogDevInfoEventTraceName[] __asm__("s_09490578");
extern const char processEventFuncIDCHBLogDevInfoEventTraceName[] __asm__("s_094905c8");
extern const char statusATWavebandTraceName[] __asm__("s_0949061c");
extern const char statusATStationInfoTraceName[] __asm__("s_0949065c");
extern const char statusTAInfoTraceName[] __asm__("s_094906a0");
extern const char statusRadiotextTraceName[] __asm__("s_094906dc");
extern const char statusDTStationsTriggerTraceName[] __asm__("s_0949071c");
extern const char statusDTStationsFreqTraceName[] __asm__("s_09490764");
extern const char statusATStationsTriggerTraceName[] __asm__("s_094907a8");
extern const char statusATStationsTraceName[] __asm__("s_094907f0");
extern const char statusATPresetsFreqTraceName[] __asm__("s_09490830");
extern const char statusFBlockNameDCTraceName[] __asm__("s_09490874");
extern const char profileTraceName[] __asm__("s_094908b8");

CHBString textString(textText);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo overwriteConfigurationTrace(overwriteConfigurationTraceName);
CHBTraceInfo handleNotificationTrace(handleNotificationTraceName);
CHBTraceInfo processAudioManagementNotificationEventTrace(processAudioManagementNotificationEventTraceName);
CHBTraceInfo processEventCHBLogDevInfoEventTrace(processEventCHBLogDevInfoEventTraceName);
CHBTraceInfo processEventFuncIDCHBLogDevInfoEventTrace(processEventFuncIDCHBLogDevInfoEventTraceName);
CHBTraceInfo statusATWavebandTrace(statusATWavebandTraceName);
CHBTraceInfo statusATStationInfoTrace(statusATStationInfoTraceName);
CHBTraceInfo statusTAInfoTrace(statusTAInfoTraceName);
CHBTraceInfo statusRadiotextTrace(statusRadiotextTraceName);
CHBTraceInfo statusDTStationsTriggerTrace(statusDTStationsTriggerTraceName);
CHBTraceInfo statusDTStationsFreqTrace(statusDTStationsFreqTraceName);
CHBTraceInfo statusATStationsTriggerTrace(statusATStationsTriggerTraceName);
CHBTraceInfo statusATStationsTrace(statusATStationsTraceName);
CHBTraceInfo statusATPresetsFreqTrace(statusATPresetsFreqTraceName);
CHBTraceInfo statusFBlockNameDCTrace(statusFBlockNameDCTraceName);
CHBTraceInfo profileTrace(profileTraceName);
