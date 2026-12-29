/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "CHBEvent.h"

CHBEvent *createCHBSqlJobChangeCollationSettingEvent(int a0) __asm__("FUN_083181a4");
CHBEvent *createCHBSqlJobQueryEvent(int a0) __asm__("FUN_0831902c");
CHBEvent *createCHBSqlJobGetSchemaEvent(int a0) __asm__("FUN_083199d4");
CHBEvent *createCHBSqlJobGetMetadataEvent(int a0) __asm__("FUN_08319f04");
CHBEvent *createCHBSqlJobExportDataEvent(int a0) __asm__("FUN_0831a46c");
CHBEvent *createCHBSqlJobExecuteWithoutTransactionEvent(int a0) __asm__("FUN_0831afc8");
CHBEvent *createCHBSqlJobExecuteTransactionEvent(int a0) __asm__("FUN_0831bed0");
CHBEvent *createCHBSqlJobExecuteMultiTransactionEvent(int a0) __asm__("FUN_0831cd2c");
CHBEvent *createCHBSqlJobExecuteExplicitEvent(int a0) __asm__("FUN_0831e3a0");
CHBEvent *createCHBSqlJobExecuteBatchEvent(int a0) __asm__("FUN_0831f308");
CHBEvent *createCSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(int a0) __asm__("FUN_0831f77c");
CHBEvent *createCHBSqlJobCreateTableEvent(int a0) __asm__("FUN_0831fd48");
CHBEvent *createCHBSqlJobOpenDatabaseEvent(int a0) __asm__("FUN_08320cd8");
CHBEvent *createCHBSqlJobAttachDetachEvent(int a0) __asm__("FUN_08321a3c");
CHBEvent *createCGAMFMTunerDevCtrlAbortEvent(int a0) __asm__("FUN_08359838");
CHBEvent *createCHBBrowserCanWindowOpenResponseEvent(int a0) __asm__("FUN_083ab674");
CHBEvent *createCHBBrowserErrorEvent(int a0) __asm__("FUN_083af158");
CHBEvent *createCHBBrowserSearchTextEvent(int a0) __asm__("FUN_083af234");
CHBEvent *createCHBBrowserRemoveAllCertificatesEvent(int a0) __asm__("FUN_083af438");
CHBEvent *createCHBBrowserAddCertificateEvent(int a0) __asm__("FUN_083af6b0");
CHBEvent *createCHBBrowserModifyCookieEvent(int a0) __asm__("FUN_083afba4");
CHBEvent *createCHBBrowserDeleteCookieEvent(int a0) __asm__("FUN_083afe70");
CHBEvent *createCHBBrowserAddCookieEvent(int a0) __asm__("FUN_083b0094");
CHBEvent *createCHBBrowserEfiConfigureStatusEvent(int a0) __asm__("FUN_083b02fc");
CHBEvent *createCHBBrowserNewWindowEvent(int a0) __asm__("FUN_083b04e8");
CHBEvent *createCHBBrowserStoppedEvent(int a0) __asm__("FUN_083b0990");
CHBEvent *createCHBBrowserClearHistoryEvent(int a0) __asm__("FUN_083b0ad8");
CHBEvent *createCHBBrowserDeleteCacheEvent(int a0) __asm__("FUN_083b0ba8");
CHBEvent *createCHBBrowserTimerEvent(int a0) __asm__("FUN_083b0c90");
CHBEvent *createCHBBrowserSetPreferencesEvent(int a0) __asm__("FUN_083b1330");
CHBEvent *createCHBBrowserInitBrowserEvent(int a0) __asm__("FUN_083b1504");
CHBEvent *createCHBBrowserMouseOverInfoEvent(int a0) __asm__("FUN_083b1f44");
CHBEvent *createCHBBrowserEfiEvent(int a0) __asm__("FUN_083b26f4");
CHBEvent *createCHBBrowserUpdateScrollInfoEvent(int a0) __asm__("FUN_083b3e5c");
CHBEvent *createCHBBrowserUpdateVisibleAreaHasLinksEvent(int a0) __asm__("FUN_083b40a8");
CHBEvent *createCHBBrowserUpdateConnectionTypeEvent(int a0) __asm__("FUN_083b484c");
CHBEvent *createCHBBrowserUpdateForwardBtnEvent(int a0) __asm__("FUN_083b4934");
CHBEvent *createCHBBrowserUpdateBackBtnEvent(int a0) __asm__("FUN_083b4a1c");
CHBEvent *createCHBBrowserUpdateReloadBtnEvent(int a0) __asm__("FUN_083b4b04");
CHBEvent *createCHBBrowserUpdateStopBtnEvent(int a0) __asm__("FUN_083b4bec");
CHBEvent *createCHBBrowserPageHasLinkEvent(int a0) __asm__("FUN_083b5228");
CHBEvent *createCHBBrowserPageHasFramesEvent(int a0) __asm__("FUN_083b5310");
CHBEvent *createCHBBrowserUpdatePageStateEvent(int a0) __asm__("FUN_083b53f8");
CHBEvent *createCHBBrowserCloseWindowEvent(int a0) __asm__("FUN_083b55c4");
CHBEvent *createCHBBrowserUpdateUrlEvent(int a0) __asm__("FUN_083b5738");
CHBEvent *createCHBBrowserUpdateTitleEvent(int a0) __asm__("FUN_083b58e4");
CHBEvent *createCHBBrowserHttpStatusCodeEvent(int a0) __asm__("FUN_083b5a14");
CHBEvent *createCHBBrowserQuerySetLocationEvent(int a0) __asm__("FUN_083b5bc0");
CHBEvent *createCHBBrowserHttpLoginDialogEvent(int a0) __asm__("FUN_083b5d1c");
CHBEvent *createCHBBrowserLoadUnsecurePageEvent(int a0) __asm__("FUN_083b5e80");
CHBEvent *createCHBBrowserJavaScriptAlertEvent(int a0) __asm__("FUN_083b5fc4");
CHBEvent *createCHBBrowserJavaScriptConfirmEvent(int a0) __asm__("FUN_083b6120");
CHBEvent *createCHBBrowserScriptPromptEvent(int a0) __asm__("FUN_083b6274");
CHBEvent *createCHBBrowserCanWindowOpenEvent(int a0) __asm__("FUN_083b6428");
CHBEvent *createCHBBrowserAcceptCookieEvent(int a0) __asm__("FUN_083b657c");
CHBEvent *createCHBBrowserAskWhenLeavingSecureConnEvent(int a0) __asm__("FUN_083b66b4");
CHBEvent *createCHBBrowserHtmlSpellerEvent(int a0) __asm__("FUN_083b6fe4");
CHBEvent *createCHBBrowserErrorMessageEvent(int a0) __asm__("FUN_083b73dc");
CHBEvent *createCHBBrowserUpdateWmlButtonsEvent(int a0) __asm__("FUN_083b9b54");
CHBEvent *createCHBBrowserLinkStateEvent(int a0) __asm__("FUN_083b9fcc");
CHBEvent *createCGMmeRipReqEvent(int a0) __asm__("FUN_083d9eb8");
CHBEvent *createEvent1(int a0) __asm__("FUN_083d4420");
CHBEvent *createCGQdbJobSetLocaleEvent(int a0) __asm__("FUN_083ea360");
CHBEvent *createIrcWorkerEvent(int a0) __asm__("FUN_084e0334");
CHBEvent *createCPNavUpdateCtrlJobEvent(int a0) __asm__("FUN_08588a88");
CHBEvent *createCWorkerThreadInfoEvent(int a0) __asm__("FUN_085e6374");
CHBEvent *createCSWDLMountEvent(int a0) __asm__("FUN_086ed390");
CHBEvent *createCBrowserMountJobMsgEvent(int a0) __asm__("FUN_0882473c");
CHBEvent *createCVCardParseJobDoneEvent(int a0) __asm__("FUN_088a9010");
CHBEvent *createCDABTunerIPCheckEvent(int a0) __asm__("FUN_088bbd50");
CHBEvent *createCIocontrollerIOControllerEvent(int a0) __asm__("FUN_088d583c");
CHBEvent *createCTmcOnRouteServiceObject(int a0) __asm__("FUN_0905da24");
CHBEvent *createCSPHAudioManagementSAMsgEvent(int a0) __asm__("FUN_090946c0");
CHBEvent *createCSPHBluetoothSAMsgEvent(int a0) __asm__("FUN_090985e8");
CHBEvent *createCSPHBrowserSAMsgEvent(int a0) __asm__("FUN_0909b278");
CHBEvent *createCSPHCallListsSAMsgEvent(int a0) __asm__("FUN_0909d4f0");
CHBEvent *createCSPHCarComfortSAMsgEvent(int a0) __asm__("FUN_090a933c");
CHBEvent *createCSPHCarDriverAssistanceSAMsgEvent(int a0) __asm__("FUN_090ac704");
CHBEvent *createCSPHCarKombiSAMsgEvent(int a0) __asm__("FUN_090b0bdc");
CHBEvent *createCSPHCarLightSAMsgEvent(int a0) __asm__("FUN_090b39c8");
CHBEvent *createCStubKeyA2(int a0) __asm__("FUN_090b99bc");
CHBEvent *createCSPHCarSuspensionControlSAMsgEvent(int a0) __asm__("FUN_090bc954");
CHBEvent *createCSPHDABTunerSAMsgEvent(int a0) __asm__("FUN_090c05a8");
CHBEvent *createCSPHDataDisplaySAMsgEvent(int a0) __asm__("FUN_090c323c");
CHBEvent *createCDiagHMIAttribsServiceObject(int a0) __asm__("FUN_090c5608");
CHBEvent *createCSPHInfotainmentRecorderSAMsgEvent(int a0) __asm__("FUN_090ca5bc");
CHBEvent *createCSPHKeyPanelSAMsgEvent(int a0) __asm__("FUN_090cc308");
CHBEvent *createCSPHMediaRecorderSAMsgEvent(int a0) __asm__("FUN_090d5050");
CHBEvent *createCSPHMOSTInfoSAMsgEvent(int a0) __asm__("FUN_090d703c");
CHBEvent *createCSPHPhonoConvSAMsgEvent(int a0) __asm__("FUN_090e9ea4");
CHBEvent *createCSPHPowerManagementSAMsgEvent(int a0) __asm__("FUN_090eeae0");
CHBEvent *createCSPHProfileManagerSAMsgEvent(int a0) __asm__("FUN_090f18d8");
CHBEvent *createCSPHSDARSTunerSAMsgEvent(int a0) __asm__("FUN_090f4208");
CHBEvent *createCSPHSMSSAMsgEvent(int a0) __asm__("FUN_090f7160");
CHBEvent *createCSPHSSSSAMsgEvent(int a0) __asm__("FUN_090febc0");
CHBEvent *createCSPHStartupSAMsgEvent(int a0) __asm__("FUN_09100b90");
CHBEvent *createCSPHSwdlDeviceInfoSAMsgEvent(int a0) __asm__("FUN_091033d0");
CHBEvent *createCSPHSwdlLoggingSAMsgEvent(int a0) __asm__("FUN_091051b8");
CHBEvent *createCSPHSwdlProgressSAMsgEvent(int a0) __asm__("FUN_091072c0");
CHBEvent *createCSPHWavePlayerSAMsgEvent(int a0) __asm__("FUN_09121058");

