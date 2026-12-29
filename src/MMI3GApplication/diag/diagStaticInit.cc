/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo navigationNavUpdateCtrlInOutTrace __asm__("d_09ce0e14");
extern const char navigationNavUpdateCtrlInOutName[] __asm__("s_09572718");
extern CHBTraceInfo navigationNavUpdateCtrlDebugTrace __asm__("d_09ce0e08");
extern const char navigationNavUpdateCtrlDebugName[] __asm__("s_09572750");
extern CHBTraceCommand navigationNavUpdateCtrlSetDiskErrorCommand __asm__("d_09ce0dec");
CHBTraceCommandHandler navigationNavUpdateCtrlSetDiskErrorHandler __asm__("FUN_0858ab68");
extern const char navigationNavUpdateCtrlSetDiskErrorName[] __asm__("s_09572788");
extern const char navigationNavUpdateCtrlSetDiskErrorName2[] __asm__("s_095727c8");
extern CHBTraceCommand navigationNavUpdateCtrlSetDiskInsertStateErrorCommand __asm__("d_09ce0dd0");
CHBTraceCommandHandler navigationNavUpdateCtrlSetDiskInsertStateErrorHandler __asm__("FUN_0858abb8");
extern const char navigationNavUpdateCtrlSetDiskInsertStateErrorName[] __asm__("s_095727d8");
extern CHBTraceCommand navigationNavUpdateCtrlSetDiskEjectDelayMSCommand __asm__("d_09ce0db4");
CHBTraceCommandHandler navigationNavUpdateCtrlSetDiskEjectDelayMSHandler __asm__("FUN_0858ac0c");
extern const char navigationNavUpdateCtrlSetDiskEjectDelayMSName[] __asm__("s_09572824");
extern const char navigationNavUpdateCtrlSetDiskEjectDelayMSName2[] __asm__("s_0957286c");
extern CHBTraceCommand navigationNavUpdateCtrlSetLowVoltageMsCommand __asm__("d_09ce0d98");
CHBTraceCommandHandler navigationNavUpdateCtrlSetLowVoltageMsHandler __asm__("FUN_0858c000");
extern const char navigationNavUpdateCtrlSetLowVoltageMsName[] __asm__("s_09572890");
extern const char navigationNavUpdateCtrlSetLowVoltageMsName2[] __asm__("s_095728d4");
extern CHBTraceCommand navigationNavUpdateCtrlNewMediumCommand __asm__("d_09ce0d7c");
CHBTraceCommandHandler navigationNavUpdateCtrlNewMediumHandler __asm__("FUN_0858c0c0");
extern const char navigationNavUpdateCtrlNewMediumName[] __asm__("s_095728f0");
extern const char navigationNavUpdateCtrlNewMediumName2[] __asm__("s_0957292c");
extern CHBTraceCommandParameter strDeviceParam __asm__("d_09ce0d6c");
extern const char strDeviceName[] __asm__("s_0957294c");
extern CHBTraceCommandParameter strPathParam __asm__("d_09ce0d5c");
extern const char strPathName[] __asm__("s_09572958");
extern CHBTraceCommand navigationNavUpdateCtrlCheckCommand __asm__("d_09ce0d40");
CHBTraceCommandHandler navigationNavUpdateCtrlCheckHandler __asm__("FUN_0858b748");
extern const char navigationNavUpdateCtrlCheckName[] __asm__("s_09572960");
extern const char navigationNavUpdateCtrlCheckName2[] __asm__("s_09572998");
extern CHBTraceCommandParameter strName0Param __asm__("d_09ce0d30");
extern const char strName0Name[] __asm__("s_095729b0");
extern CHBTraceCommandParameter strPath0Param __asm__("d_09ce0d20");
extern const char strPath0Name[] __asm__("s_095729bc");
extern CHBTraceCommandParameter strName1Param __asm__("d_09ce0d10");
extern const char strName1Name[] __asm__("s_095729c8");
extern CHBTraceCommandParameter strPath1Param __asm__("d_09ce0d00");
extern const char strPath1Name[] __asm__("s_095729d4");
extern CHBTraceCommand navigationNavUpdateCtrlClearDtcCommand __asm__("d_09ce0ce4");
CHBTraceCommandHandler navigationNavUpdateCtrlClearDtcHandler __asm__("FUN_0858b178");
extern const char navigationNavUpdateCtrlClearDtcName[] __asm__("s_095729e0");
extern const char navigationNavUpdateCtrlClearDtcName2[] __asm__("s_09572a1c");
extern CHBTraceCommand navigationNavUpdateCtrlPrepareCommand __asm__("d_09ce0cc8");
CHBTraceCommandHandler navigationNavUpdateCtrlPrepareHandler __asm__("FUN_0858ab28");
extern const char navigationNavUpdateCtrlPrepareName[] __asm__("s_09572a28");
extern const char navigationNavUpdateCtrlPrepareName2[] __asm__("s_09572a64");
extern CHBTraceCommand navigationNavUpdateCtrlFinalizeCommand __asm__("d_09ce0cac");
CHBTraceCommandHandler navigationNavUpdateCtrlFinalizeHandler __asm__("FUN_0858b65c");
extern const char navigationNavUpdateCtrlFinalizeName[] __asm__("s_09572a6c");
extern const char navigationNavUpdateCtrlFinalizeName2[] __asm__("s_09572aa8");
extern CHBTraceCommandParameter strName0Param2 __asm__("d_09ce0c9c");
extern CHBTraceCommandParameter strPath0Param2 __asm__("d_09ce0c8c");
extern CHBTraceCommand navigationNavUpdateCtrlRestartCommand __asm__("d_09ce0c70");
CHBTraceCommandHandler navigationNavUpdateCtrlRestartHandler __asm__("FUN_0858eef4");
extern const char navigationNavUpdateCtrlRestartName[] __asm__("s_09572ab4");
extern const char navigationNavUpdateCtrlRestartName2[] __asm__("s_09572af0");
extern CHBTraceCommand navigationNavUpdateCtrlReadDiagnosisCommand __asm__("d_09ce0c54");
CHBTraceCommandHandler navigationNavUpdateCtrlReadDiagnosisHandler __asm__("FUN_0858bec8");
extern const char navigationNavUpdateCtrlReadDiagnosisName[] __asm__("s_09572b00");
extern const char navigationNavUpdateCtrlReadDiagnosisName2[] __asm__("s_09572b40");
extern CHBString s28Text __asm__("d_09ce0c50");
extern const char s28Name[] __asm__("d_09572b54");
extern CHBString naviDatabaseText __asm__("d_09ce0c4c");
extern const char naviDatabaseName[] __asm__("s_09572b58");
extern CHBString dBInfoTxtText __asm__("d_09ce0c48");
extern const char dBInfoTxtName[] __asm__("s_09572b68");
extern CHBString databaseTestText __asm__("d_09ce0c44");
extern const char databaseTestName[] __asm__("s_09572b74");
extern CHBString databaseAciosDbIniText __asm__("d_09ce0c40");
extern const char databaseAciosDbIniName[] __asm__("s_09572b84");
extern CHBString databaseAciosDbTmpText __asm__("d_09ce0c3c");
extern const char databaseAciosDbTmpName[] __asm__("s_09572b9c");
extern CHBString databaseAciosDbIniText2 __asm__("d_09ce0c38");
extern const char databaseAciosDbIniName2[] __asm__("s_09572bb4");
extern CHBString databaseMapStyles02dText __asm__("d_09ce0c34");
extern const char databaseMapStyles02dName[] __asm__("s_09572bd0");
extern CHBString databaseMMI3GMapArchiveXarText __asm__("d_09ce0c30");
extern const char databaseMMI3GMapArchiveXarName[] __asm__("s_09572c0c");
extern CHBString databaseSDSIsoText __asm__("d_09ce0c2c");
extern const char databaseSDSIsoName[] __asm__("s_09572c2c");
extern CHBString sDSText __asm__("d_09ce0c28");
extern const char sDSName[] __asm__("s_09572c40");
extern CHBString pkgdbSDSSDSDataText __asm__("d_09ce0c24");
extern const char pkgdbSDSSDSDataName[] __asm__("s_09572c48");
extern CHBString mntNavDbText __asm__("d_09ce0c20");
extern const char mntNavDbName[] __asm__("s_09572c60");
extern CHBString fsCd0Text __asm__("d_09ce0c1c");
extern const char fsCd0Name[] __asm__("s_09572c6c");
extern CHBString mntSdcard10tText __asm__("d_09ce0c18");
extern const char mntSdcard10tName[] __asm__("s_09572c74");
extern CHBString mntSdcard20tText __asm__("d_09ce0c14");
extern const char mntSdcard20tName[] __asm__("s_09572c84");
extern CHBString databaseText __asm__("d_09ce0c10");
extern const char databaseName[] __asm__("s_09572c94");
extern CHBString mntNavDbText2 __asm__("d_09ce0c0c");
extern CHBString fsCd0Text2 __asm__("d_09ce0c08");
extern CHBString fsSd0Text __asm__("d_09ce0c04");
extern const char fsSd0Name[] __asm__("s_09572ca0");
extern CHBString fsSd1Text __asm__("d_09ce0c00");
extern const char fsSd1Name[] __asm__("s_09572ca8");
extern CHBString tmpText __asm__("d_09ce0bfc");
extern const char tmpName[] __asm__("s_09572cb0");
extern CHBString deviceText __asm__("d_09ce0bf8");
extern const char deviceName[] __asm__("s_09572cb8");
extern CHBString unknownText __asm__("d_09ce0bf4");
extern const char unknownName[] __asm__("s_09572cc0");
extern CHBString nAVIUPDATEText __asm__("d_09ce0bf0");
extern const char nAVIUPDATEName[] __asm__("s_09572ccc");
extern CHBString tmpClearNobssText __asm__("d_09ce0bec");
extern const char tmpClearNobssName[] __asm__("s_09572cd8");

