/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_callbacksTrace=0x08485f40 _GLOBAL__I_callbacksTrace=0x08485f24 _Z41__static_initialization_and_destruction_0ii=0x084859cc _ZN11SRequestMapC1Ev=0x08484aa4 _ZN11SRequestMapD1Ev=0x084859b4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 addressParameter=0x09cdcc40 addressParameter2=0x09cdcbdc callbacksTrace=0x09cdccf8 deleteDatabaseCommand=0x09cdcc08 disableBluetoothCommand=0x09cdcc88 enableBluetoothCommand=0x09cdcca4 enabled1Parameter=0x09cdcb90 enabled2Parameter=0x09cdcb70 enabled3Parameter=0x09cdcb50 enabled4Parameter=0x09cdcb30 enabled5Parameter=0x09cdcb10 getConnectionHistoryCommand=0x09cdcc6c getServiceListCommand=0x09cdcc50 getSupportedServicesCommand=0x09cdcaf4 hciCommandParameter=0x09cdcac8 removeConnectionHistoryEntryCommand=0x09cdcbec requestMap1=0x09cdccdc sendHCICommandCommand=0x09cdcad8 service1Parameter=0x09cdcba0 service2Parameter=0x09cdcb80 service3Parameter=0x09cdcb60 service4Parameter=0x09cdcb40 service5Parameter=0x09cdcb20 serviceParameter=0x09cdcbcc setEnabledServicesCommand=0x09cdcbb0 setNotificationsCommand=0x09cdccc0 storeDatabaseCommand=0x09cdcc24 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

class SRequestMap {
public:
    SRequestMap();
    ~SRequestMap();

private:
    int m_data[7];
};

extern const char callbacksTraceName[] __asm__("s_095215ac");
CHBTraceCommandHandler setNotificationsHandler __asm__("FUN_084858d4");
extern const char setNotificationsCommandName[] __asm__("s_095215d8");
extern const char setNotificationsCommandHelp[] __asm__("s_0952160c");
CHBTraceCommandHandler enableBluetoothHandler __asm__("FUN_08485830");
extern const char enableBluetoothCommandName[] __asm__("s_0952163c");
extern const char enableBluetoothCommandHelp[] __asm__("s_09521670");
CHBTraceCommandHandler disableBluetoothHandler __asm__("FUN_0848578c");
extern const char disableBluetoothCommandName[] __asm__("s_09521694");
CHBTraceCommandHandler getConnectionHistoryHandler __asm__("FUN_084856e8");
extern const char getConnectionHistoryCommandName[] __asm__("s_095216c8");
extern const char getConnectionHistoryCommandHelp[] __asm__("s_09521700");
CHBTraceCommandHandler getServiceListHandler __asm__("FUN_084855e4");
extern const char getServiceListCommandName[] __asm__("s_09521724");
extern const char getServiceListCommandHelp[] __asm__("s_09521758");
extern const char addressName[] __asm__("s_09521780");
CHBTraceCommandHandler storeDatabaseHandler __asm__("FUN_08485540");
extern const char storeDatabaseCommandName[] __asm__("s_09521788");
extern const char storeDatabaseCommandHelp[] __asm__("s_095217b8");
CHBTraceCommandHandler deleteDatabaseHandler __asm__("FUN_0848549c");
extern const char deleteDatabaseCommandName[] __asm__("s_095217d8");
extern const char deleteDatabaseCommandHelp[] __asm__("s_0952180c");
CHBTraceCommandHandler removeConnectionHistoryEntryHandler __asm__("FUN_08485374");
extern const char removeConnectionHistoryEntryCommandName[] __asm__("s_0952182c");
extern const char removeConnectionHistoryEntryCommandHelp[] __asm__("s_0952186c");
extern const char serviceName[] __asm__("s_09521890");
CHBTraceCommandHandler setEnabledServicesHandler __asm__("FUN_08485130");
extern const char setEnabledServicesCommandName[] __asm__("s_09521898");
extern const char setEnabledServicesCommandHelp[] __asm__("s_095218d0");
extern const char service1Name[] __asm__("s_095218f0");
extern const char enabled1Name[] __asm__("s_095218fc");
extern const char service2Name[] __asm__("s_09521908");
extern const char enabled2Name[] __asm__("s_09521914");
extern const char service3Name[] __asm__("s_09521920");
extern const char enabled3Name[] __asm__("s_0952192c");
extern const char service4Name[] __asm__("s_09521938");
extern const char enabled4Name[] __asm__("s_09521944");
extern const char service5Name[] __asm__("s_09521950");
extern const char enabled5Name[] __asm__("s_0952195c");
CHBTraceCommandHandler getSupportedServicesHandler __asm__("FUN_0848508c");
extern const char getSupportedServicesCommandName[] __asm__("s_09521968");
extern const char getSupportedServicesCommandHelp[] __asm__("s_095219a0");
CHBTraceCommandHandler sendHCICommandHandler __asm__("FUN_08484fbc");
extern const char sendHCICommandCommandName[] __asm__("s_095219c8");
extern const char sendHCICommandCommandHelp[] __asm__("s_095219fc");
extern const char hciCommandName[] __asm__("s_09521a14");