void sendCHBSqlJobChangeCollationSettingEvent(int a0) __asm__("FUN_083181dc");
void sendCHBSqlJobQueryEvent(int a0) __asm__("FUN_08319064");
void sendCHBSqlJobGetSchemaEvent(int a0) __asm__("FUN_08319a0c");
void sendCHBSqlJobGetMetadataEvent(int a0) __asm__("FUN_08319f3c");
void sendCHBSqlJobExportDataEvent(int a0) __asm__("FUN_0831a4a4");
void sendCHBSqlJobExecuteWithoutTransactionEvent(int a0) __asm__("FUN_0831b000");
void sendCHBSqlJobExecuteTransactionEvent(int a0) __asm__("FUN_0831bf08");
void sendCHBSqlJobExecuteMultiTransactionEvent(int a0) __asm__("FUN_0831cd64");
void sendCHBSqlJobExecuteExplicitEvent(int a0) __asm__("FUN_0831e3d8");
void sendCHBSqlJobExecuteBatchEvent(int a0) __asm__("FUN_0831f340");
void sendCSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(int a0) __asm__("FUN_0831f7b4");
void sendCHBSqlJobCreateTableEvent(int a0) __asm__("FUN_0831fd80");
void sendCHBSqlJobOpenDatabaseEvent(int a0) __asm__("FUN_08320d10");
void sendCHBSqlJobAttachDetachEvent(int a0) __asm__("FUN_08321a74");
void sendCGAMFMTunerDevCtrlAbortEvent(int a0) __asm__("FUN_08359870");
void sendCHBBrowserCanWindowOpenResponseEvent(int a0) __asm__("FUN_083ab6ac");
void sendCHBBrowserErrorEvent(int a0) __asm__("FUN_083af190");
void sendCHBBrowserSearchTextEvent(int a0) __asm__("FUN_083af26c");
void sendCHBBrowserRemoveAllCertificatesEvent(int a0) __asm__("FUN_083af470");
void sendCHBBrowserAddCertificateEvent(int a0) __asm__("FUN_083af6e8");
void sendCHBBrowserModifyCookieEvent(int a0) __asm__("FUN_083afbdc");
void sendCHBBrowserDeleteCookieEvent(int a0) __asm__("FUN_083afea8");
void sendCHBBrowserAddCookieEvent(int a0) __asm__("FUN_083b00cc");
void sendCHBBrowserEfiConfigureStatusEvent(int a0) __asm__("FUN_083b0334");
void sendCHBBrowserNewWindowEvent(int a0) __asm__("FUN_083b0520");
void sendCHBBrowserStoppedEvent(int a0) __asm__("FUN_083b09c8");
void sendCHBBrowserClearHistoryEvent(int a0) __asm__("FUN_083b0b10");
void sendCHBBrowserDeleteCacheEvent(int a0) __asm__("FUN_083b0be0");
void sendCHBBrowserTimerEvent(int a0) __asm__("FUN_083b0cc8");
void sendCHBBrowserSetPreferencesEvent(int a0) __asm__("FUN_083b1368");
void sendCHBBrowserInitBrowserEvent(int a0) __asm__("FUN_083b153c");
void sendCHBBrowserMouseOverInfoEvent(int a0) __asm__("FUN_083b1f7c");
void sendCHBBrowserEfiEvent(int a0) __asm__("FUN_083b272c");
void sendCHBBrowserUpdateScrollInfoEvent(int a0) __asm__("FUN_083b3e94");
void sendCHBBrowserUpdateVisibleAreaHasLinksEvent(int a0) __asm__("FUN_083b40e0");
void sendCHBBrowserUpdateConnectionTypeEvent(int a0) __asm__("FUN_083b4884");
void sendCHBBrowserUpdateForwardBtnEvent(int a0) __asm__("FUN_083b496c");
void sendCHBBrowserUpdateBackBtnEvent(int a0) __asm__("FUN_083b4a54");
void sendCHBBrowserUpdateReloadBtnEvent(int a0) __asm__("FUN_083b4b3c");
void sendCHBBrowserUpdateStopBtnEvent(int a0) __asm__("FUN_083b4c24");
void sendCHBBrowserPageHasLinkEvent(int a0) __asm__("FUN_083b5260");
void sendCHBBrowserPageHasFramesEvent(int a0) __asm__("FUN_083b5348");
void sendCHBBrowserUpdatePageStateEvent(int a0) __asm__("FUN_083b5430");
void sendCHBBrowserCloseWindowEvent(int a0) __asm__("FUN_083b55fc");
void sendCHBBrowserUpdateUrlEvent(int a0) __asm__("FUN_083b5770");
void sendCHBBrowserUpdateTitleEvent(int a0) __asm__("FUN_083b591c");
void sendCHBBrowserHttpStatusCodeEvent(int a0) __asm__("FUN_083b5a4c");
void sendCHBBrowserQuerySetLocationEvent(int a0) __asm__("FUN_083b5bf8");
void sendCHBBrowserHttpLoginDialogEvent(int a0) __asm__("FUN_083b5d54");
void sendCHBBrowserLoadUnsecurePageEvent(int a0) __asm__("FUN_083b5eb8");
void sendCHBBrowserJavaScriptAlertEvent(int a0) __asm__("FUN_083b5ffc");
void sendCHBBrowserJavaScriptConfirmEvent(int a0) __asm__("FUN_083b6158");
void sendCHBBrowserScriptPromptEvent(int a0) __asm__("FUN_083b62ac");
void sendCHBBrowserCanWindowOpenEvent(int a0) __asm__("FUN_083b6460");
void sendCHBBrowserAcceptCookieEvent(int a0) __asm__("FUN_083b65b4");
void sendCHBBrowserAskWhenLeavingSecureConnEvent(int a0) __asm__("FUN_083b66ec");
void sendCHBBrowserHtmlSpellerEvent(int a0) __asm__("FUN_083b701c");
void sendCHBBrowserErrorMessageEvent(int a0) __asm__("FUN_083b7414");
void sendCHBBrowserUpdateWmlButtonsEvent(int a0) __asm__("FUN_083b9b8c");
void sendCHBBrowserLinkStateEvent(int a0) __asm__("FUN_083ba004");
void sendCGMmeRipReqEvent(int a0) __asm__("FUN_083d9ef0");
void sendEvent1(int a0) __asm__("FUN_083e40a4");
void sendCGQdbJobSetLocaleEvent(int a0) __asm__("FUN_083ea398");
void sendIrcWorkerEvent(int a0) __asm__("FUN_084e036c");
void sendCPNavUpdateCtrlJobEvent(int a0) __asm__("FUN_08588ac0");
void sendCWorkerThreadInfoEvent(int a0) __asm__("FUN_085e63ac");
void sendCSWDLMountEvent(int a0) __asm__("FUN_086ed3c8");
void sendCBrowserMountJobMsgEvent(int a0) __asm__("FUN_08824774");
void sendCVCardParseJobDoneEvent(int a0) __asm__("FUN_088a9048");
void sendCDABTunerIPCheckEvent(int a0) __asm__("FUN_088bbd88");
void sendCIocontrollerIOControllerEvent(int a0) __asm__("FUN_088d5874");
void sendCTmcOnRouteServiceObject(int a0) __asm__("FUN_0905da5c");
void sendCSPHAudioManagementSAMsgEvent(int a0) __asm__("FUN_090946f8");
void sendCSPHBluetoothSAMsgEvent(int a0) __asm__("FUN_09098620");
void sendCSPHBrowserSAMsgEvent(int a0) __asm__("FUN_0909b2b0");
void sendCSPHCallListsSAMsgEvent(int a0) __asm__("FUN_0909d528");
void sendCSPHCarComfortSAMsgEvent(int a0) __asm__("FUN_090a9374");
void sendCSPHCarDriverAssistanceSAMsgEvent(int a0) __asm__("FUN_090ac73c");
void sendCSPHCarKombiSAMsgEvent(int a0) __asm__("FUN_090b0c14");
void sendCSPHCarLightSAMsgEvent(int a0) __asm__("FUN_090b3a00");
void sendCStubKeyA2(int a0) __asm__("FUN_090b99f4");
void sendCSPHCarSuspensionControlSAMsgEvent(int a0) __asm__("FUN_090bc98c");
void sendCSPHDABTunerSAMsgEvent(int a0) __asm__("FUN_090c05e0");
void sendCSPHDataDisplaySAMsgEvent(int a0) __asm__("FUN_090c3274");
void sendCDiagHMIAttribsServiceObject(int a0) __asm__("FUN_090c5640");
void sendCSPHInfotainmentRecorderSAMsgEvent(int a0) __asm__("FUN_090ca5f4");
void sendCSPHKeyPanelSAMsgEvent(int a0) __asm__("FUN_090cc340");
void sendCSPHMediaRecorderSAMsgEvent(int a0) __asm__("FUN_090d5088");
void sendCSPHMOSTInfoSAMsgEvent(int a0) __asm__("FUN_090d7074");
void sendCSPHPhonoConvSAMsgEvent(int a0) __asm__("FUN_090e9edc");
void sendCSPHPowerManagementSAMsgEvent(int a0) __asm__("FUN_090eeb18");
void sendCSPHProfileManagerSAMsgEvent(int a0) __asm__("FUN_090f1910");
void sendCSPHSDARSTunerSAMsgEvent(int a0) __asm__("FUN_090f4240");
void sendCSPHSMSSAMsgEvent(int a0) __asm__("FUN_090f7198");
void sendCSPHSSSSAMsgEvent(int a0) __asm__("FUN_090febf8");
void sendCSPHStartupSAMsgEvent(int a0) __asm__("FUN_09100bc8");
void sendCSPHSwdlDeviceInfoSAMsgEvent(int a0) __asm__("FUN_09103408");
void sendCSPHSwdlLoggingSAMsgEvent(int a0) __asm__("FUN_091051f0");
void sendCSPHSwdlProgressSAMsgEvent(int a0) __asm__("FUN_091072f8");
void sendCSPHWavePlayerSAMsgEvent(int a0) __asm__("FUN_09121090");

