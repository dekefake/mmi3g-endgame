/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_allTrace=0x083d8070 _GLOBAL__I_allTrace=0x083d8054 _Z41__static_initialization_and_destruction_0ii=0x083d7d40 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN22CMmeDBIfMmeDvdListenerC1Ev=0x083d79dc _ZN22CMmeDBIfMmeDvdListenerD1Ev=0x083d7a00 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 allTrace=0x09cda270 collationKeyLevelParameter=0x09cda1cc countryParameter=0x09cda1dc databaseParameter=0x09cda174 datasourceCommand=0x09cda184 localeParameter=0x09cda1ec mmeDBIfMmeDvdListener=0x09cda260 mmeDevCtrlString=0x09cda154 reindexParameter=0x09cda1bc requestAbortBackupDBCommand=0x09cda218 requestAbortReindexDBCommand=0x09cda1a0 requestBackupDBCommand=0x09cda244 requestResetToFactoryCommand=0x09cda158 requestSetLocaleCommand=0x09cda1fc sGMmeDB_tDatabaseParameter=0x09cda234 */
#include "CHBTraceInfo.h"
#include "CHBString.h"
#include "CHBTraceCommand.h"

class CMmeDBIfMmeDvdListener {
public:
    CMmeDBIfMmeDvdListener();
    ~CMmeDBIfMmeDvdListener();

private:
    int m_data[4];
};

extern const char allTraceName[] __asm__("s_094f9abc");
extern const char mmeDevCtrlText[] __asm__("s_094f9ae8");
CHBTraceCommandHandler requestBackupDBHandler __asm__("FUN_083d7a5c");
extern const char requestBackupDBCommandName[] __asm__("s_094f9af4");
extern const char requestBackupDBCommandHelp[] __asm__("s_094f9b14");
extern const char sGMmeDB_tDatabaseName[] __asm__("s_094f9b40");
CHBTraceCommandHandler requestAbortBackupDBHandler __asm__("FUN_083d7ac8");
extern const char requestAbortBackupDBCommandName[] __asm__("s_094f9b54");
extern const char requestAbortBackupDBCommandHelp[] __asm__("s_094f9b78");
CHBTraceCommandHandler requestSetLocaleHandler __asm__("FUN_083d7b08");
extern const char requestSetLocaleCommandName[] __asm__("s_094f9bb8");
extern const char requestSetLocaleCommandHelp[] __asm__("s_094f9bd8");
extern const char localeName[] __asm__("s_094f9c10");
extern const char countryName[] __asm__("s_094f9c18");
extern const char collationKeyLevelName[] __asm__("s_094f9c20");
extern const char reindexName[] __asm__("s_094f9c34");
CHBTraceCommandHandler requestAbortReindexDBHandler __asm__("FUN_083d7bd8");
extern const char requestAbortReindexDBCommandName[] __asm__("s_094f9c3c");
extern const char requestAbortReindexDBCommandHelp[] __asm__("s_094f9c64");
CHBTraceCommandHandler datasourceHandler __asm__("FUN_083d7c18");
extern const char datasourceCommandName[] __asm__("s_094f9cb4");
extern const char datasourceCommandHelp[] __asm__("s_094f9cd0");
extern const char databaseName[] __asm__("s_094f9cf8");
CHBTraceCommandHandler requestResetToFactoryHandler __asm__("FUN_083d7cf8");
extern const char requestResetToFactoryCommandName[] __asm__("s_094f9d04");
extern const char requestResetToFactoryCommandHelp[] __asm__("s_094f9d2c");

CHBTraceInfo allTrace(allTraceName);
CHBString mmeDevCtrlString(mmeDevCtrlText);
CMmeDBIfMmeDvdListener mmeDBIfMmeDvdListener;
CHBTraceCommand requestBackupDBCommand(requestBackupDBHandler, requestBackupDBCommandName, requestBackupDBCommandHelp);
CHBTraceCommandParameter sGMmeDB_tDatabaseParameter(requestBackupDBCommand, sGMmeDB_tDatabaseName, 1);
CHBTraceCommand requestAbortBackupDBCommand(requestAbortBackupDBHandler, requestAbortBackupDBCommandName, requestAbortBackupDBCommandHelp);
CHBTraceCommand requestSetLocaleCommand(requestSetLocaleHandler, requestSetLocaleCommandName, requestSetLocaleCommandHelp);
CHBTraceCommandParameter localeParameter(requestSetLocaleCommand, localeName, 2);
CHBTraceCommandParameter countryParameter(requestSetLocaleCommand, countryName, 2);
CHBTraceCommandParameter collationKeyLevelParameter(requestSetLocaleCommand, collationKeyLevelName, 1);
CHBTraceCommandParameter reindexParameter(requestSetLocaleCommand, reindexName, 1);
CHBTraceCommand requestAbortReindexDBCommand(requestAbortReindexDBHandler, requestAbortReindexDBCommandName, requestAbortReindexDBCommandHelp);
CHBTraceCommand datasourceCommand(datasourceHandler, datasourceCommandName, datasourceCommandHelp);
CHBTraceCommandParameter databaseParameter(datasourceCommand, databaseName, 2);
CHBTraceCommand requestResetToFactoryCommand(requestResetToFactoryHandler, requestResetToFactoryCommandName, requestResetToFactoryCommandHelp);