extern CHBTraceInfo diagdvdtestCDiagDVDTestExecuteJobConstructorTrace __asm__("d_09ce1e58");
extern const char diagdvdtestCDiagDVDTestExecuteJobConstructorName[] __asm__("s_09593c30");
extern CHBTraceInfo diagdvdtestCDiagDVDTestExecuteJobDestructorTrace __asm__("d_09ce1e4c");
extern const char diagdvdtestCDiagDVDTestExecuteJobDestructorName[] __asm__("s_09593c78");
extern CHBTraceInfo diagdvdtestCDiagDVDTestExecuteJobExecuteTrace __asm__("d_09ce1e40");
extern const char diagdvdtestCDiagDVDTestExecuteJobExecuteName[] __asm__("s_09593cc0");
extern CHBTraceInfo diagdvdtestCDiagDVDTestExecuteJobReaddevTrace __asm__("d_09ce1e34");
extern const char diagdvdtestCDiagDVDTestExecuteJobReaddevName[] __asm__("s_09593d04");
extern CHBTraceInfo diagdvdtestCDiagDVDTestExecuteJobPrepareTrace __asm__("d_09ce1e28");
extern const char diagdvdtestCDiagDVDTestExecuteJobPrepareName[] __asm__("s_09593d48");
extern CHBTraceInfo diagdvdtestCDiagDVDTestExecuteJobTransactTrace __asm__("d_09ce1e1c");
extern const char diagdvdtestCDiagDVDTestExecuteJobTransactName[] __asm__("s_09593d8c");
extern CHBTraceInfo diagdvdtestCDiagDVDTestExecuteJobCommitTrace __asm__("d_09ce1e10");
extern const char diagdvdtestCDiagDVDTestExecuteJobCommitName[] __asm__("s_09593dd0");
extern CHBTraceInfo diagdvdtestCDiagDVDTestExecuteJobRollbackTrace __asm__("d_09ce1e04");
extern const char diagdvdtestCDiagDVDTestExecuteJobRollbackName[] __asm__("s_09593e14");
extern CHBTraceInfo diagdvdtestCDiagDVDTestExecuteJobSendResultTrace __asm__("d_09ce1df8");
extern const char diagdvdtestCDiagDVDTestExecuteJobSendResultName[] __asm__("s_09593e58");
extern CHBTraceInfo diagdvdtestCDiagDVDTestExecuteJobGetWarningLimitTrace __asm__("d_09ce1dec");
extern const char diagdvdtestCDiagDVDTestExecuteJobGetWarningLimitName[] __asm__("s_09593ea0");
extern CHBTraceInfo diagdvdtestFileIOOpenTrace __asm__("d_09ce1de0");
extern const char diagdvdtestFileIOOpenName[] __asm__("s_09593eec");
extern CHBTraceInfo diagdvdtestFileIOOperatordeleteTrace __asm__("d_09ce1dd4");
extern const char diagdvdtestFileIOOperatordeleteName[] __asm__("s_09593f1c");