void sendCHBSqlJobChangeCollationSettingEvent(int a0)
{
    createCHBSqlJobChangeCollationSettingEvent(a0)->send();
}

void sendCHBSqlJobQueryEvent(int a0)
{
    createCHBSqlJobQueryEvent(a0)->send();
}

void sendCHBSqlJobGetSchemaEvent(int a0)
{
    createCHBSqlJobGetSchemaEvent(a0)->send();
}

void sendCHBSqlJobGetMetadataEvent(int a0)
{
    createCHBSqlJobGetMetadataEvent(a0)->send();
}

void sendCHBSqlJobExportDataEvent(int a0)
{
    createCHBSqlJobExportDataEvent(a0)->send();
}

void sendCHBSqlJobExecuteWithoutTransactionEvent(int a0)
{
    createCHBSqlJobExecuteWithoutTransactionEvent(a0)->send();
}

void sendCHBSqlJobExecuteTransactionEvent(int a0)
{
    createCHBSqlJobExecuteTransactionEvent(a0)->send();
}

void sendCHBSqlJobExecuteMultiTransactionEvent(int a0)
{
    createCHBSqlJobExecuteMultiTransactionEvent(a0)->send();
}

void sendCHBSqlJobExecuteExplicitEvent(int a0)
{
    createCHBSqlJobExecuteExplicitEvent(a0)->send();
}

