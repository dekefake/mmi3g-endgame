/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x084c5468 _GLOBAL__I_constructorTrace=0x084c544c _Z41__static_initialization_and_destruction_0ii=0x084c503c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 authenticateCommand=0x09cde7fc cb_locationParameter=0x09cde890 cb_locationParameter2=0x09cde844 cb_objIDParameter=0x09cde8a0 cb_objIDParameter2=0x09cde818 cb_objTypeParameter=0x09cde880 cb_pinParameter=0x09cde7dc cb_roleParameter=0x09cde944 cb_storage1Parameter=0x09cde918 cb_storage2Parameter=0x09cde908 cb_storage3Parameter=0x09cde8f8 cb_storageParameter=0x09cde8cc cb_storageParameter2=0x09cde854 cb_useridParameter=0x09cde7ec constructorTrace=0x09cde970 deleteEntryCommand=0x09cde8b0 deleteStorageCommand=0x09cde864 downloadCommand=0x09cde928 iNITPROXYCommand=0x09cde954 switchCommand=0x09cde8dc writeEntryCommand=0x09cde828 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char constructorTraceName[] __asm__("s_0953b9a4");
CHBTraceCommandHandler iNITPROXYHandler __asm__("FUN_084c44e0");
extern const char iNITPROXYCommandName[] __asm__("s_0953ba08");
extern const char iNITPROXYCommandHelp[] __asm__("s_0953ba40");
extern const char cb_roleName[] __asm__("s_0953ba98");
CHBTraceCommandHandler downloadHandler __asm__("FUN_084c4ddc");
extern const char downloadCommandName[] __asm__("s_0953baa0");
extern const char downloadCommandHelp[] __asm__("s_0953bad8");
extern const char cb_storage1Name[] __asm__("s_0953bb14");
extern const char cb_storage2Name[] __asm__("s_0953bb20");
extern const char cb_storage3Name[] __asm__("s_0953bb2c");
CHBTraceCommandHandler switchHandler __asm__("FUN_084c4ce8");
extern const char switchCommandName[] __asm__("s_0953bb38");
extern const char switchCommandHelp[] __asm__("s_0953bb6c");
extern const char cb_storageName[] __asm__("s_0953bba0");
CHBTraceCommandHandler deleteEntryHandler __asm__("FUN_084c460c");
extern const char deleteEntryCommandName[] __asm__("s_0953bbac");
extern const char deleteEntryCommandHelp[] __asm__("s_0953bbe8");
extern const char cb_objIDName[] __asm__("s_0953bc60");
extern const char cb_locationName[] __asm__("s_0953bc6c");
extern const char cb_objTypeName[] __asm__("s_0953bc78");
CHBTraceCommandHandler deleteStorageHandler __asm__("FUN_084c4734");
extern const char deleteStorageCommandName[] __asm__("s_0953bc84");
extern const char deleteStorageCommandHelp[] __asm__("s_0953bcc0");
CHBTraceCommandHandler writeEntryHandler __asm__("FUN_084c484c");
extern const char writeEntryCommandName[] __asm__("s_0953bd2c");
extern const char writeEntryCommandHelp[] __asm__("s_0953bd64");
CHBTraceCommandHandler authenticateHandler __asm__("FUN_084c48d8");
extern const char authenticateCommandName[] __asm__("s_0953bd70");
extern const char authenticateCommandHelp[] __asm__("s_0953bdac");
extern const char cb_useridName[] __asm__("s_0953bdcc");
extern const char cb_pinName[] __asm__("s_0953bdd8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceCommand iNITPROXYCommand(iNITPROXYHandler, iNITPROXYCommandName, iNITPROXYCommandHelp);
CHBTraceCommandParameter cb_roleParameter(iNITPROXYCommand, cb_roleName, 2);
CHBTraceCommand downloadCommand(downloadHandler, downloadCommandName, downloadCommandHelp);
CHBTraceCommandParameter cb_storage1Parameter(downloadCommand, cb_storage1Name, 1);
CHBTraceCommandParameter cb_storage2Parameter(downloadCommand, cb_storage2Name, 1);
CHBTraceCommandParameter cb_storage3Parameter(downloadCommand, cb_storage3Name, 1);
CHBTraceCommand switchCommand(switchHandler, switchCommandName, switchCommandHelp);
CHBTraceCommandParameter cb_storageParameter(switchCommand, cb_storageName, 1);
CHBTraceCommand deleteEntryCommand(deleteEntryHandler, deleteEntryCommandName, deleteEntryCommandHelp);
CHBTraceCommandParameter cb_objIDParameter(deleteEntryCommand, cb_objIDName, 1);
CHBTraceCommandParameter cb_locationParameter(deleteEntryCommand, cb_locationName, 1);
CHBTraceCommandParameter cb_objTypeParameter(deleteEntryCommand, cb_objTypeName, 1);
CHBTraceCommand deleteStorageCommand(deleteStorageHandler, deleteStorageCommandName, deleteStorageCommandHelp);
CHBTraceCommandParameter cb_storageParameter2(deleteStorageCommand, cb_storageName, 1);
CHBTraceCommandParameter cb_locationParameter2(deleteStorageCommand, cb_locationName, 1);
CHBTraceCommand writeEntryCommand(writeEntryHandler, writeEntryCommandName, writeEntryCommandHelp);
CHBTraceCommandParameter cb_objIDParameter2(writeEntryCommand, cb_objIDName, 1);
CHBTraceCommand authenticateCommand(authenticateHandler, authenticateCommandName, authenticateCommandHelp);
CHBTraceCommandParameter cb_useridParameter(authenticateCommand, cb_useridName, 2);
CHBTraceCommandParameter cb_pinParameter(authenticateCommand, cb_pinName, 2);
