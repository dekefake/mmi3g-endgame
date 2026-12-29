/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_platform_sysctrl_collect_hddmgr_EnableDebugModeTrace=0x08530564 _GLOBAL__I_platform_sysctrl_collect_hddmgr_EnableDebugModeTrace=0x08530548 _Z41__static_initialization_and_destruction_0ii=0x08530070 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN30CHddRequestReceiverHddListenerC1Ev=0x0852eea0 _ZN30CHddRequestReceiverHddListenerD1Ev=0x0852eec4 _ZN53CHddRequestReceiverHddMgrDebugIntNotificationListenerC1Ev=0x0852ef20 _ZN53CHddRequestReceiverHddMgrDebugIntNotificationListenerD1Ev=0x0852ef44 addDataReaderJobTrace=0x09cdf910 dbgSetDrvStatusCommand=0x09cdf7bc dbgSetHeightCommand=0x09cdf7e8 dbgSetTemperatureCommand=0x09cdf824 driveStatusParameter=0x09cdf7ac enableDebugModeCommand=0x09cdf89c enableParameter=0x09cdf88c hddRequestReceiverHddListener=0x09cdf8b8 hddRequestReceiverHddMgrDebugIntNotificationListener=0x09cdf87c heightParameter=0x09cdf7d8 platform_sysctrl_collect_hddmgr_DbgSetDrvStatusTrace=0x09cdf91c platform_sysctrl_collect_hddmgr_DbgSetHeightTrace=0x09cdf928 platform_sysctrl_collect_hddmgr_DbgSetTemperatureTrace=0x09cdf934 platform_sysctrl_collect_hddmgr_EnableDebugModeTrace=0x09cdf94c platform_sysctrl_collect_hddmgr_SwitchToStateTrace=0x09cdf940 printVersionInfoTrace=0x09cdf8c8 processConnectionLostEventTrace=0x09cdf8d4 processInfoEventTrace=0x09cdf8ec processSetStrategyEventTrace=0x09cdf8f8 processTimerEventTrace=0x09cdf904 stateParameter=0x09cdf850 switchToStateCommand=0x09cdf860 tempGradientParameter=0x09cdf804 temperatureParameter=0x09cdf814 timeToSwitchParameter=0x09cdf840 updateHeightTrace=0x09cdf8e0 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

class CHddRequestReceiverHddListener {
public:
    CHddRequestReceiverHddListener();
    ~CHddRequestReceiverHddListener();

private:
    int m_data[4];
};

class CHddRequestReceiverHddMgrDebugIntNotificationListener {
public:
    CHddRequestReceiverHddMgrDebugIntNotificationListener();
    ~CHddRequestReceiverHddMgrDebugIntNotificationListener();

private:
    int m_data[4];
};

extern const char platform_sysctrl_collect_hddmgr_EnableDebugModeTraceName[] __asm__("s_09550130");
extern const char platform_sysctrl_collect_hddmgr_SwitchToStateTraceName[] __asm__("s_09550190");
extern const char platform_sysctrl_collect_hddmgr_DbgSetTemperatureTraceName[] __asm__("s_095501f0");
extern const char platform_sysctrl_collect_hddmgr_DbgSetHeightTraceName[] __asm__("s_09550254");
extern const char platform_sysctrl_collect_hddmgr_DbgSetDrvStatusTraceName[] __asm__("s_095502b0");
extern const char addDataReaderJobTraceName[] __asm__("s_09550310");
extern const char processTimerEventTraceName[] __asm__("s_09550350");
extern const char processSetStrategyEventTraceName[] __asm__("s_09550394");
extern const char processInfoEventTraceName[] __asm__("s_095503dc");
extern const char updateHeightTraceName[] __asm__("s_0955041c");
extern const char processConnectionLostEventTraceName[] __asm__("s_09550458");
extern const char printVersionInfoTraceName[] __asm__("s_095504a4");
CHBTraceCommandHandler enableDebugModeHandler __asm__("FUN_0852ff6c");
extern const char enableDebugModeCommandName[] __asm__("s_095504e4");
extern const char enableDebugModeCommandHelp[] __asm__("s_09550514");
extern const char enableName[] __asm__("s_095505b0");
CHBTraceCommandHandler switchToStateHandler __asm__("FUN_0852fe40");
extern const char switchToStateCommandName[] __asm__("s_095505b8");
extern const char switchToStateCommandHelp[] __asm__("s_095505e8");
extern const char stateName[] __asm__("s_095507c8");
extern const char timeToSwitchName[] __asm__("s_095507d0");
CHBTraceCommandHandler dbgSetTemperatureHandler __asm__("FUN_0852fd30");
extern const char dbgSetTemperatureCommandName[] __asm__("s_095507e0");
extern const char dbgSetTemperatureCommandHelp[] __asm__("s_09550814");
extern const char temperatureName[] __asm__("s_0955091c");
extern const char tempGradientName[] __asm__("s_09550928");
CHBTraceCommandHandler dbgSetHeightHandler __asm__("FUN_0852fc5c");
extern const char dbgSetHeightCommandName[] __asm__("s_09550938");
extern const char dbgSetHeightCommandHelp[] __asm__("s_09550968");
extern const char heightName[] __asm__("s_095509ac");
CHBTraceCommandHandler dbgSetDrvStatusHandler __asm__("FUN_0852fb5c");
extern const char dbgSetDrvStatusCommandName[] __asm__("s_095509b4");
extern const char dbgSetDrvStatusCommandHelp[] __asm__("s_095509e4");
extern const char driveStatusName[] __asm__("s_09550ad8");