void sendCHBSqlJobExecuteBatchEvent(int a0)
{
    createCHBSqlJobExecuteBatchEvent(a0)->send();
}

void sendCSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(int a0)
{
    createCSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(a0)->send();
}

void sendCHBSqlJobCreateTableEvent(int a0)
{
    createCHBSqlJobCreateTableEvent(a0)->send();
}

void sendCHBSqlJobOpenDatabaseEvent(int a0)
{
    createCHBSqlJobOpenDatabaseEvent(a0)->send();
}

void sendCHBSqlJobAttachDetachEvent(int a0)
{
    createCHBSqlJobAttachDetachEvent(a0)->send();
}

void sendCGAMFMTunerDevCtrlAbortEvent(int a0)
{
    createCGAMFMTunerDevCtrlAbortEvent(a0)->send();
}

void sendCHBBrowserCanWindowOpenResponseEvent(int a0)
{
    createCHBBrowserCanWindowOpenResponseEvent(a0)->send();
}

void sendCHBBrowserErrorEvent(int a0)
{
    createCHBBrowserErrorEvent(a0)->send();
}

void sendCHBBrowserSearchTextEvent(int a0)
{
    createCHBBrowserSearchTextEvent(a0)->send();
}

void sendCHBBrowserRemoveAllCertificatesEvent(int a0)
{
    createCHBBrowserRemoveAllCertificatesEvent(a0)->send();
}

