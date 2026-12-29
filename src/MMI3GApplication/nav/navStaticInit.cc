/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceCommand navigationNavUpdateCtrlSetSystemFSCsCommand __asm__("d_09ce0b34");
CHBTraceCommandHandler navigationNavUpdateCtrlSetSystemFSCsHandler __asm__("FUN_08581a64");
extern const char navigationNavUpdateCtrlSetSystemFSCsName[] __asm__("s_0956bee4");
extern const char navigationNavUpdateCtrlSetSystemFSCsName2[] __asm__("s_0956bf24");
extern CHBTraceCommandParameter nFSC1Param __asm__("d_09ce0b24");
extern const char nFSC1Name[] __asm__("s_0956bf34");
extern CHBTraceCommandParameter nFSC2Param __asm__("d_09ce0b14");
extern const char nFSC2Name[] __asm__("s_0956bf3c");
extern CHBTraceCommandParameter nFSC3Param __asm__("d_09ce0b04");
extern const char nFSC3Name[] __asm__("s_0956bf44");
extern CHBTraceCommandParameter nFSC4Param __asm__("d_09ce0af4");
extern const char nFSC4Name[] __asm__("s_0956bf4c");
extern CHBTraceCommand navigationNavUpdateCtrlSetSigErrorCommand __asm__("d_09ce0ad8");
CHBTraceCommandHandler navigationNavUpdateCtrlSetSigErrorHandler __asm__("FUN_08580158");
extern const char navigationNavUpdateCtrlSetSigErrorName[] __asm__("s_0956bf54");
extern const char navigationNavUpdateCtrlSetSigErrorName2[] __asm__("s_0956bf94");
extern CHBTraceCommand navigationNavUpdateCtrlSetSigEmptyCommand __asm__("d_09ce0abc");
CHBTraceCommandHandler navigationNavUpdateCtrlSetSigEmptyHandler __asm__("FUN_08580170");
extern const char navigationNavUpdateCtrlSetSigEmptyName[] __asm__("s_0956bfb0");
extern const char navigationNavUpdateCtrlSetSigEmptyName2[] __asm__("s_0956bff0");
extern CHBTraceInfo navigationNavUpdateCtrlDbCheckerTrace __asm__("d_09ce0ab0");
extern const char navigationNavUpdateCtrlDbCheckerName[] __asm__("s_0956c014");
extern CHBString mntLvmText __asm__("d_09ce0aac");
extern const char mntLvmName[] __asm__("s_0956c050");
extern CHBString usrBinVdevLogvolmgrText __asm__("d_09ce0aa8");
extern const char usrBinVdevLogvolmgrName[] __asm__("s_0956c05c");
extern CHBString aciosDbTmpText __asm__("d_09ce0aa4");
extern const char aciosDbTmpName[] __asm__("s_0956c074");
extern CHBString pkgdbText __asm__("d_09ce0aa0");
extern const char pkgdbName[] __asm__("s_0956c084");
extern CHBString pkgSigText __asm__("d_09ce0a9c");
extern const char pkgSigName[] __asm__("s_0956c08c");
extern CHBString pkgText __asm__("d_09ce0a98");
extern const char pkgName[] __asm__("s_0956c098");
extern CHBString trgDevText __asm__("d_09ce0a94");
extern const char trgDevName[] __asm__("s_0956c0a0");
extern CHBString databaseText __asm__("d_09ce0a90");
extern const char databaseName[] __asm__("s_0956c0a8");
extern CHBString tmpStartLVMText __asm__("d_09ce0a8c");
extern const char tmpStartLVMName[] __asm__("s_0956c0b4");
extern CHBTraceCommand navigationNavLanguageSetLanguageCommand __asm__("d_09ce0b84");
CHBTraceCommandHandler navigationNavLanguageSetLanguageHandler __asm__("FUN_08585ad0");
extern const char navigationNavLanguageSetLanguageName[] __asm__("s_0956ce90");
extern const char navigationNavLanguageSetLanguageName2[] __asm__("s_0956cecc");
extern CHBTraceCommandParameter strLanguageParam __asm__("d_09ce0b74");
extern const char strLanguageName[] __asm__("s_0956cedc");
extern CHBTraceInfo navigationNavLanguageInTrace __asm__("d_09ce0b68");
extern const char navigationNavLanguageInName[] __asm__("s_0956cee8");
extern CHBTraceInfo navigationNavLanguageOutTrace __asm__("d_09ce0b5c");
extern const char navigationNavLanguageOutName[] __asm__("s_0956cf1c");
extern CHBTraceInfo navigationNavLanguageDebugTrace __asm__("d_09ce0b50");
extern const char navigationNavLanguageDebugName[] __asm__("s_0956cf50");

extern CHBTraceInfo navigationSmImportexportsmImportExportFSMTrace __asm__("d_09ce1468");
extern const char navigationSmImportexportsmImportExportFSMName[] __asm__("s_0957886c");
extern CHBTraceInfo navigationSmImportexportsmImportExportFSMTrace2 __asm__("d_09ce145c");
extern const char navigationSmImportexportsmImportExportFSMName2[] __asm__("s_095788bc");