CHBTraceInfo platform_sysctrl_collect_hddmgr_EnableDebugModeTrace(platform_sysctrl_collect_hddmgr_EnableDebugModeTraceName);
CHBTraceInfo platform_sysctrl_collect_hddmgr_SwitchToStateTrace(platform_sysctrl_collect_hddmgr_SwitchToStateTraceName);
CHBTraceInfo platform_sysctrl_collect_hddmgr_DbgSetTemperatureTrace(platform_sysctrl_collect_hddmgr_DbgSetTemperatureTraceName);
CHBTraceInfo platform_sysctrl_collect_hddmgr_DbgSetHeightTrace(platform_sysctrl_collect_hddmgr_DbgSetHeightTraceName);
CHBTraceInfo platform_sysctrl_collect_hddmgr_DbgSetDrvStatusTrace(platform_sysctrl_collect_hddmgr_DbgSetDrvStatusTraceName);
CHBTraceInfo addDataReaderJobTrace(addDataReaderJobTraceName);
CHBTraceInfo processTimerEventTrace(processTimerEventTraceName);
CHBTraceInfo processSetStrategyEventTrace(processSetStrategyEventTraceName);
CHBTraceInfo processInfoEventTrace(processInfoEventTraceName);
CHBTraceInfo updateHeightTrace(updateHeightTraceName);
CHBTraceInfo processConnectionLostEventTrace(processConnectionLostEventTraceName);
CHBTraceInfo printVersionInfoTrace(printVersionInfoTraceName);
CHddRequestReceiverHddListener hddRequestReceiverHddListener;
CHBTraceCommand enableDebugModeCommand(enableDebugModeHandler, enableDebugModeCommandName, enableDebugModeCommandHelp);
CHBTraceCommandParameter enableParameter(enableDebugModeCommand, enableName, 1);
CHddRequestReceiverHddMgrDebugIntNotificationListener hddRequestReceiverHddMgrDebugIntNotificationListener;
CHBTraceCommand switchToStateCommand(switchToStateHandler, switchToStateCommandName, switchToStateCommandHelp);
CHBTraceCommandParameter stateParameter(switchToStateCommand, stateName, 1);
CHBTraceCommandParameter timeToSwitchParameter(switchToStateCommand, timeToSwitchName, 1);
CHBTraceCommand dbgSetTemperatureCommand(dbgSetTemperatureHandler, dbgSetTemperatureCommandName, dbgSetTemperatureCommandHelp);
CHBTraceCommandParameter temperatureParameter(dbgSetTemperatureCommand, temperatureName, 1);
CHBTraceCommandParameter tempGradientParameter(dbgSetTemperatureCommand, tempGradientName, 1);
CHBTraceCommand dbgSetHeightCommand(dbgSetHeightHandler, dbgSetHeightCommandName, dbgSetHeightCommandHelp);
CHBTraceCommandParameter heightParameter(dbgSetHeightCommand, heightName, 1);
CHBTraceCommand dbgSetDrvStatusCommand(dbgSetDrvStatusHandler, dbgSetDrvStatusCommandName, dbgSetDrvStatusCommandHelp);
CHBTraceCommandParameter driveStatusParameter(dbgSetDrvStatusCommand, driveStatusName, 1);