void sendCHBBrowserAddCertificateEvent(int a0)
{
    createCHBBrowserAddCertificateEvent(a0)->send();
}

void sendCHBBrowserModifyCookieEvent(int a0)
{
    createCHBBrowserModifyCookieEvent(a0)->send();
}

void sendCHBBrowserDeleteCookieEvent(int a0)
{
    createCHBBrowserDeleteCookieEvent(a0)->send();
}

void sendCHBBrowserAddCookieEvent(int a0)
{
    createCHBBrowserAddCookieEvent(a0)->send();
}

void sendCHBBrowserEfiConfigureStatusEvent(int a0)
{
    createCHBBrowserEfiConfigureStatusEvent(a0)->send();
}

void sendCHBBrowserNewWindowEvent(int a0)
{
    createCHBBrowserNewWindowEvent(a0)->send();
}

void sendCHBBrowserStoppedEvent(int a0)
{
    createCHBBrowserStoppedEvent(a0)->send();
}

void sendCHBBrowserClearHistoryEvent(int a0)
{
    createCHBBrowserClearHistoryEvent(a0)->send();
}

void sendCHBBrowserDeleteCacheEvent(int a0)
{
    createCHBBrowserDeleteCacheEvent(a0)->send();
}

void sendCHBBrowserTimerEvent(int a0)
{
    createCHBBrowserTimerEvent(a0)->send();
}