extern CHBTraceInfo navigationNavUpdateCtrlCPNavUpdateCtrlJobTrace __asm__("d_09ce0be0");
extern const char navigationNavUpdateCtrlCPNavUpdateCtrlJobName[] __asm__("s_0956e164");
extern CHBTraceInfo navigationNavUpdateCtrlExecuteTrace __asm__("d_09ce0bd4");
extern const char navigationNavUpdateCtrlExecuteName[] __asm__("s_0956e1ac");
extern CHBEventType cPNavUpdateCtrlJobEventEventType __asm__("d_09ce0bd0");
extern const char cPNavUpdateCtrlJobEventName[] __asm__("s_0956e1e8");

void initializeNavigationNavUpdateCtrlSetSystemFSCs(int initialize, int priority) __asm__("FUN_08584338");
void initializeNavigationNavLanguageSetLanguage(int initialize, int priority) __asm__("FUN_08585d90");

void initializeNavigationSmImportexportsmImportExportFSM(int initialize, int priority) __asm__("FUN_085a2fec");

void initializeNavigationNavUpdateCtrlCPNavUpdateCtrlJob(int initialize, int priority) __asm__("FUN_08588ca0");

void initializeNavigationNavUpdateCtrlSetSystemFSCs(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlSetSystemFSCsCommand, navigationNavUpdateCtrlSetSystemFSCsHandler, navigationNavUpdateCtrlSetSystemFSCsName, navigationNavUpdateCtrlSetSystemFSCsName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(nFSC1Param, navigationNavUpdateCtrlSetSystemFSCsCommand, nFSC1Name, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(nFSC2Param, navigationNavUpdateCtrlSetSystemFSCsCommand, nFSC2Name, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(nFSC3Param, navigationNavUpdateCtrlSetSystemFSCsCommand, nFSC3Name, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(nFSC4Param, navigationNavUpdateCtrlSetSystemFSCsCommand, nFSC4Name, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlSetSigErrorCommand, navigationNavUpdateCtrlSetSigErrorHandler, navigationNavUpdateCtrlSetSigErrorName, navigationNavUpdateCtrlSetSigErrorName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlSetSigEmptyCommand, navigationNavUpdateCtrlSetSigEmptyHandler, navigationNavUpdateCtrlSetSigEmptyName, navigationNavUpdateCtrlSetSigEmptyName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlDbCheckerTrace, navigationNavUpdateCtrlDbCheckerName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(mntLvmText, mntLvmName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(usrBinVdevLogvolmgrText, usrBinVdevLogvolmgrName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(aciosDbTmpText, aciosDbTmpName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(pkgdbText, pkgdbName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(pkgSigText, pkgSigName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(pkgText, pkgName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(trgDevText, trgDevName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(databaseText, databaseName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(tmpStartLVMText, tmpStartLVMName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(tmpStartLVMText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(databaseText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(trgDevText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(pkgText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(pkgSigText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(pkgdbText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(aciosDbTmpText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(usrBinVdevLogvolmgrText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(mntLvmText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlDbCheckerTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlSetSigEmptyCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlSetSigErrorCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(nFSC4Param);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(nFSC3Param);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(nFSC2Param);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(nFSC1Param);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlSetSystemFSCsCommand);
}

void initializeNavigationNavLanguageSetLanguage(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavLanguageSetLanguageCommand, navigationNavLanguageSetLanguageHandler, navigationNavLanguageSetLanguageName, navigationNavLanguageSetLanguageName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(strLanguageParam, navigationNavLanguageSetLanguageCommand, strLanguageName, 2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavLanguageInTrace, navigationNavLanguageInName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavLanguageOutTrace, navigationNavLanguageOutName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavLanguageDebugTrace, navigationNavLanguageDebugName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavLanguageDebugTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavLanguageOutTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavLanguageInTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(strLanguageParam);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavLanguageSetLanguageCommand);
}

void initializeNavigationSmImportexportsmImportExportFSM(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationSmImportexportsmImportExportFSMTrace, navigationSmImportexportsmImportExportFSMName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationSmImportexportsmImportExportFSMTrace2, navigationSmImportexportsmImportExportFSMName2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationSmImportexportsmImportExportFSMTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationSmImportexportsmImportExportFSMTrace);
}

void initializeNavigationNavUpdateCtrlCPNavUpdateCtrlJob(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlCPNavUpdateCtrlJobTrace, navigationNavUpdateCtrlCPNavUpdateCtrlJobName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlExecuteTrace, navigationNavUpdateCtrlExecuteName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cPNavUpdateCtrlJobEventEventType, cPNavUpdateCtrlJobEventName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cPNavUpdateCtrlJobEventEventType);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlExecuteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlCPNavUpdateCtrlJobTrace);
}
