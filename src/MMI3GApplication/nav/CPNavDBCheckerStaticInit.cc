/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setSystemFSCsCommand=0x08584808 _GLOBAL__I_setSystemFSCsCommand=0x085847ec _Z41__static_initialization_and_destruction_0ii=0x08584338 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 acios_db_tmpString=0x09ce0aa4 databasePath=0x09ce0a90 dbCheckerTrace=0x09ce0ab0 mnt_lvmPath=0x09ce0aac nFSC1Parameter=0x09ce0b24 nFSC2Parameter=0x09ce0b14 nFSC3Parameter=0x09ce0b04 nFSC4Parameter=0x09ce0af4 pkg_sigString=0x09ce0a9c pkgdbPath=0x09ce0aa0 setSigEmptyCommand=0x09ce0abc setSigErrorCommand=0x09ce0ad8 setSystemFSCsCommand=0x09ce0b34 textString=0x09ce0a98 tmp_startLVMPath=0x09ce0a8c trgDevString=0x09ce0a94 usr_bin_vdev_logvolmgrPath=0x09ce0aa8 */
#include "CHBTraceCommand.h"
#include "CHBTraceInfo.h"
#include "CHBString.h"

CHBTraceCommandHandler setSystemFSCsHandler __asm__("FUN_08581a64");
extern const char setSystemFSCsCommandName[] __asm__("s_0956bee4");
extern const char setSystemFSCsCommandHelp[] __asm__("s_0956bf24");
extern const char nFSC1Name[] __asm__("s_0956bf34");
extern const char nFSC2Name[] __asm__("s_0956bf3c");
extern const char nFSC3Name[] __asm__("s_0956bf44");
extern const char nFSC4Name[] __asm__("s_0956bf4c");
CHBTraceCommandHandler setSigErrorHandler __asm__("FUN_08580158");
extern const char setSigErrorCommandName[] __asm__("s_0956bf54");
extern const char setSigErrorCommandHelp[] __asm__("s_0956bf94");
CHBTraceCommandHandler setSigEmptyHandler __asm__("FUN_08580170");
extern const char setSigEmptyCommandName[] __asm__("s_0956bfb0");
extern const char setSigEmptyCommandHelp[] __asm__("s_0956bff0");
extern const char dbCheckerTraceName[] __asm__("s_0956c014");
extern const char mnt_lvmText[] __asm__("s_0956c050");
extern const char usr_bin_vdev_logvolmgrText[] __asm__("s_0956c05c");
extern const char acios_db_tmpText[] __asm__("s_0956c074");
extern const char pkgdbText[] __asm__("s_0956c084");
extern const char pkg_sigText[] __asm__("s_0956c08c");
extern const char textText[] __asm__("s_0956c098");
extern const char trgDevText[] __asm__("s_0956c0a0");
extern const char databaseText[] __asm__("s_0956c0a8");
extern const char tmp_startLVMText[] __asm__("s_0956c0b4");

CHBTraceCommand setSystemFSCsCommand(setSystemFSCsHandler, setSystemFSCsCommandName, setSystemFSCsCommandHelp);
CHBTraceCommandParameter nFSC1Parameter(setSystemFSCsCommand, nFSC1Name, 1);
CHBTraceCommandParameter nFSC2Parameter(setSystemFSCsCommand, nFSC2Name, 1);
CHBTraceCommandParameter nFSC3Parameter(setSystemFSCsCommand, nFSC3Name, 1);
CHBTraceCommandParameter nFSC4Parameter(setSystemFSCsCommand, nFSC4Name, 1);
CHBTraceCommand setSigErrorCommand(setSigErrorHandler, setSigErrorCommandName, setSigErrorCommandHelp);
CHBTraceCommand setSigEmptyCommand(setSigEmptyHandler, setSigEmptyCommandName, setSigEmptyCommandHelp);
CHBTraceInfo dbCheckerTrace(dbCheckerTraceName);
CHBString mnt_lvmPath(mnt_lvmText);
CHBString usr_bin_vdev_logvolmgrPath(usr_bin_vdev_logvolmgrText);
CHBString acios_db_tmpString(acios_db_tmpText);
CHBString pkgdbPath(pkgdbText);
CHBString pkg_sigString(pkg_sigText);
CHBString textString(textText);
CHBString trgDevString(trgDevText);
CHBString databasePath(databaseText);
CHBString tmp_startLVMPath(tmp_startLVMText);