void sendCHBBrowserSetPreferencesEvent(int a0)
{
    createCHBBrowserSetPreferencesEvent(a0)->send();
}

void sendCHBBrowserInitBrowserEvent(int a0)
{
    createCHBBrowserInitBrowserEvent(a0)->send();
}

void sendCHBBrowserMouseOverInfoEvent(int a0)
{
    createCHBBrowserMouseOverInfoEvent(a0)->send();
}

void sendCHBBrowserEfiEvent(int a0)
{
    createCHBBrowserEfiEvent(a0)->send();
}

void sendCHBBrowserUpdateScrollInfoEvent(int a0)
{
    createCHBBrowserUpdateScrollInfoEvent(a0)->send();
}

void sendCHBBrowserUpdateVisibleAreaHasLinksEvent(int a0)
{
    createCHBBrowserUpdateVisibleAreaHasLinksEvent(a0)->send();
}

void sendCHBBrowserUpdateConnectionTypeEvent(int a0)
{
    createCHBBrowserUpdateConnectionTypeEvent(a0)->send();
}

void sendCHBBrowserUpdateForwardBtnEvent(int a0)
{
    createCHBBrowserUpdateForwardBtnEvent(a0)->send();
}

void sendCHBBrowserUpdateBackBtnEvent(int a0)
{
    createCHBBrowserUpdateBackBtnEvent(a0)->send();
}