CHBTraceInfo callbacksTrace(callbacksTraceName);
SRequestMap requestMap1;
CHBTraceCommand setNotificationsCommand(setNotificationsHandler, setNotificationsCommandName, setNotificationsCommandHelp);
CHBTraceCommand enableBluetoothCommand(enableBluetoothHandler, enableBluetoothCommandName, enableBluetoothCommandHelp);
CHBTraceCommand disableBluetoothCommand(disableBluetoothHandler, disableBluetoothCommandName, enableBluetoothCommandHelp);
CHBTraceCommand getConnectionHistoryCommand(getConnectionHistoryHandler, getConnectionHistoryCommandName, getConnectionHistoryCommandHelp);
CHBTraceCommand getServiceListCommand(getServiceListHandler, getServiceListCommandName, getServiceListCommandHelp);
CHBTraceCommandParameter addressParameter(getServiceListCommand, addressName, 2);
CHBTraceCommand storeDatabaseCommand(storeDatabaseHandler, storeDatabaseCommandName, storeDatabaseCommandHelp);
CHBTraceCommand deleteDatabaseCommand(deleteDatabaseHandler, deleteDatabaseCommandName, deleteDatabaseCommandHelp);
CHBTraceCommand removeConnectionHistoryEntryCommand(removeConnectionHistoryEntryHandler, removeConnectionHistoryEntryCommandName, removeConnectionHistoryEntryCommandHelp);
CHBTraceCommandParameter addressParameter2(removeConnectionHistoryEntryCommand, addressName, 2);
CHBTraceCommandParameter serviceParameter(removeConnectionHistoryEntryCommand, serviceName, 1);
CHBTraceCommand setEnabledServicesCommand(setEnabledServicesHandler, setEnabledServicesCommandName, setEnabledServicesCommandHelp);
CHBTraceCommandParameter service1Parameter(setEnabledServicesCommand, service1Name, 1);
CHBTraceCommandParameter enabled1Parameter(setEnabledServicesCommand, enabled1Name, 1);
CHBTraceCommandParameter service2Parameter(setEnabledServicesCommand, service2Name, 1);
CHBTraceCommandParameter enabled2Parameter(setEnabledServicesCommand, enabled2Name, 1);
CHBTraceCommandParameter service3Parameter(setEnabledServicesCommand, service3Name, 1);
CHBTraceCommandParameter enabled3Parameter(setEnabledServicesCommand, enabled3Name, 1);
CHBTraceCommandParameter service4Parameter(setEnabledServicesCommand, service4Name, 1);
CHBTraceCommandParameter enabled4Parameter(setEnabledServicesCommand, enabled4Name, 1);
CHBTraceCommandParameter service5Parameter(setEnabledServicesCommand, service5Name, 1);
CHBTraceCommandParameter enabled5Parameter(setEnabledServicesCommand, enabled5Name, 1);
CHBTraceCommand getSupportedServicesCommand(getSupportedServicesHandler, getSupportedServicesCommandName, getSupportedServicesCommandHelp);
CHBTraceCommand sendHCICommandCommand(sendHCICommandHandler, sendHCICommandCommandName, sendHCICommandCommandHelp);
CHBTraceCommandParameter hciCommandParameter(sendHCICommandCommand, hciCommandName, 2);