extern CHBTraceInfo diagserWorkerReadCReadThreadTrace __asm__("d_09ce1f88");
extern const char diagserWorkerReadCReadThreadName[] __asm__("s_09595170");
extern CHBTraceInfo diagserWorkerReadCReadThreadTrace2 __asm__("d_09ce1f7c");
extern const char diagserWorkerReadCReadThreadName2[] __asm__("s_095951b4");

extern CHBTraceInfo cPDiagnosisProcessDevEventTrace __asm__("d_09cf5bbc");
extern const char cPDiagnosisProcessDevEventName[] __asm__("s_095d1c90");
extern CHBTraceInfo cPDiagnosisProcessEventPPCTrace __asm__("d_09cf5bb0");
extern const char cPDiagnosisProcessEventPPCName[] __asm__("s_095d1cc0");
extern CHBTraceInfo cPDiagnosisProcessEventPPCEngineeringTrace __asm__("d_09cf5ba4");
extern const char cPDiagnosisProcessEventPPCEngineeringName[] __asm__("s_095d1cf0");
extern CHBTraceInfo cPDiagnosisSendDiagTelegramTrace __asm__("d_09cf5b98");
extern const char cPDiagnosisSendDiagTelegramName[] __asm__("s_095d1d2c");
extern CHBTraceInfo cPDiagnosisSendMessageToSystemTrace __asm__("d_09cf5b8c");
extern const char cPDiagnosisSendMessageToSystemName[] __asm__("s_095d1d5c");
extern CHBTraceInfo cPDiagnosisProcessDiagCommandEventTrace __asm__("d_09cf5b80");
extern const char cPDiagnosisProcessDiagCommandEventName[] __asm__("s_095d1d90");