void sendCHBBrowserUpdateReloadBtnEvent(int a0)
{
    createCHBBrowserUpdateReloadBtnEvent(a0)->send();
}

void sendCHBBrowserUpdateStopBtnEvent(int a0)
{
    createCHBBrowserUpdateStopBtnEvent(a0)->send();
}

void sendCHBBrowserPageHasLinkEvent(int a0)
{
    createCHBBrowserPageHasLinkEvent(a0)->send();
}

void sendCHBBrowserPageHasFramesEvent(int a0)
{
    createCHBBrowserPageHasFramesEvent(a0)->send();
}

void sendCHBBrowserUpdatePageStateEvent(int a0)
{
    createCHBBrowserUpdatePageStateEvent(a0)->send();
}

void sendCHBBrowserCloseWindowEvent(int a0)
{
    createCHBBrowserCloseWindowEvent(a0)->send();
}

void sendCHBBrowserUpdateUrlEvent(int a0)
{
    createCHBBrowserUpdateUrlEvent(a0)->send();
}

void sendCHBBrowserUpdateTitleEvent(int a0)
{
    createCHBBrowserUpdateTitleEvent(a0)->send();
}

void sendCHBBrowserHttpStatusCodeEvent(int a0)
{
    createCHBBrowserHttpStatusCodeEvent(a0)->send();
}

void sendCHBBrowserQuerySetLocationEvent(int a0)
{
    createCHBBrowserQuerySetLocationEvent(a0)->send();
}

void sendCHBBrowserHttpLoginDialogEvent(int a0)
{
    createCHBBrowserHttpLoginDialogEvent(a0)->send();
}

void sendCHBBrowserLoadUnsecurePageEvent(int a0)
{
    createCHBBrowserLoadUnsecurePageEvent(a0)->send();
}

void sendCHBBrowserJavaScriptAlertEvent(int a0)
{
    createCHBBrowserJavaScriptAlertEvent(a0)->send();
}

void sendCHBBrowserJavaScriptConfirmEvent(int a0)
{
    createCHBBrowserJavaScriptConfirmEvent(a0)->send();
}

void sendCHBBrowserScriptPromptEvent(int a0)
{
    createCHBBrowserScriptPromptEvent(a0)->send();
}

void sendCHBBrowserCanWindowOpenEvent(int a0)
{
    createCHBBrowserCanWindowOpenEvent(a0)->send();
}

void sendCHBBrowserAcceptCookieEvent(int a0)
{
    createCHBBrowserAcceptCookieEvent(a0)->send();
}

void sendCHBBrowserAskWhenLeavingSecureConnEvent(int a0)
{
    createCHBBrowserAskWhenLeavingSecureConnEvent(a0)->send();
}

void sendCHBBrowserHtmlSpellerEvent(int a0)
{
    createCHBBrowserHtmlSpellerEvent(a0)->send();
}

void sendCHBBrowserErrorMessageEvent(int a0)
{
    createCHBBrowserErrorMessageEvent(a0)->send();
}

void sendCHBBrowserUpdateWmlButtonsEvent(int a0)
{
    createCHBBrowserUpdateWmlButtonsEvent(a0)->send();
}

void sendCHBBrowserLinkStateEvent(int a0)
{
    createCHBBrowserLinkStateEvent(a0)->send();
}

void sendCGMmeRipReqEvent(int a0)
{
    createCGMmeRipReqEvent(a0)->send();
}

void sendEvent1(int a0)
{
    createEvent1(a0)->send();
}

void sendCGQdbJobSetLocaleEvent(int a0)
{
    createCGQdbJobSetLocaleEvent(a0)->send();
}

void sendIrcWorkerEvent(int a0)
{
    createIrcWorkerEvent(a0)->send();
}

void sendCPNavUpdateCtrlJobEvent(int a0)
{
    createCPNavUpdateCtrlJobEvent(a0)->send();
}

void sendCWorkerThreadInfoEvent(int a0)
{
    createCWorkerThreadInfoEvent(a0)->send();
}

void sendCSWDLMountEvent(int a0)
{
    createCSWDLMountEvent(a0)->send();
}

void sendCBrowserMountJobMsgEvent(int a0)
{
    createCBrowserMountJobMsgEvent(a0)->send();
}

void sendCVCardParseJobDoneEvent(int a0)
{
    createCVCardParseJobDoneEvent(a0)->send();
}

