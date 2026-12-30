/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x083c95f4 _GLOBAL__I_ctorTrace=0x083c95d8 _Z41__static_initialization_and_destruction_0ii=0x083c920c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 allowInsertParameter=0x09cd9d70 ctorTrace=0x09cd9e24 discTypeInParameter=0x09cd9cfc internalDriveString=0x09cd9ca0 loadToPickupParameter=0x09cd9dbc loadToPickupParameter2=0x09cd9d80 requestAbortCommand=0x09cd9d28 requestDisableDriveCommand=0x09cd9ca4 requestEjectCommand=0x09cd9da0 requestEnableDriveCommand=0x09cd9cc0 requestInsertCommand=0x09cd9ddc requestSelectCommand=0x09cd9d54 requestSetDriveSpeedCommand=0x09cd9d0c roleNameParameter=0x09cd9df8 setRoleNameCommand=0x09cd9e08 speedInParameter=0x09cd9cdc speedModeInParameter=0x09cd9cec valueParameter=0x09cd9dcc valueParameter2=0x09cd9d90 valueParameter3=0x09cd9d44 */
#include "CHBTraceInfo.h"
#include "CHBString.h"
#include "CHBTraceCommand.h"

extern const char ctorTraceName[] __asm__("s_094f5784");
extern const char internalDriveText[] __asm__("s_094f57b8");
CHBTraceCommandHandler setRoleNameHandler __asm__("FUN_083c8efc");
extern const char setRoleNameCommandName[] __asm__("s_094f57c8");
extern const char setRoleNameCommandHelp[] __asm__("s_094f57e4");
extern const char roleNameName[] __asm__("s_094f5810");
CHBTraceCommandHandler requestInsertHandler __asm__("FUN_083c8f48");
extern const char requestInsertCommandName[] __asm__("s_094f581c");
extern const char requestInsertCommandHelp[] __asm__("s_094f5838");
extern const char valueName[] __asm__("s_094f58a0");
extern const char loadToPickupName[] __asm__("s_094f58a8");
CHBTraceCommandHandler requestEjectHandler __asm__("FUN_083c8fc4");
extern const char requestEjectCommandName[] __asm__("s_094f58b8");
extern const char requestEjectCommandHelp[] __asm__("s_094f58d4");
extern const char allowInsertName[] __asm__("s_094f598c");
CHBTraceCommandHandler requestSelectHandler __asm__("FUN_083c9054");
extern const char requestSelectCommandName[] __asm__("s_094f5998");
extern const char requestSelectCommandHelp[] __asm__("s_094f59b4");
CHBTraceCommandHandler requestAbortHandler __asm__("FUN_083c90b4");
extern const char requestAbortCommandName[] __asm__("s_094f59ec");
extern const char requestAbortCommandHelp[] __asm__("s_094f5a08");
CHBTraceCommandHandler requestSetDriveSpeedHandler __asm__("FUN_083c90f4");
extern const char requestSetDriveSpeedCommandName[] __asm__("s_094f5a2c");
extern const char requestSetDriveSpeedCommandHelp[] __asm__("s_094f5a50");
extern const char discTypeInName[] __asm__("s_094f5a88");
extern const char speedModeInName[] __asm__("s_094f5a94");
extern const char speedInName[] __asm__("s_094f5aa0");
CHBTraceCommandHandler requestEnableDriveHandler __asm__("FUN_083c918c");
extern const char requestEnableDriveCommandName[] __asm__("s_094f5aa8");
extern const char requestEnableDriveCommandHelp[] __asm__("s_094f5ac8");
CHBTraceCommandHandler requestDisableDriveHandler __asm__("FUN_083c91cc");
extern const char requestDisableDriveCommandName[] __asm__("s_094f5af4");
extern const char requestDisableDriveCommandHelp[] __asm__("s_094f5b18");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBString internalDriveString(internalDriveText);
CHBTraceCommand setRoleNameCommand(setRoleNameHandler, setRoleNameCommandName, setRoleNameCommandHelp);
CHBTraceCommandParameter roleNameParameter(setRoleNameCommand, roleNameName, 2);
CHBTraceCommand requestInsertCommand(requestInsertHandler, requestInsertCommandName, requestInsertCommandHelp);
CHBTraceCommandParameter valueParameter(requestInsertCommand, valueName, 1);
CHBTraceCommandParameter loadToPickupParameter(requestInsertCommand, loadToPickupName, 1);
CHBTraceCommand requestEjectCommand(requestEjectHandler, requestEjectCommandName, requestEjectCommandHelp);
CHBTraceCommandParameter valueParameter2(requestEjectCommand, valueName, 1);
CHBTraceCommandParameter loadToPickupParameter2(requestEjectCommand, loadToPickupName, 1);
CHBTraceCommandParameter allowInsertParameter(requestEjectCommand, allowInsertName, 1);
CHBTraceCommand requestSelectCommand(requestSelectHandler, requestSelectCommandName, requestSelectCommandHelp);
CHBTraceCommandParameter valueParameter3(requestSelectCommand, valueName, 1);
CHBTraceCommand requestAbortCommand(requestAbortHandler, requestAbortCommandName, requestAbortCommandHelp);
CHBTraceCommand requestSetDriveSpeedCommand(requestSetDriveSpeedHandler, requestSetDriveSpeedCommandName, requestSetDriveSpeedCommandHelp);
CHBTraceCommandParameter discTypeInParameter(requestSetDriveSpeedCommand, discTypeInName, 1);
CHBTraceCommandParameter speedModeInParameter(requestSetDriveSpeedCommand, speedModeInName, 1);
CHBTraceCommandParameter speedInParameter(requestSetDriveSpeedCommand, speedInName, 1);
CHBTraceCommand requestEnableDriveCommand(requestEnableDriveHandler, requestEnableDriveCommandName, requestEnableDriveCommandHelp);
CHBTraceCommand requestDisableDriveCommand(requestDisableDriveHandler, requestDisableDriveCommandName, requestDisableDriveCommandHelp);
