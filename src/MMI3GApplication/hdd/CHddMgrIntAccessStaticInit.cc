/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHddMgrAccessEvent=0x08536610 _GLOBAL__I_typeOfCHddMgrAccessEvent=0x085365f4 _Z41__static_initialization_and_destruction_0ii=0x08535fd8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 execGetPartionCmdExtTrace=0x09cdfa4c execGetPartionCmdTrace=0x09cdfa58 execGetPartitionMountModeTrace=0x09cdfa70 execHddEmergencyEnableTrace=0x09cdfaac execRemountPartitionTrace=0x09cdfa7c execSendDiskCheckInitiationTriggerTrace=0x09cdfa64 execSetFullyOperableTrace=0x09cdfa94 execSetHeightTrace=0x09cdfaa0 execSetTemperatureTrace=0x09cdfa88 executeTrace=0x09cdfadc getPartitionInfoTrace=0x09cdfac4 getPartitionMountPointTrace=0x09cdfab8 sMARTTrace=0x09cdfad0 typeOfCHddMgrAccessEvent=0x09cdfa48 typeOfCHddMgrAccessPartitionExtEvent=0x09cdfa44 typeOfCHddMgrAccessSetStrategyEvent=0x09cdfa3c typeOfCHddMgrAccessStrategyEvent=0x09cdfa40 */
#include "CHBEventType.h"
#include "CHBTraceInfo.h"

extern const char nameOfCHddMgrAccessEvent[] __asm__("s_09552914");
extern const char nameOfCHddMgrAccessPartitionExtEvent[] __asm__("s_09552928");
extern const char nameOfCHddMgrAccessStrategyEvent[] __asm__("s_09552948");
extern const char nameOfCHddMgrAccessSetStrategyEvent[] __asm__("s_09552964");
extern const char executeTraceName[] __asm__("s_09552984");
extern const char sMARTTraceName[] __asm__("s_095529c0");
extern const char getPartitionInfoTraceName[] __asm__("s_095529f8");
extern const char getPartitionMountPointTraceName[] __asm__("s_09552a3c");
extern const char execHddEmergencyEnableTraceName[] __asm__("s_09552a84");
extern const char execSetHeightTraceName[] __asm__("s_09552acc");
extern const char execSetFullyOperableTraceName[] __asm__("s_09552b0c");
extern const char execSetTemperatureTraceName[] __asm__("s_09552b54");
extern const char execRemountPartitionTraceName[] __asm__("s_09552b98");
extern const char execGetPartitionMountModeTraceName[] __asm__("s_09552be0");
extern const char execSendDiskCheckInitiationTriggerTraceName[] __asm__("s_09552c2c");
extern const char execGetPartionCmdTraceName[] __asm__("s_09552c80");
extern const char execGetPartionCmdExtTraceName[] __asm__("s_09552cc4");

CHBEventType typeOfCHddMgrAccessEvent(nameOfCHddMgrAccessEvent);
CHBEventType typeOfCHddMgrAccessPartitionExtEvent(nameOfCHddMgrAccessPartitionExtEvent);
CHBEventType typeOfCHddMgrAccessStrategyEvent(nameOfCHddMgrAccessStrategyEvent);
CHBEventType typeOfCHddMgrAccessSetStrategyEvent(nameOfCHddMgrAccessSetStrategyEvent);
CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo sMARTTrace(sMARTTraceName);
CHBTraceInfo getPartitionInfoTrace(getPartitionInfoTraceName);
CHBTraceInfo getPartitionMountPointTrace(getPartitionMountPointTraceName);
CHBTraceInfo execHddEmergencyEnableTrace(execHddEmergencyEnableTraceName);
CHBTraceInfo execSetHeightTrace(execSetHeightTraceName);
CHBTraceInfo execSetFullyOperableTrace(execSetFullyOperableTraceName);
CHBTraceInfo execSetTemperatureTrace(execSetTemperatureTraceName);
CHBTraceInfo execRemountPartitionTrace(execRemountPartitionTraceName);
CHBTraceInfo execGetPartitionMountModeTrace(execGetPartitionMountModeTraceName);
CHBTraceInfo execSendDiskCheckInitiationTriggerTrace(execSendDiskCheckInitiationTriggerTraceName);
CHBTraceInfo execGetPartionCmdTrace(execGetPartionCmdTraceName);
CHBTraceInfo execGetPartionCmdExtTrace(execGetPartionCmdExtTraceName);