void sendCDABTunerIPCheckEvent(int a0)
{
    createCDABTunerIPCheckEvent(a0)->send();
}

void sendCIocontrollerIOControllerEvent(int a0)
{
    createCIocontrollerIOControllerEvent(a0)->send();
}

void sendCTmcOnRouteServiceObject(int a0)
{
    createCTmcOnRouteServiceObject(a0)->send();
}

void sendCSPHAudioManagementSAMsgEvent(int a0)
{
    createCSPHAudioManagementSAMsgEvent(a0)->send();
}

void sendCSPHBluetoothSAMsgEvent(int a0)
{
    createCSPHBluetoothSAMsgEvent(a0)->send();
}

void sendCSPHBrowserSAMsgEvent(int a0)
{
    createCSPHBrowserSAMsgEvent(a0)->send();
}

void sendCSPHCallListsSAMsgEvent(int a0)
{
    createCSPHCallListsSAMsgEvent(a0)->send();
}

void sendCSPHCarComfortSAMsgEvent(int a0)
{
    createCSPHCarComfortSAMsgEvent(a0)->send();
}

void sendCSPHCarDriverAssistanceSAMsgEvent(int a0)
{
    createCSPHCarDriverAssistanceSAMsgEvent(a0)->send();
}

void sendCSPHCarKombiSAMsgEvent(int a0)
{
    createCSPHCarKombiSAMsgEvent(a0)->send();
}

void sendCSPHCarLightSAMsgEvent(int a0)
{
    createCSPHCarLightSAMsgEvent(a0)->send();
}

void sendCStubKeyA2(int a0)
{
    createCStubKeyA2(a0)->send();
}

void sendCSPHCarSuspensionControlSAMsgEvent(int a0)
{
    createCSPHCarSuspensionControlSAMsgEvent(a0)->send();
}

void sendCSPHDABTunerSAMsgEvent(int a0)
{
    createCSPHDABTunerSAMsgEvent(a0)->send();
}

void sendCSPHDataDisplaySAMsgEvent(int a0)
{
    createCSPHDataDisplaySAMsgEvent(a0)->send();
}

void sendCDiagHMIAttribsServiceObject(int a0)
{
    createCDiagHMIAttribsServiceObject(a0)->send();
}

void sendCSPHInfotainmentRecorderSAMsgEvent(int a0)
{
    createCSPHInfotainmentRecorderSAMsgEvent(a0)->send();
}

void sendCSPHKeyPanelSAMsgEvent(int a0)
{
    createCSPHKeyPanelSAMsgEvent(a0)->send();
}

void sendCSPHMediaRecorderSAMsgEvent(int a0)
{
    createCSPHMediaRecorderSAMsgEvent(a0)->send();
}

void sendCSPHMOSTInfoSAMsgEvent(int a0)
{
    createCSPHMOSTInfoSAMsgEvent(a0)->send();
}

void sendCSPHPhonoConvSAMsgEvent(int a0)
{
    createCSPHPhonoConvSAMsgEvent(a0)->send();
}

void sendCSPHPowerManagementSAMsgEvent(int a0)
{
    createCSPHPowerManagementSAMsgEvent(a0)->send();
}

void sendCSPHProfileManagerSAMsgEvent(int a0)
{
    createCSPHProfileManagerSAMsgEvent(a0)->send();
}

void sendCSPHSDARSTunerSAMsgEvent(int a0)
{
    createCSPHSDARSTunerSAMsgEvent(a0)->send();
}

void sendCSPHSMSSAMsgEvent(int a0)
{
    createCSPHSMSSAMsgEvent(a0)->send();
}

void sendCSPHSSSSAMsgEvent(int a0)
{
    createCSPHSSSSAMsgEvent(a0)->send();
}

void sendCSPHStartupSAMsgEvent(int a0)
{
    createCSPHStartupSAMsgEvent(a0)->send();
}

void sendCSPHSwdlDeviceInfoSAMsgEvent(int a0)
{
    createCSPHSwdlDeviceInfoSAMsgEvent(a0)->send();
}

void sendCSPHSwdlLoggingSAMsgEvent(int a0)
{
    createCSPHSwdlLoggingSAMsgEvent(a0)->send();
}

void sendCSPHSwdlProgressSAMsgEvent(int a0)
{
    createCSPHSwdlProgressSAMsgEvent(a0)->send();
}

void sendCSPHWavePlayerSAMsgEvent(int a0)
{
    createCSPHWavePlayerSAMsgEvent(a0)->send();
}