void initializeNavigationNavUpdateCtrlInOut(int initialize, int priority) __asm__("FUN_0858f42c");

void initializeDiagdvdtestCDiagDVDTestExecuteJobConstructor(int initialize, int priority) __asm__("FUN_085e30b4");

void initializeDiagserWorkerReadCReadThread(int initialize, int priority) __asm__("FUN_085e6488");

void initializeCPDiagnosisProcessDevEvent(int initialize, int priority) __asm__("FUN_086f4228");

void initializeNavigationNavUpdateCtrlInOut(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlInOutTrace, navigationNavUpdateCtrlInOutName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlDebugTrace, navigationNavUpdateCtrlDebugName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlSetDiskErrorCommand, navigationNavUpdateCtrlSetDiskErrorHandler, navigationNavUpdateCtrlSetDiskErrorName, navigationNavUpdateCtrlSetDiskErrorName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlSetDiskInsertStateErrorCommand, navigationNavUpdateCtrlSetDiskInsertStateErrorHandler, navigationNavUpdateCtrlSetDiskInsertStateErrorName, navigationNavUpdateCtrlSetDiskErrorName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlSetDiskEjectDelayMSCommand, navigationNavUpdateCtrlSetDiskEjectDelayMSHandler, navigationNavUpdateCtrlSetDiskEjectDelayMSName, navigationNavUpdateCtrlSetDiskEjectDelayMSName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlSetLowVoltageMsCommand, navigationNavUpdateCtrlSetLowVoltageMsHandler, navigationNavUpdateCtrlSetLowVoltageMsName, navigationNavUpdateCtrlSetLowVoltageMsName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlNewMediumCommand, navigationNavUpdateCtrlNewMediumHandler, navigationNavUpdateCtrlNewMediumName, navigationNavUpdateCtrlNewMediumName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(strDeviceParam, navigationNavUpdateCtrlNewMediumCommand, strDeviceName, 2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(strPathParam, navigationNavUpdateCtrlNewMediumCommand, strPathName, 2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlCheckCommand, navigationNavUpdateCtrlCheckHandler, navigationNavUpdateCtrlCheckName, navigationNavUpdateCtrlCheckName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(strName0Param, navigationNavUpdateCtrlCheckCommand, strName0Name, 2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(strPath0Param, navigationNavUpdateCtrlCheckCommand, strPath0Name, 2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(strName1Param, navigationNavUpdateCtrlCheckCommand, strName1Name, 2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(strPath1Param, navigationNavUpdateCtrlCheckCommand, strPath1Name, 2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlClearDtcCommand, navigationNavUpdateCtrlClearDtcHandler, navigationNavUpdateCtrlClearDtcName, navigationNavUpdateCtrlClearDtcName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlPrepareCommand, navigationNavUpdateCtrlPrepareHandler, navigationNavUpdateCtrlPrepareName, navigationNavUpdateCtrlPrepareName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlFinalizeCommand, navigationNavUpdateCtrlFinalizeHandler, navigationNavUpdateCtrlFinalizeName, navigationNavUpdateCtrlFinalizeName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(strName0Param2, navigationNavUpdateCtrlFinalizeCommand, strName0Name, 2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(strPath0Param2, navigationNavUpdateCtrlFinalizeCommand, strPath0Name, 2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlRestartCommand, navigationNavUpdateCtrlRestartHandler, navigationNavUpdateCtrlRestartName, navigationNavUpdateCtrlRestartName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(navigationNavUpdateCtrlReadDiagnosisCommand, navigationNavUpdateCtrlReadDiagnosisHandler, navigationNavUpdateCtrlReadDiagnosisName, navigationNavUpdateCtrlReadDiagnosisName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(s28Text, s28Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(naviDatabaseText, naviDatabaseName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dBInfoTxtText, dBInfoTxtName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(databaseTestText, databaseTestName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(databaseAciosDbIniText, databaseAciosDbIniName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(databaseAciosDbTmpText, databaseAciosDbTmpName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(databaseAciosDbIniText2, databaseAciosDbIniName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(databaseMapStyles02dText, databaseMapStyles02dName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(databaseMMI3GMapArchiveXarText, databaseMMI3GMapArchiveXarName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(databaseSDSIsoText, databaseSDSIsoName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(sDSText, sDSName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(pkgdbSDSSDSDataText, pkgdbSDSSDSDataName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(mntNavDbText, mntNavDbName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(fsCd0Text, fsCd0Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(mntSdcard10tText, mntSdcard10tName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(mntSdcard20tText, mntSdcard20tName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(databaseText, databaseName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(mntNavDbText2, mntNavDbName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(fsCd0Text2, fsCd0Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(fsSd0Text, fsSd0Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(fsSd1Text, fsSd1Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(tmpText, tmpName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceText, deviceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(unknownText, unknownName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(nAVIUPDATEText, nAVIUPDATEName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(tmpClearNobssText, tmpClearNobssName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(tmpClearNobssText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(nAVIUPDATEText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(unknownText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(tmpText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(fsSd1Text);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(fsSd0Text);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(fsCd0Text2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(mntNavDbText2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(databaseText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(mntSdcard20tText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(mntSdcard10tText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(fsCd0Text);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(mntNavDbText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(pkgdbSDSSDSDataText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(sDSText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(databaseSDSIsoText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(databaseMMI3GMapArchiveXarText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(databaseMapStyles02dText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(databaseAciosDbIniText2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(databaseAciosDbTmpText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(databaseAciosDbIniText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(databaseTestText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dBInfoTxtText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(naviDatabaseText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(s28Text);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlReadDiagnosisCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlRestartCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(strPath0Param2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(strName0Param2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlFinalizeCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlPrepareCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlClearDtcCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(strPath1Param);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(strName1Param);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(strPath0Param);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(strName0Param);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlCheckCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(strPathParam);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(strDeviceParam);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlNewMediumCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlSetLowVoltageMsCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlSetDiskEjectDelayMSCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlSetDiskInsertStateErrorCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlSetDiskErrorCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlDebugTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(navigationNavUpdateCtrlInOutTrace);
}

void initializeDiagdvdtestCDiagDVDTestExecuteJobConstructor(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(diagdvdtestCDiagDVDTestExecuteJobConstructorTrace, diagdvdtestCDiagDVDTestExecuteJobConstructorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(diagdvdtestCDiagDVDTestExecuteJobDestructorTrace, diagdvdtestCDiagDVDTestExecuteJobDestructorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(diagdvdtestCDiagDVDTestExecuteJobExecuteTrace, diagdvdtestCDiagDVDTestExecuteJobExecuteName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(diagdvdtestCDiagDVDTestExecuteJobReaddevTrace, diagdvdtestCDiagDVDTestExecuteJobReaddevName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(diagdvdtestCDiagDVDTestExecuteJobPrepareTrace, diagdvdtestCDiagDVDTestExecuteJobPrepareName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(diagdvdtestCDiagDVDTestExecuteJobTransactTrace, diagdvdtestCDiagDVDTestExecuteJobTransactName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(diagdvdtestCDiagDVDTestExecuteJobCommitTrace, diagdvdtestCDiagDVDTestExecuteJobCommitName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(diagdvdtestCDiagDVDTestExecuteJobRollbackTrace, diagdvdtestCDiagDVDTestExecuteJobRollbackName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(diagdvdtestCDiagDVDTestExecuteJobSendResultTrace, diagdvdtestCDiagDVDTestExecuteJobSendResultName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(diagdvdtestCDiagDVDTestExecuteJobGetWarningLimitTrace, diagdvdtestCDiagDVDTestExecuteJobGetWarningLimitName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(diagdvdtestFileIOOpenTrace, diagdvdtestFileIOOpenName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(diagdvdtestFileIOOperatordeleteTrace, diagdvdtestFileIOOperatordeleteName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(diagdvdtestFileIOOperatordeleteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(diagdvdtestFileIOOpenTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(diagdvdtestCDiagDVDTestExecuteJobGetWarningLimitTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(diagdvdtestCDiagDVDTestExecuteJobSendResultTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(diagdvdtestCDiagDVDTestExecuteJobRollbackTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(diagdvdtestCDiagDVDTestExecuteJobCommitTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(diagdvdtestCDiagDVDTestExecuteJobTransactTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(diagdvdtestCDiagDVDTestExecuteJobPrepareTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(diagdvdtestCDiagDVDTestExecuteJobReaddevTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(diagdvdtestCDiagDVDTestExecuteJobExecuteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(diagdvdtestCDiagDVDTestExecuteJobDestructorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(diagdvdtestCDiagDVDTestExecuteJobConstructorTrace);
}

void initializeDiagserWorkerReadCReadThread(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(diagserWorkerReadCReadThreadTrace, diagserWorkerReadCReadThreadName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(diagserWorkerReadCReadThreadTrace2, diagserWorkerReadCReadThreadName2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(diagserWorkerReadCReadThreadTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(diagserWorkerReadCReadThreadTrace);
}

void initializeCPDiagnosisProcessDevEvent(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(cPDiagnosisProcessDevEventTrace, cPDiagnosisProcessDevEventName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cPDiagnosisProcessEventPPCTrace, cPDiagnosisProcessEventPPCName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cPDiagnosisProcessEventPPCEngineeringTrace, cPDiagnosisProcessEventPPCEngineeringName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cPDiagnosisSendDiagTelegramTrace, cPDiagnosisSendDiagTelegramName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cPDiagnosisSendMessageToSystemTrace, cPDiagnosisSendMessageToSystemName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cPDiagnosisProcessDiagCommandEventTrace, cPDiagnosisProcessDiagCommandEventName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cPDiagnosisProcessDiagCommandEventTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cPDiagnosisSendMessageToSystemTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cPDiagnosisSendDiagTelegramTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cPDiagnosisProcessEventPPCEngineeringTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cPDiagnosisProcessEventPPCTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cPDiagnosisProcessDevEventTrace);
}
