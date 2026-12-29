/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_procNotifyEvTrace=0x083f0648 _GLOBAL__I_procNotifyEvTrace=0x083f062c _Z41__static_initialization_and_destruction_0ii=0x083f050c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN8CHBMutexC1Ev=0x08081b74 _ZN8CHBMutexD1Ev=0x08081b8c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 mmeZoneDevCtrlString=0x09cdaba8 mutex=0x09cdaba0 procNotifyEvTrace=0x09cdabd8 roleNameParameter=0x09cdabac setZoneRoleNameCommand=0x09cdabbc */
#include "CHBTraceInfo.h"
#include "CHBString.h"
#include "CHBMutex.h"
#include "CHBTraceCommand.h"

extern const char procNotifyEvTraceName[] __asm__("s_09501e34");
extern const char mmeZoneDevCtrlText[] __asm__("s_09501e6c");
CHBTraceCommandHandler setZoneRoleNameHandler __asm__("FUN_083efcdc");
extern const char setZoneRoleNameCommandName[] __asm__("s_09501e7c");
extern const char setZoneRoleNameCommandHelp[] __asm__("s_09501e98");
extern const char roleNameName[] __asm__("s_09501ec4");

CHBTraceInfo procNotifyEvTrace(procNotifyEvTraceName);
CHBString mmeZoneDevCtrlString(mmeZoneDevCtrlText);
CHBMutex mutex;
CHBTraceCommand setZoneRoleNameCommand(setZoneRoleNameHandler, setZoneRoleNameCommandName, setZoneRoleNameCommandHelp);
CHBTraceCommandParameter roleNameParameter(setZoneRoleNameCommand, roleNameName, 2);
