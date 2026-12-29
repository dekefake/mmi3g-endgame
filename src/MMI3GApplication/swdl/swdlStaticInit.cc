/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo swdlCASWDLTestMDTraceTrace __asm__("d_09ce34ec");
extern const char swdlCASWDLTestMDTraceName[] __asm__("s_095aeea4");
extern CSwdlString hBpersistenceSWDLUpdateTxtPath __asm__("d_09ce34e0");
extern const char hBpersistenceSWDLUpdateTxtName[] __asm__("s_095aeecc");
extern CSwdlString swdlTestAutoStartTxtPath __asm__("d_09ce34d4");
extern const char swdlTestAutoStartTxtName[] __asm__("s_095aef00");
extern CHBTraceInfo swdlCASWDLDeviceInfoSummaryTraceTrace __asm__("d_09ce369c");
extern const char swdlCASWDLDeviceInfoSummaryTraceName[] __asm__("s_095b246c");
extern CSwdlString aPPPath __asm__("d_09ce3690");
extern const char aPPName[] __asm__("s_095b24a0");
extern CSwdlString bOLOPath __asm__("d_09ce3684");
extern const char bOLOName[] __asm__("s_095b24a8");
extern CHBTraceInfo swdlCASWDLFileCopyThreadTraceTrace __asm__("d_09ce3610");
extern const char swdlCASWDLFileCopyThreadTraceName[] __asm__("s_095b07f8");
extern CSwdlString obj2Path __asm__("d_09ce3604");
extern const char obj2Name[] __asm__("d_095b07b0");
extern CHBTraceInfo swdlCASWDLFileCopyInfoTraceTrace __asm__("d_09ce3650");
extern const char swdlCASWDLFileCopyInfoTraceName[] __asm__("s_095b19c0");
extern CSwdlString hBpersistenceSWDLFileCopyInfoPath __asm__("d_09ce3644");
extern const char hBpersistenceSWDLFileCopyInfoName[] __asm__("s_095b19f0");
extern CHBTraceInfo swdlCASWDLAutoRunTraceTrace __asm__("d_09ce36b4");
extern const char swdlCASWDLAutoRunTraceName[] __asm__("s_095b2a08");
extern CSwdlString swdlAutoRunTxtPath __asm__("d_09ce36a8");
extern const char swdlAutoRunTxtName[] __asm__("s_095b2a34");
extern CHBTraceInfo swdlCSWDLDevCtrlSelectionTraceTrace __asm__("d_09ce3138");
extern const char swdlCSWDLDevCtrlSelectionTraceName[] __asm__("s_095a7990");
extern CHBTraceInfo swdlCSWDLDevCtrlSelectionMakeFfsWriteableTrace __asm__("d_09ce312c");
extern const char swdlCSWDLDevCtrlSelectionMakeFfsWriteableName[] __asm__("s_095a79c4");
extern CSwdlString hBpersistenceSWDLUpdateTxtPath2 __asm__("d_09ce3120");
extern const char hBpersistenceSWDLUpdateTxtName2[] __asm__("s_095a7a00");
extern CSwdlString hBpersistenceSWDLLangChangeTxtPath __asm__("d_09ce3114");
extern const char hBpersistenceSWDLLangChangeTxtName[] __asm__("s_095a7a20");
extern CSwdlString hBpersistenceSWDLUpdateMainTxtPath __asm__("d_09ce3108");
extern const char hBpersistenceSWDLUpdateMainTxtName[] __asm__("s_095a7a44");
extern CHBTraceInfo swdlCASWDLFileCopyManagerTraceTrace __asm__("d_09ce3638");
extern const char swdlCASWDLFileCopyManagerTraceName[] __asm__("s_095b184c");
extern CHBString swdlFileCopyHDThreadText __asm__("d_09ce3634");
extern const char swdlFileCopyHDThreadName[] __asm__("s_095b1880");
extern CHBString swdlFileCopyHDThreadWriteText __asm__("d_09ce3630");
extern const char swdlFileCopyHDThreadWriteName[] __asm__("s_095b1898");
extern CHBString swdlFileCopyHDThreadCheckText __asm__("d_09ce362c");
extern const char swdlFileCopyHDThreadCheckName[] __asm__("s_095b18b4");
extern CHBString swdlFileCopyFFSThreadText __asm__("d_09ce3628");
extern const char swdlFileCopyFFSThreadName[] __asm__("s_095b18d0");
extern CHBString swdlFileCopyFFSThreadWriteText __asm__("d_09ce3624");
extern const char swdlFileCopyFFSThreadWriteName[] __asm__("s_095b18e8");
extern CHBString swdlFileCopyFFSThreadCheckText __asm__("d_09ce3620");
extern const char swdlFileCopyFFSThreadCheckName[] __asm__("s_095b1904");
extern CHBTraceInfo swdlCSPSwdlDevCtrlDebugSetTrace __asm__("d_09ce33a8");
extern const char swdlCSPSwdlDevCtrlDebugSetName[] __asm__("s_095ab17c");
extern CHBTraceInfo swdlCSPSwdlDevCtrlDebugRequestTrace __asm__("d_09ce339c");
extern const char swdlCSPSwdlDevCtrlDebugRequestName[] __asm__("s_095ab1ac");
extern CHBTraceInfo swdlCSPSwdlDevCtrlDebugResponseTrace __asm__("d_09ce3390");
extern const char swdlCSPSwdlDevCtrlDebugResponseName[] __asm__("s_095ab1e0");
extern CHBTraceInfo swdlCSPHSwdlProgressStubDebugSetTrace __asm__("d_09ce33cc");
extern const char swdlCSPHSwdlProgressStubDebugSetName[] __asm__("s_095ab824");
extern CHBTraceInfo swdlCSPHSwdlProgressStubDebugRequestTrace __asm__("d_09ce33c0");
extern const char swdlCSPHSwdlProgressStubDebugRequestName[] __asm__("s_095ab858");
extern CHBTraceInfo swdlCSPHSwdlProgressStubDebugResponseTrace __asm__("d_09ce33b4");
extern const char swdlCSPHSwdlProgressStubDebugResponseName[] __asm__("s_095ab890");
extern CHBTraceInfo swdlCSPHSwdlSelectionStubDebugSetTrace __asm__("d_09ce33f0");
extern const char swdlCSPHSwdlSelectionStubDebugSetName[] __asm__("s_095ac9b8");
extern CHBTraceInfo swdlCSPHSwdlSelectionStubDebugResponseTrace __asm__("d_09ce33e4");
extern const char swdlCSPHSwdlSelectionStubDebugResponseName[] __asm__("s_095ac9ec");
extern CHBTraceInfo swdlCSPHSwdlSelectionStubDebugRequestTrace __asm__("d_09ce33d8");
extern const char swdlCSPHSwdlSelectionStubDebugRequestName[] __asm__("s_095aca28");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugSetSwConfigurationDebTrace __asm__("d_09ce34c8");
extern const char swdlCSPHSWDownloadStubDebugSetSwConfigurationDebName[] __asm__("s_095ae1e0");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugSetDeviceInfoDebugTrace __asm__("d_09ce34bc");
extern const char swdlCSPHSWDownloadStubDebugSetDeviceInfoDebugName[] __asm__("s_095ae228");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugSetOpModeDebugTrace __asm__("d_09ce34b0");
extern const char swdlCSPHSWDownloadStubDebugSetOpModeDebugName[] __asm__("s_095ae268");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugSetDlServerInfoDebugTrace __asm__("d_09ce34a4");
extern const char swdlCSPHSWDownloadStubDebugSetDlServerInfoDebugName[] __asm__("s_095ae2a4");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugResponseUpdateDlErrorTrace __asm__("d_09ce3498");
extern const char swdlCSPHSWDownloadStubDebugResponseUpdateDlErrorName[] __asm__("s_095ae2e8");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugSetDmStateDebugTrace __asm__("d_09ce348c");
extern const char swdlCSPHSWDownloadStubDebugSetDmStateDebugName[] __asm__("s_095ae330");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugSetReleaseInfoDebugTrace __asm__("d_09ce3480");
extern const char swdlCSPHSWDownloadStubDebugSetReleaseInfoDebugName[] __asm__("s_095ae370");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugResponseUpdateDlProgrTrace __asm__("d_09ce3474");
extern const char swdlCSPHSWDownloadStubDebugResponseUpdateDlProgrName[] __asm__("s_095ae3b4");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugSetDlSummaryDebugTrace __asm__("d_09ce3468");
extern const char swdlCSPHSWDownloadStubDebugSetDlSummaryDebugName[] __asm__("s_095ae400");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugRequestSetDlServerTrace __asm__("d_09ce345c");
extern const char swdlCSPHSWDownloadStubDebugRequestSetDlServerName[] __asm__("s_095ae440");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugRequestSetReleaseTrace __asm__("d_09ce3450");
extern const char swdlCSPHSWDownloadStubDebugRequestSetReleaseName[] __asm__("s_095ae480");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugRequestSetDeviceInfoTrace __asm__("d_09ce3444");
extern const char swdlCSPHSWDownloadStubDebugRequestSetDeviceInfoName[] __asm__("s_095ae4c0");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugRequestStartSwUpdateTrace __asm__("d_09ce3438");
extern const char swdlCSPHSWDownloadStubDebugRequestStartSwUpdateName[] __asm__("s_095ae504");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugRequestAbortSwUpdateTrace __asm__("d_09ce342c");
extern const char swdlCSPHSWDownloadStubDebugRequestAbortSwUpdateName[] __asm__("s_095ae548");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugRequestRestartHUTrace __asm__("d_09ce3420");
extern const char swdlCSPHSWDownloadStubDebugRequestRestartHUName[] __asm__("s_095ae58c");
extern CHBTraceInfo swdlCSPHSWDownloadStubDebugRequestSetNfsServerTrace __asm__("d_09ce3414");
extern const char swdlCSPHSWDownloadStubDebugRequestSetNfsServerName[] __asm__("s_095ae5cc");
extern CHBTraceInfo swdlCASWDLDeviceInfoSelectionRequestSetDeviceTrace __asm__("d_09ce3678");
extern const char swdlCASWDLDeviceInfoSelectionRequestSetDeviceName[] __asm__("s_095b21fc");
extern CHBTraceInfo swdlCASWDLDeviceInfoSelectionRequestSetModuleTrace __asm__("d_09ce366c");
extern const char swdlCASWDLDeviceInfoSelectionRequestSetModuleName[] __asm__("s_095b223c");
extern CHBTraceInfo swdlISWDLSummaryISWDLSummaryTrace __asm__("d_09ce36f0");
extern const char swdlISWDLSummaryISWDLSummaryName[] __asm__("s_095b2b04");
extern CHBTraceInfo swdlISWDLSummaryDtorISWDLSummaryTrace __asm__("d_09ce36e4");
extern const char swdlISWDLSummaryDtorISWDLSummaryName[] __asm__("s_095b2b34");
extern CHBTraceInfo swdlISWDLSummaryGetSummaryValueTrace __asm__("d_09ce36d8");
extern const char swdlISWDLSummaryGetSummaryValueName[] __asm__("s_095b2b68");
extern CHBTraceInfo swdlISWDLSummaryAddSummaryValuesTrace __asm__("d_09ce36cc");
extern const char swdlISWDLSummaryAddSummaryValuesName[] __asm__("s_095b2b9c");
extern CHBTraceInfo swdlISWDLSummaryGetStringFromEnumTrace __asm__("d_09ce36c0");
extern const char swdlISWDLSummaryGetStringFromEnumName[] __asm__("s_095b2bd0");
extern CHBTraceInfo swdlCASWDLSummaryContainerInitSummaryTrace __asm__("d_09ce3720");
extern const char swdlCASWDLSummaryContainerInitSummaryName[] __asm__("s_095b2e30");
extern CHBTraceInfo swdlCASWDLSummaryContainerUpdateSummaryTrace __asm__("d_09ce3714");
extern const char swdlCASWDLSummaryContainerUpdateSummaryName[] __asm__("s_095b2e68");
extern CHBTraceInfo swdlCASWDLSummaryContainerSetModuleToErrorTrace __asm__("d_09ce3708");
extern const char swdlCASWDLSummaryContainerSetModuleToErrorName[] __asm__("s_095b2ea4");
extern CHBTraceInfo swdlCASWDLSummaryContainerIsVersionForOneDeviceNTrace __asm__("d_09ce36fc");
extern const char swdlCASWDLSummaryContainerIsVersionForOneDeviceNName[] __asm__("s_095b2ee4");
extern CHBTraceInfo swdlCASWDLCurrentDevicesDumpIdsTrace __asm__("d_09ce37e0");
extern const char swdlCASWDLCurrentDevicesDumpIdsName[] __asm__("s_095b3608");
extern CHBTraceInfo swdlCASWDLCurrentDevicesDumpNamesTrace __asm__("d_09ce37d4");
extern const char swdlCASWDLCurrentDevicesDumpNamesName[] __asm__("s_095b363c");
extern CHBTraceInfo swdlCASWDLCurrentDevicesDumpHwInstancesTrace __asm__("d_09ce37c8");
extern const char swdlCASWDLCurrentDevicesDumpHwInstancesName[] __asm__("s_095b3670");
extern CHBTraceInfo swdlCASWDLCurrentDevicesDumpUniqueNamesTrace __asm__("d_09ce37bc");
extern const char swdlCASWDLCurrentDevicesDumpUniqueNamesName[] __asm__("s_095b36ac");
extern CHBTraceInfo swdlCASWDLCurrentDevicesSetCriticalUnlockDuringFTrace __asm__("d_09ce37b0");
extern const char swdlCASWDLCurrentDevicesSetCriticalUnlockDuringFName[] __asm__("s_095b36e8");
extern CHBTraceInfo swdlCASWDLCurrentDevicesSetUnexpectedUnlockOccurTrace __asm__("d_09ce37a4");
extern const char swdlCASWDLCurrentDevicesSetUnexpectedUnlockOccurName[] __asm__("s_095b3738");
extern CHBTraceInfo swdlCASWDLCurrentDevicesGetCriticalUnlockDuringFTrace __asm__("d_09ce3798");
extern const char swdlCASWDLCurrentDevicesGetCriticalUnlockDuringFName[] __asm__("s_095b378c");
extern CHBTraceInfo swdlCASWDLCurrentDevicesGetUnexpectedUnlockOccurTrace __asm__("d_09ce378c");
extern const char swdlCASWDLCurrentDevicesGetUnexpectedUnlockOccurName[] __asm__("s_095b37dc");
extern CHBTraceInfo swdlCASWDLCurrentDevicesSetRebootingTrace __asm__("d_09ce3780");
extern const char swdlCASWDLCurrentDevicesSetRebootingName[] __asm__("s_095b3830");
extern CHBTraceInfo swdlCASWDLCurrentDevicesIsRebootingTrace __asm__("d_09ce3774");
extern const char swdlCASWDLCurrentDevicesIsRebootingName[] __asm__("s_095b3868");
extern CHBTraceInfo swdlCASWDLCurrentDevicesResetRebootingTrace __asm__("d_09ce3768");
extern const char swdlCASWDLCurrentDevicesResetRebootingName[] __asm__("s_095b38a0");
extern CHBTraceInfo swdlCASWDLCurrentDevicesRemoveObsoleteDevicesTrace __asm__("d_09ce375c");
extern const char swdlCASWDLCurrentDevicesRemoveObsoleteDevicesName[] __asm__("s_095b38dc");
extern CHBTraceInfo swdlCASWDLCurrentDevicesAddTrace __asm__("d_09ce3750");
extern const char swdlCASWDLCurrentDevicesAddName[] __asm__("s_095b391c");
extern CHBTraceInfo swdlCASWDLCurrentDevicesRemoveTrace __asm__("d_09ce3744");
extern const char swdlCASWDLCurrentDevicesRemoveName[] __asm__("s_095b394c");
extern CHBTraceInfo swdlCASWDLCurrentDevicesGetUserInfoFilePathTrace __asm__("d_09ce3738");
extern const char swdlCASWDLCurrentDevicesGetUserInfoFilePathName[] __asm__("s_095b3980");
extern CHBTraceInfo swdlCSWDLDevCtrlProgressProcessHintEventTrace __asm__("d_09ce31a4");
extern const char swdlCSWDLDevCtrlProgressProcessHintEventName[] __asm__("s_095a8284");
extern CHBTraceInfo swdlCSWDLDevCtrlProgressProcessEventTimerTrace __asm__("d_09ce3198");
extern const char swdlCSWDLDevCtrlProgressProcessEventTimerName[] __asm__("s_095a82c0");
extern CHBTraceInfo swdlCSWDLDevCtrlProgressGetDeviceIdFromUniqueNamTrace __asm__("d_09ce318c");
extern const char swdlCSWDLDevCtrlProgressGetDeviceIdFromUniqueNamName[] __asm__("s_095a82fc");
extern CHBTraceInfo swdlCSWDLDevCtrlProgressGetDeviceIdFromFileNameTrace __asm__("d_09ce3180");
extern const char swdlCSWDLDevCtrlProgressGetDeviceIdFromFileNameName[] __asm__("s_095a8340");
extern CHBTraceInfo swdlCSWDLDevCtrlProgressUserSwdlTrace __asm__("d_09ce3174");
extern const char swdlCSWDLDevCtrlProgressUserSwdlName[] __asm__("s_095a8384");
extern CHBTraceInfo swdlCSWDLDevCtrlProgressIndicatePopUpTrace __asm__("d_09ce3168");
extern const char swdlCSWDLDevCtrlProgressIndicatePopUpName[] __asm__("s_095a83b8");
extern CHBTraceInfo swdlCSWDLDevCtrlProgressCallDinitTrace __asm__("d_09ce315c");
extern const char swdlCSWDLDevCtrlProgressCallDinitName[] __asm__("s_095a83f0");
extern CHBTraceInfo swdlCSWDLDevCtrlProgressHandleUserSelectionTrace __asm__("d_09ce3150");
extern const char swdlCSWDLDevCtrlProgressHandleUserSelectionName[] __asm__("s_095a8424");
extern CHBTraceInfo swdlCSWDLDevCtrlProgressRemoveFormattedFlagFileTrace __asm__("d_09ce3144");
extern const char swdlCSWDLDevCtrlProgressRemoveFormattedFlagFileName[] __asm__("s_095a8464");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeRequestReadIntFailedTrace __asm__("d_09ce35f8");
extern const char swdlCASWDLLimitedLifetimeRequestReadIntFailedName[] __asm__("s_095af7e8");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeResponseInvalidTrace __asm__("d_09ce35ec");
extern const char swdlCASWDLLimitedLifetimeResponseInvalidName[] __asm__("s_095af828");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeResponseReadIntTrace __asm__("d_09ce35e0");
extern const char swdlCASWDLLimitedLifetimeResponseReadIntName[] __asm__("s_095af864");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeResponseReadStringTrace __asm__("d_09ce35d4");
extern const char swdlCASWDLLimitedLifetimeResponseReadStringName[] __asm__("s_095af8a0");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeResponseWriteIntTrace __asm__("d_09ce35c8");
extern const char swdlCASWDLLimitedLifetimeResponseWriteIntName[] __asm__("s_095af8e0");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeRequestWriteIntFailedTrace __asm__("d_09ce35bc");
extern const char swdlCASWDLLimitedLifetimeRequestWriteIntFailedName[] __asm__("s_095af91c");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeResponseWriteStringTrace __asm__("d_09ce35b0");
extern const char swdlCASWDLLimitedLifetimeResponseWriteStringName[] __asm__("s_095af960");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeRequestWriteStringFaileTrace __asm__("d_09ce35a4");
extern const char swdlCASWDLLimitedLifetimeRequestWriteStringFaileName[] __asm__("s_095af9a0");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeCheckForWriteVersionCalTrace __asm__("d_09ce3598");
extern const char swdlCASWDLLimitedLifetimeCheckForWriteVersionCalName[] __asm__("s_095af9e4");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeProcessEventTrace __asm__("d_09ce358c");
extern const char swdlCASWDLLimitedLifetimeProcessEventName[] __asm__("s_095afa2c");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeFinishVersionUpdateTrace __asm__("d_09ce3580");
extern const char swdlCASWDLLimitedLifetimeFinishVersionUpdateName[] __asm__("s_095afa64");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeWakeUpTrace __asm__("d_09ce3574");
extern const char swdlCASWDLLimitedLifetimeWakeUpName[] __asm__("s_095afaa4");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeGotInfoFromPersistenceTrace __asm__("d_09ce3568");
extern const char swdlCASWDLLimitedLifetimeGotInfoFromPersistenceName[] __asm__("s_095afad8");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeStartedDownloadTrace __asm__("d_09ce355c");
extern const char swdlCASWDLLimitedLifetimeStartedDownloadName[] __asm__("s_095afb1c");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeSetRebootCounterTrace __asm__("d_09ce3550");
extern const char swdlCASWDLLimitedLifetimeSetRebootCounterName[] __asm__("s_095afb58");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeGetRebootCounterTrace __asm__("d_09ce3544");
extern const char swdlCASWDLLimitedLifetimeGetRebootCounterName[] __asm__("s_095afb94");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeSetExpectedVersionTrace __asm__("d_09ce3538");
extern const char swdlCASWDLLimitedLifetimeSetExpectedVersionName[] __asm__("s_095afbd0");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeGetExpectedVersionTrace __asm__("d_09ce352c");
extern const char swdlCASWDLLimitedLifetimeGetExpectedVersionName[] __asm__("s_095afc10");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeIsMetainfoSignedTrace __asm__("d_09ce3520");
extern const char swdlCASWDLLimitedLifetimeIsMetainfoSignedName[] __asm__("s_095afc50");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeIsMetainfoEngineeringTrace __asm__("d_09ce3514");
extern const char swdlCASWDLLimitedLifetimeIsMetainfoEngineeringName[] __asm__("s_095afc8c");
extern CHBTraceInfo swdlCASWDLLimitedLifetimeMapVersionStringTrace __asm__("d_09ce3508");
extern const char swdlCASWDLLimitedLifetimeMapVersionStringName[] __asm__("s_095afcd0");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadCtorTrace __asm__("d_09ce3c18");
extern const char swdlCACtrlSoftwareDownloadCtorName[] __asm__("s_095b5dc4");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadDtorTrace __asm__("d_09ce3c0c");
extern const char swdlCACtrlSoftwareDownloadDtorName[] __asm__("s_095b5df8");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadStartTrace __asm__("d_09ce3c00");
extern const char swdlCACtrlSoftwareDownloadStartName[] __asm__("s_095b5e2c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadStopTrace __asm__("d_09ce3bf4");
extern const char swdlCACtrlSoftwareDownloadStopName[] __asm__("s_095b5e60");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadStartDownloadTrace __asm__("d_09ce3be8");
extern const char swdlCACtrlSoftwareDownloadStartDownloadName[] __asm__("s_095b5e94");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadStartNaviDownloadTrace __asm__("d_09ce3bdc");
extern const char swdlCACtrlSoftwareDownloadStartNaviDownloadName[] __asm__("s_095b5ed0");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessOpenSystemFileTrace __asm__("d_09ce3bd0");
extern const char swdlCACtrlSoftwareDownloadProcessOpenSystemFileName[] __asm__("s_095b5f10");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessOpenFileTrace __asm__("d_09ce3bc4");
extern const char swdlCACtrlSoftwareDownloadProcessOpenFileName[] __asm__("s_095b5f54");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessCloseFileTrace __asm__("d_09ce3bb8");
extern const char swdlCACtrlSoftwareDownloadProcessCloseFileName[] __asm__("s_095b5f90");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessUserInfoTrace __asm__("d_09ce3bac");
extern const char swdlCACtrlSoftwareDownloadProcessUserInfoName[] __asm__("s_095b5fd0");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessProgressBarTrace __asm__("d_09ce3ba0");
extern const char swdlCACtrlSoftwareDownloadProcessProgressBarName[] __asm__("s_095b600c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessFlashTimeoutTrace __asm__("d_09ce3b94");
extern const char swdlCACtrlSoftwareDownloadProcessFlashTimeoutName[] __asm__("s_095b604c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessFlashTimeoutVoiTrace __asm__("d_09ce3b88");
extern const char swdlCACtrlSoftwareDownloadProcessFlashTimeoutVoiName[] __asm__("s_095b608c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessWaitForEachDeviTrace __asm__("d_09ce3b7c");
extern const char swdlCACtrlSoftwareDownloadProcessWaitForEachDeviName[] __asm__("s_095b60d0");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadReportDeadDeviceTrace __asm__("d_09ce3b70");
extern const char swdlCACtrlSoftwareDownloadReportDeadDeviceName[] __asm__("s_095b612c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessWaitForRebootTiTrace __asm__("d_09ce3b64");
extern const char swdlCACtrlSoftwareDownloadProcessWaitForRebootTiName[] __asm__("s_095b616c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessErrorInfoTrace __asm__("d_09ce3b58");
extern const char swdlCACtrlSoftwareDownloadProcessErrorInfoName[] __asm__("s_095b61b4");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessOpenFileStartReTrace __asm__("d_09ce3b4c");
extern const char swdlCACtrlSoftwareDownloadProcessOpenFileStartReName[] __asm__("s_095b61f4");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessOpenSystemFileSTrace __asm__("d_09ce3b40");
extern const char swdlCACtrlSoftwareDownloadProcessOpenSystemFileSName[] __asm__("s_095b623c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessCloseFileStartRTrace __asm__("d_09ce3b34");
extern const char swdlCACtrlSoftwareDownloadProcessCloseFileStartRName[] __asm__("s_095b628c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessGetBlockStartReTrace __asm__("d_09ce3b28");
extern const char swdlCACtrlSoftwareDownloadProcessGetBlockStartReName[] __asm__("s_095b62d4");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessGetBlockTrace __asm__("d_09ce3b1c");
extern const char swdlCACtrlSoftwareDownloadProcessGetBlockName[] __asm__("s_095b631c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessKeepAliveTrace __asm__("d_09ce3b10");
extern const char swdlCACtrlSoftwareDownloadProcessKeepAliveName[] __asm__("s_095b6358");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessUserInfoSetTrace __asm__("d_09ce3b04");
extern const char swdlCACtrlSoftwareDownloadProcessUserInfoSetName[] __asm__("s_095b6398");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessProgressBarSetTrace __asm__("d_09ce3af8");
extern const char swdlCACtrlSoftwareDownloadProcessProgressBarSetName[] __asm__("s_095b63d8");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessKeepAliveStartTrace __asm__("d_09ce3aec");
extern const char swdlCACtrlSoftwareDownloadProcessKeepAliveStartName[] __asm__("s_095b641c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessFlashTimeoutStaTrace __asm__("d_09ce3ae0");
extern const char swdlCACtrlSoftwareDownloadProcessFlashTimeoutStaName[] __asm__("s_095b6460");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessDownloadVersionTrace __asm__("d_09ce3ad4");
extern const char swdlCACtrlSoftwareDownloadProcessDownloadVersionName[] __asm__("s_095b64ac");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessErrorInfoSetTrace __asm__("d_09ce3ac8");
extern const char swdlCACtrlSoftwareDownloadProcessErrorInfoSetName[] __asm__("s_095b64f4");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessErrorInfoGetTrace __asm__("d_09ce3abc");
extern const char swdlCACtrlSoftwareDownloadProcessErrorInfoGetName[] __asm__("s_095b6534");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessOpenFinishedTrace __asm__("d_09ce3ab0");
extern const char swdlCACtrlSoftwareDownloadProcessOpenFinishedName[] __asm__("s_095b6574");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessOpenErrorTrace __asm__("d_09ce3aa4");
extern const char swdlCACtrlSoftwareDownloadProcessOpenErrorName[] __asm__("s_095b65b4");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessGetBlockTimeoutTrace __asm__("d_09ce3a98");
extern const char swdlCACtrlSoftwareDownloadProcessGetBlockTimeoutName[] __asm__("s_095b65f4");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessOpenTimeoutTrace __asm__("d_09ce3a8c");
extern const char swdlCACtrlSoftwareDownloadProcessOpenTimeoutName[] __asm__("s_095b6638");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessWaitForDevicesTTrace __asm__("d_09ce3a80");
extern const char swdlCACtrlSoftwareDownloadProcessWaitForDevicesTName[] __asm__("s_095b6678");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessKeepAliveTimeouTrace __asm__("d_09ce3a74");
extern const char swdlCACtrlSoftwareDownloadProcessKeepAliveTimeouName[] __asm__("s_095b66c4");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessWaitDownloadDevTrace __asm__("d_09ce3a68");
extern const char swdlCACtrlSoftwareDownloadProcessWaitDownloadDevName[] __asm__("s_095b6708");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessOpenProcessingTrace __asm__("d_09ce3a5c");
extern const char swdlCACtrlSoftwareDownloadProcessOpenProcessingName[] __asm__("s_095b6758");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadSendDownloadControlAvaTrace __asm__("d_09ce3a50");
extern const char swdlCACtrlSoftwareDownloadSendDownloadControlAvaName[] __asm__("s_095b679c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadPrepareSendBroadcastDoTrace __asm__("d_09ce3a44");
extern const char swdlCACtrlSoftwareDownloadPrepareSendBroadcastDoName[] __asm__("s_095b67e8");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadStartApplicationForNexTrace __asm__("d_09ce3a38");
extern const char swdlCACtrlSoftwareDownloadStartApplicationForNexName[] __asm__("s_095b6844");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadSendDownloadModeToNextTrace __asm__("d_09ce3a2c");
extern const char swdlCACtrlSoftwareDownloadSendDownloadModeToNextName[] __asm__("s_095b6890");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessNextDeviceTrace __asm__("d_09ce3a20");
extern const char swdlCACtrlSoftwareDownloadProcessNextDeviceName[] __asm__("s_095b68dc");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessDeviceSetsDownlTrace __asm__("d_09ce3a14");
extern const char swdlCACtrlSoftwareDownloadProcessDeviceSetsDownlName[] __asm__("s_095b691c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessDeviceFinishedDTrace __asm__("d_09ce3a08");
extern const char swdlCACtrlSoftwareDownloadProcessDeviceFinishedDName[] __asm__("s_095b6968");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadContinueDownloadAfterUTrace __asm__("d_09ce39fc");
extern const char swdlCACtrlSoftwareDownloadContinueDownloadAfterUName[] __asm__("s_095b69b4");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadContinueNaviDownloadAfTrace __asm__("d_09ce39f0");
extern const char swdlCACtrlSoftwareDownloadContinueNaviDownloadAfName[] __asm__("s_095b6a08");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadStopTimeoutTimerTrace __asm__("d_09ce39e4");
extern const char swdlCACtrlSoftwareDownloadStopTimeoutTimerName[] __asm__("s_095b6a60");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessWaitForDelaySenTrace __asm__("d_09ce39d8");
extern const char swdlCACtrlSoftwareDownloadProcessWaitForDelaySenName[] __asm__("s_095b6aa0");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadStopTimersProcessingTrace __asm__("d_09ce39cc");
extern const char swdlCACtrlSoftwareDownloadStopTimersProcessingName[] __asm__("s_095b6af8");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadStopTimerKeepAliveTrace __asm__("d_09ce39c0");
extern const char swdlCACtrlSoftwareDownloadStopTimerKeepAliveName[] __asm__("s_095b6b3c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadInitAfterStartDownloadTrace __asm__("d_09ce39b4");
extern const char swdlCACtrlSoftwareDownloadInitAfterStartDownloadName[] __asm__("s_095b6b7c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessDeviceDescriptiTrace __asm__("d_09ce39a8");
extern const char swdlCACtrlSoftwareDownloadProcessDeviceDescriptiName[] __asm__("s_095b6bc0");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessDeviceDescriptiTrace2 __asm__("d_09ce399c");
extern const char swdlCACtrlSoftwareDownloadProcessDeviceDescriptiName2[] __asm__("s_095b6c08");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessDownloadStatusSTrace __asm__("d_09ce3990");
extern const char swdlCACtrlSoftwareDownloadProcessDownloadStatusSName[] __asm__("s_095b6c50");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessDeviceReadyStatTrace __asm__("d_09ce3984");
extern const char swdlCACtrlSoftwareDownloadProcessDeviceReadyStatName[] __asm__("s_095b6c98");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessGetBlockStartReTrace2 __asm__("d_09ce3978");
extern const char swdlCACtrlSoftwareDownloadProcessGetBlockStartReName2[] __asm__("s_095b6ce0");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessGetBlockFinisheTrace __asm__("d_09ce396c");
extern const char swdlCACtrlSoftwareDownloadProcessGetBlockFinisheName[] __asm__("s_095b6d30");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessGetBlockErrorTrace __asm__("d_09ce3960");
extern const char swdlCACtrlSoftwareDownloadProcessGetBlockErrorName[] __asm__("s_095b6d74");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessWaitForEachDeviTrace2 __asm__("d_09ce3954");
extern const char swdlCACtrlSoftwareDownloadProcessWaitForEachDeviName2[] __asm__("s_095b6db8");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessGetBlockProcessTrace __asm__("d_09ce3948");
extern const char swdlCACtrlSoftwareDownloadProcessGetBlockProcessName[] __asm__("s_095b6e14");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadSendDownloadControlAboTrace __asm__("d_09ce393c");
extern const char swdlCACtrlSoftwareDownloadSendDownloadControlAboName[] __asm__("s_095b6e5c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadSendDownloadStatusTrace __asm__("d_09ce3930");
extern const char swdlCACtrlSoftwareDownloadSendDownloadStatusName[] __asm__("s_095b6ea4");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadErrorIsShownTrace __asm__("d_09ce3924");
extern const char swdlCACtrlSoftwareDownloadErrorIsShownName[] __asm__("s_095b6ee4");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadReopenFileTrace __asm__("d_09ce3918");
extern const char swdlCACtrlSoftwareDownloadReopenFileName[] __asm__("s_095b6f20");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadContinueAfterCDErrorTrace __asm__("d_09ce390c");
extern const char swdlCACtrlSoftwareDownloadContinueAfterCDErrorName[] __asm__("s_095b6f58");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadContinueAfterErrorInfoTrace __asm__("d_09ce3900");
extern const char swdlCACtrlSoftwareDownloadContinueAfterErrorInfoName[] __asm__("s_095b6f9c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadFinishDownloadTrace __asm__("d_09ce38f4");
extern const char swdlCACtrlSoftwareDownloadFinishDownloadName[] __asm__("s_095b6fe0");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadCleanupFileProcessingTrace __asm__("d_09ce38e8");
extern const char swdlCACtrlSoftwareDownloadCleanupFileProcessingName[] __asm__("s_095b701c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadUpdateMmiAsLastDeviceTrace __asm__("d_09ce38dc");
extern const char swdlCACtrlSoftwareDownloadUpdateMmiAsLastDeviceName[] __asm__("s_095b7060");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadIsOkTrace __asm__("d_09ce38d0");
extern const char swdlCACtrlSoftwareDownloadIsOkName[] __asm__("s_095b70a4");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadSetDownloadActiveStateTrace __asm__("d_09ce38c4");
extern const char swdlCACtrlSoftwareDownloadSetDownloadActiveStateName[] __asm__("s_095b70d8");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadGetDownloadActiveStateTrace __asm__("d_09ce38b8");
extern const char swdlCACtrlSoftwareDownloadGetDownloadActiveStateName[] __asm__("s_095b711c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadAbortDownloadTrace __asm__("d_09ce38ac");
extern const char swdlCACtrlSoftwareDownloadAbortDownloadName[] __asm__("s_095b7160");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadKeepAliveProcessingTrace __asm__("d_09ce38a0");
extern const char swdlCACtrlSoftwareDownloadKeepAliveProcessingName[] __asm__("s_095b719c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadSendUserAcknowledgeTrace __asm__("d_09ce3894");
extern const char swdlCACtrlSoftwareDownloadSendUserAcknowledgeName[] __asm__("s_095b71dc");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessWaitForDelayConTrace __asm__("d_09ce3888");
extern const char swdlCACtrlSoftwareDownloadProcessWaitForDelayConName[] __asm__("s_095b721c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessWaitDuringStartTrace __asm__("d_09ce387c");
extern const char swdlCACtrlSoftwareDownloadProcessWaitDuringStartName[] __asm__("s_095b7270");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadProcessTimerDeviceAborTrace __asm__("d_09ce3870");
extern const char swdlCACtrlSoftwareDownloadProcessTimerDeviceAborName[] __asm__("s_095b72c0");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadWaitForDevicesNotReconTrace __asm__("d_09ce3864");
extern const char swdlCACtrlSoftwareDownloadWaitForDevicesNotReconName[] __asm__("s_095b7308");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadWaitForDeadDeviceTrace __asm__("d_09ce3858");
extern const char swdlCACtrlSoftwareDownloadWaitForDeadDeviceName[] __asm__("s_095b7354");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadAnnounceAndTriggerCritTrace __asm__("d_09ce384c");
extern const char swdlCACtrlSoftwareDownloadAnnounceAndTriggerCritName[] __asm__("s_095b7394");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadPrepareStartingApplicaTrace __asm__("d_09ce3840");
extern const char swdlCACtrlSoftwareDownloadPrepareStartingApplicaName[] __asm__("s_095b73e4");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadContinueDownloadTrace __asm__("d_09ce3834");
extern const char swdlCACtrlSoftwareDownloadContinueDownloadName[] __asm__("s_095b742c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadContinueDownloadWithCoTrace __asm__("d_09ce3828");
extern const char swdlCACtrlSoftwareDownloadContinueDownloadWithCoName[] __asm__("s_095b746c");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadSendDownloadControlStaTrace __asm__("d_09ce381c");
extern const char swdlCACtrlSoftwareDownloadSendDownloadControlStaName[] __asm__("s_095b74c0");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadGetDeviceIDTrace __asm__("d_09ce3810");
extern const char swdlCACtrlSoftwareDownloadGetDeviceIDName[] __asm__("s_095b7510");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadSendGetBlockErrorTrace __asm__("d_09ce3804");
extern const char swdlCACtrlSoftwareDownloadSendGetBlockErrorName[] __asm__("s_095b7548");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadCheckForSucceededStartTrace __asm__("d_09ce37f8");
extern const char swdlCACtrlSoftwareDownloadCheckForSucceededStartName[] __asm__("s_095b7588");
extern CHBTraceInfo swdlCACtrlSoftwareDownloadSetDeviceInfoTrace __asm__("d_09ce37ec");
extern const char swdlCACtrlSoftwareDownloadSetDeviceInfoName[] __asm__("s_095b75d8");
extern CHBTraceInfo swdlCSWDLDevCtrlProcessTodoListTrace __asm__("d_09ce3384");
extern const char swdlCSWDLDevCtrlProcessTodoListName[] __asm__("s_095a9f3c");
extern CHBTraceInfo swdlCSWDLDevCtrlTraceTrace __asm__("d_09ce3378");
extern const char swdlCSWDLDevCtrlTraceName[] __asm__("s_095a9f70");
extern CHBTraceInfo swdlCSWDLDevCtrlProcessHintEventTrace __asm__("d_09ce336c");
extern const char swdlCSWDLDevCtrlProcessHintEventName[] __asm__("s_095a9f98");
extern CHBTraceInfo swdlCSWDLDevCtrlRequestSetDownloadModeTrace __asm__("d_09ce3360");
extern const char swdlCSWDLDevCtrlRequestSetDownloadModeName[] __asm__("s_095a9fcc");
extern CHBTraceInfo swdlCSWDLDevCtrlCheckLoadClientTrace __asm__("d_09ce3354");
extern const char swdlCSWDLDevCtrlCheckLoadClientName[] __asm__("s_095aa008");
extern CHBTraceInfo swdlCSWDLDevCtrlSetProgressInfoTrace __asm__("d_09ce3348");
extern const char swdlCSWDLDevCtrlSetProgressInfoName[] __asm__("s_095aa03c");
extern CHBTraceInfo swdlCSWDLDevCtrlUpdateSingleModuleTrace __asm__("d_09ce333c");
extern const char swdlCSWDLDevCtrlUpdateSingleModuleName[] __asm__("s_095aa070");
extern CHBTraceInfo swdlCSWDLDevCtrlPrepareFlashDataTrace __asm__("d_09ce3330");
extern const char swdlCSWDLDevCtrlPrepareFlashDataName[] __asm__("s_095aa0a8");
extern CHBTraceInfo swdlCSWDLDevCtrlProcessEndedTrace __asm__("d_09ce3324");
extern const char swdlCSWDLDevCtrlProcessEndedName[] __asm__("s_095aa0dc");
extern CHBTraceInfo swdlCSWDLDevCtrlRequestAbortSwUpdateTrace __asm__("d_09ce3318");
extern const char swdlCSWDLDevCtrlRequestAbortSwUpdateName[] __asm__("s_095aa10c");
extern CHBTraceInfo swdlCSWDLDevCtrlRequestSaveCurrentConfigurationTrace __asm__("d_09ce330c");
extern const char swdlCSWDLDevCtrlRequestSaveCurrentConfigurationName[] __asm__("s_095aa144");
extern CHBTraceInfo swdlCSWDLDevCtrlRequestStartEmergencyTrace __asm__("d_09ce3300");
extern const char swdlCSWDLDevCtrlRequestStartEmergencyName[] __asm__("s_095aa188");
extern CHBTraceInfo swdlCSWDLDevCtrlRequestStartSwUpdateTrace __asm__("d_09ce32f4");
extern const char swdlCSWDLDevCtrlRequestStartSwUpdateName[] __asm__("s_095aa1c0");
extern CHBTraceInfo swdlCSWDLDevCtrlRequestSetDeviceInfoTrace __asm__("d_09ce32e8");
extern const char swdlCSWDLDevCtrlRequestSetDeviceInfoName[] __asm__("s_095aa1f8");
extern CHBTraceInfo swdlCSWDLDevCtrlRequestSetReleaseTrace __asm__("d_09ce32dc");
extern const char swdlCSWDLDevCtrlRequestSetReleaseName[] __asm__("s_095aa230");
extern CHBTraceInfo swdlCSWDLDevCtrlRequestSetDlServerTrace __asm__("d_09ce32d0");
extern const char swdlCSWDLDevCtrlRequestSetDlServerName[] __asm__("s_095aa264");
extern CHBTraceInfo swdlCSWDLDevCtrlLoadSwdlClientsTrace __asm__("d_09ce32c4");
extern const char swdlCSWDLDevCtrlLoadSwdlClientsName[] __asm__("s_095aa29c");
extern CHBTraceInfo swdlCSWDLDevCtrlOnV850BoloModeUpdateTrace __asm__("d_09ce32b8");
extern const char swdlCSWDLDevCtrlOnV850BoloModeUpdateName[] __asm__("s_095aa2d0");
extern CHBTraceInfo swdlCSWDLDevCtrlOnStateUpdateTrace __asm__("d_09ce32ac");
extern const char swdlCSWDLDevCtrlOnStateUpdateName[] __asm__("s_095aa308");
extern CHBTraceInfo swdlCSWDLDevCtrlProcessJobFinishedEventTrace __asm__("d_09ce32a0");
extern const char swdlCSWDLDevCtrlProcessJobFinishedEventName[] __asm__("s_095aa338");
extern CHBTraceInfo swdlCSWDLDevCtrlEraseFpgaTrace __asm__("d_09ce3294");
extern const char swdlCSWDLDevCtrlEraseFpgaName[] __asm__("s_095aa374");
extern CHBTraceInfo swdlCSWDLDevCtrlProcessEventTimerTrace __asm__("d_09ce3288");
extern const char swdlCSWDLDevCtrlProcessEventTimerName[] __asm__("s_095aa3a0");
extern CHBTraceInfo swdlCSWDLDevCtrlResumeDownloadTrace __asm__("d_09ce327c");
extern const char swdlCSWDLDevCtrlResumeDownloadName[] __asm__("s_095aa3d4");
extern CHBTraceInfo swdlCSWDLDevCtrlRestartFlashDriverTrace __asm__("d_09ce3270");
extern const char swdlCSWDLDevCtrlRestartFlashDriverName[] __asm__("s_095aa408");
extern CHBTraceInfo swdlCSWDLDevCtrlReadReleasesTrace __asm__("d_09ce3264");
extern const char swdlCSWDLDevCtrlReadReleasesName[] __asm__("s_095aa440");
extern CHBTraceInfo swdlCSWDLDevCtrlStartMostUpdateTrace __asm__("d_09ce3258");
extern const char swdlCSWDLDevCtrlStartMostUpdateName[] __asm__("s_095aa470");
extern CHBTraceInfo swdlCSWDLDevCtrlIsModuleForFileConnectedTrace __asm__("d_09ce324c");
extern const char swdlCSWDLDevCtrlIsModuleForFileConnectedName[] __asm__("s_095aa4a4");
extern CHBTraceInfo swdlCSWDLDevCtrlCheckPersistentIoControllerTrace __asm__("d_09ce3240");
extern const char swdlCSWDLDevCtrlCheckPersistentIoControllerName[] __asm__("s_095aa4e0");
extern CHBTraceInfo swdlCSWDLDevCtrlWaitForDevicesAfterRestartTrace __asm__("d_09ce3234");
extern const char swdlCSWDLDevCtrlWaitForDevicesAfterRestartName[] __asm__("s_095aa520");
extern CHBTraceInfo swdlCSWDLDevCtrlSetSelectionForFileTrace __asm__("d_09ce3228");
extern const char swdlCSWDLDevCtrlSetSelectionForFileName[] __asm__("s_095aa560");
extern CHBTraceInfo swdlCSWDLDevCtrlOnMostNetworkStateUpdateTrace __asm__("d_09ce321c");
extern const char swdlCSWDLDevCtrlOnMostNetworkStateUpdateName[] __asm__("s_095aa598");
extern CHBTraceInfo swdlCSWDLDevCtrlReadUpdateFileTrace __asm__("d_09ce3210");
extern const char swdlCSWDLDevCtrlReadUpdateFileName[] __asm__("s_095aa5d4");
extern CHBTraceInfo swdlCSWDLDevCtrlResponseReadBufferTrace __asm__("d_09ce3204");
extern const char swdlCSWDLDevCtrlResponseReadBufferName[] __asm__("s_095aa608");
extern CHBTraceInfo swdlCSWDLDevCtrlResponseReadStringTrace __asm__("d_09ce31f8");
extern const char swdlCSWDLDevCtrlResponseReadStringName[] __asm__("s_095aa640");
extern CHBTraceInfo swdlCSWDLDevCtrlResponseReadIntTrace __asm__("d_09ce31ec");
extern const char swdlCSWDLDevCtrlResponseReadIntName[] __asm__("s_095aa678");
extern CHBTraceInfo swdlCSWDLDevCtrlResponseInvalidTrace __asm__("d_09ce31e0");
extern const char swdlCSWDLDevCtrlResponseInvalidName[] __asm__("s_095aa6ac");
extern CHBTraceInfo swdlCSWDLDevCtrlConnectToDisplayUnitsTrace __asm__("d_09ce31d4");
extern const char swdlCSWDLDevCtrlConnectToDisplayUnitsName[] __asm__("s_095aa6e0");
extern CHBTraceInfo swdlCSWDLDevCtrlRequestPersistenceInformationTrace __asm__("d_09ce31c8");
extern const char swdlCSWDLDevCtrlRequestPersistenceInformationName[] __asm__("s_095aa718");
extern CHBString hBpersistenceSWDLText __asm__("d_09ce31c4");
extern const char hBpersistenceSWDLName[] __asm__("s_095aa758");
extern CHBString updateTxtText __asm__("d_09ce31c0");
extern const char updateTxtName[] __asm__("s_095aa76c");
extern CHBString hBpersistenceSWDLSwdlProductionModeTxtText __asm__("d_09ce31bc");
extern const char hBpersistenceSWDLSwdlProductionModeTxtName[] __asm__("s_095aa778");
extern CHBTraceInfo onoffCOnOffDevCtrlProcessTimerEventTrace __asm__("d_09ce2d64");
extern const char onoffCOnOffDevCtrlProcessTimerEventName[] __asm__("s_0959daa0");
extern CHBTraceInfo onoffCOnOffDevCtrlProcessIPCEventTrace __asm__("d_09ce2d58");
extern const char onoffCOnOffDevCtrlProcessIPCEventName[] __asm__("s_0959dad8");
extern CHBTraceInfo onoffCOnOffDevCtrlHandleFinalShutdownChangeTrace __asm__("d_09ce2d4c");
extern const char onoffCOnOffDevCtrlHandleFinalShutdownChangeName[] __asm__("s_0959db0c");
extern CHBTraceInfo onoffCOnOffDevCtrlHandleKeyboardChangeTrace __asm__("d_09ce2d40");
extern const char onoffCOnOffDevCtrlHandleKeyboardChangeName[] __asm__("s_0959db4c");
extern CHBTraceInfo onoffCOnOffDevCtrlHandleSpecialmodeChangeTrace __asm__("d_09ce2d34");
extern const char onoffCOnOffDevCtrlHandleSpecialmodeChangeName[] __asm__("s_0959db88");
extern CHBTraceInfo onoffCOnOffDevCtrlHandleTerminalStatusChangeTrace __asm__("d_09ce2d28");
extern const char onoffCOnOffDevCtrlHandleTerminalStatusChangeName[] __asm__("s_0959dbc4");
extern CHBTraceInfo onoffCOnOffDevCtrlHandleMostLightStatusChangeTrace __asm__("d_09ce2d1c");
extern const char onoffCOnOffDevCtrlHandleMostLightStatusChangeName[] __asm__("s_0959dc04");
extern CHBTraceInfo onoffCOnOffDevCtrlHandleShutDownRequestChangeTrace __asm__("d_09ce2d10");
extern const char onoffCOnOffDevCtrlHandleShutDownRequestChangeName[] __asm__("s_0959dc44");
extern CHBTraceInfo onoffCOnOffDevCtrlHandleStatusBoardVoltageChangeTrace __asm__("d_09ce2d04");
extern const char onoffCOnOffDevCtrlHandleStatusBoardVoltageChangeName[] __asm__("s_0959dc84");
extern CHBTraceInfo onoffCOnOffDevCtrlHandleMostShutDownStateChangeTrace __asm__("d_09ce2cf8");
extern const char onoffCOnOffDevCtrlHandleMostShutDownStateChangeName[] __asm__("s_0959dcc8");
extern CHBTraceInfo onoffCOnOffDevCtrlHandleLogFileEventChangeTrace __asm__("d_09ce2cec");
extern const char onoffCOnOffDevCtrlHandleLogFileEventChangeName[] __asm__("s_0959dd0c");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestRequestOffTrace __asm__("d_09ce2ce0");
extern const char onoffCOnOffDevCtrlRequestRequestOffName[] __asm__("s_0959dd4c");
extern CHBTraceInfo onoffCOnOffDevCtrlSendIPCDataTrace __asm__("d_09ce2cd4");
extern const char onoffCOnOffDevCtrlSendIPCDataName[] __asm__("s_0959dd84");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestDisplayOnTrace __asm__("d_09ce2cc8");
extern const char onoffCOnOffDevCtrlRequestDisplayOnName[] __asm__("s_0959ddb4");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestResetTrace __asm__("d_09ce2cbc");
extern const char onoffCOnOffDevCtrlRequestResetName[] __asm__("s_0959ddec");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestSendResetTrace __asm__("d_09ce2cb0");
extern const char onoffCOnOffDevCtrlRequestSendResetName[] __asm__("s_0959de20");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestRestartFromOffTrace __asm__("d_09ce2ca4");
extern const char onoffCOnOffDevCtrlRequestRestartFromOffName[] __asm__("s_0959de58");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestSetSystemStateTrace __asm__("d_09ce2c98");
extern const char onoffCOnOffDevCtrlRequestSetSystemStateName[] __asm__("s_0959de94");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestSetMMIStateTrace __asm__("d_09ce2c8c");
extern const char onoffCOnOffDevCtrlRequestSetMMIStateName[] __asm__("s_0959ded0");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestSetMostShutDownStateTrace __asm__("d_09ce2c80");
extern const char onoffCOnOffDevCtrlRequestSetMostShutDownStateName[] __asm__("s_0959df08");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestSetBiosCtrlModeResultTrace __asm__("d_09ce2c74");
extern const char onoffCOnOffDevCtrlRequestSetBiosCtrlModeResultName[] __asm__("s_0959df48");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestCriticalUnlockTrace __asm__("d_09ce2c68");
extern const char onoffCOnOffDevCtrlRequestCriticalUnlockName[] __asm__("s_0959df8c");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestShutdownMostTrace __asm__("d_09ce2c5c");
extern const char onoffCOnOffDevCtrlRequestShutdownMostName[] __asm__("s_0959dfc8");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestRestartMostTrace __asm__("d_09ce2c50");
extern const char onoffCOnOffDevCtrlRequestRestartMostName[] __asm__("s_0959e000");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestSetSWDLModeTrace __asm__("d_09ce2c44");
extern const char onoffCOnOffDevCtrlRequestSetSWDLModeName[] __asm__("s_0959e038");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestSetCustomerDownloadModeTrace __asm__("d_09ce2c38");
extern const char onoffCOnOffDevCtrlRequestSetCustomerDownloadModeName[] __asm__("s_0959e070");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestSetTransportModeTrace __asm__("d_09ce2c2c");
extern const char onoffCOnOffDevCtrlRequestSetTransportModeName[] __asm__("s_0959e0b4");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestSetQCriticalModeTrace __asm__("d_09ce2c20");
extern const char onoffCOnOffDevCtrlRequestSetQCriticalModeName[] __asm__("s_0959e0f0");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestSetCriticalShutdownInPrTrace __asm__("d_09ce2c14");
extern const char onoffCOnOffDevCtrlRequestSetCriticalShutdownInPrName[] __asm__("s_0959e12c");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestBEMShutDownTrace __asm__("d_09ce2c08");
extern const char onoffCOnOffDevCtrlRequestBEMShutDownName[] __asm__("s_0959e178");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestTemprShutDownTrace __asm__("d_09ce2bfc");
extern const char onoffCOnOffDevCtrlRequestTemprShutDownName[] __asm__("s_0959e1b0");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestTerminateIOCCommunicatiTrace __asm__("d_09ce2bf0");
extern const char onoffCOnOffDevCtrlRequestTerminateIOCCommunicatiName[] __asm__("s_0959e1ec");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestFinalSystemShutdownTrace __asm__("d_09ce2be4");
extern const char onoffCOnOffDevCtrlRequestFinalSystemShutdownName[] __asm__("s_0959e234");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestSetEjectHandlingByIOCTrace __asm__("d_09ce2bd8");
extern const char onoffCOnOffDevCtrlRequestSetEjectHandlingByIOCName[] __asm__("s_0959e274");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestEnableSystemWatchdogShuTrace __asm__("d_09ce2bcc");
extern const char onoffCOnOffDevCtrlRequestEnableSystemWatchdogShuName[] __asm__("s_0959e2b8");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestSetShutdownReasonTrace __asm__("d_09ce2bc0");
extern const char onoffCOnOffDevCtrlRequestSetShutdownReasonName[] __asm__("s_0959e300");
extern CHBTraceInfo onoffCOnOffDevCtrlFlushIRCFilesTrace __asm__("d_09ce2bb4");
extern const char onoffCOnOffDevCtrlFlushIRCFilesName[] __asm__("s_0959e340");
extern CHBTraceInfo onoffCOnOffDevCtrlRequestSetSystemWatchdogValueTrace __asm__("d_09ce2ba8");
extern const char onoffCOnOffDevCtrlRequestSetSystemWatchdogValueName[] __asm__("s_0959e374");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerCASWDLDigitalRightTrace __asm__("d_09ce4908");
extern const char swdlCASWDLDigitalRightsManagerCASWDLDigitalRightName[] __asm__("s_095bee64");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerDtorCASWDLDigitalRTrace __asm__("d_09ce48fc");
extern const char swdlCASWDLDigitalRightsManagerDtorCASWDLDigitalRName[] __asm__("s_095beeb0");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerUpdateSwEnablingTrace __asm__("d_09ce48f0");
extern const char swdlCASWDLDigitalRightsManagerUpdateSwEnablingName[] __asm__("s_095bef00");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerProcessEventTrace __asm__("d_09ce48e4");
extern const char swdlCASWDLDigitalRightsManagerProcessEventName[] __asm__("s_095bef44");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerProcessEventTimerTrace __asm__("d_09ce48d8");
extern const char swdlCASWDLDigitalRightsManagerProcessEventTimerName[] __asm__("s_095bef84");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerReportCachedDRTrace __asm__("d_09ce48cc");
extern const char swdlCASWDLDigitalRightsManagerReportCachedDRName[] __asm__("s_095befc8");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerUpdateCacheTrace __asm__("d_09ce48c0");
extern const char swdlCASWDLDigitalRightsManagerUpdateCacheName[] __asm__("s_095bf008");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerReportActualDRTrace __asm__("d_09ce48b4");
extern const char swdlCASWDLDigitalRightsManagerReportActualDRName[] __asm__("s_095bf044");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerStartThreadTrace __asm__("d_09ce48a8");
extern const char swdlCASWDLDigitalRightsManagerStartThreadName[] __asm__("s_095bf084");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerReportIllegalSwIdsTrace __asm__("d_09ce489c");
extern const char swdlCASWDLDigitalRightsManagerReportIllegalSwIdsName[] __asm__("s_095bf0c0");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerReportStatusOfSwIdTrace __asm__("d_09ce4890");
extern const char swdlCASWDLDigitalRightsManagerReportStatusOfSwIdName[] __asm__("s_095bf104");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerCheckSingleFscTrace __asm__("d_09ce4884");
extern const char swdlCASWDLDigitalRightsManagerCheckSingleFscName[] __asm__("s_095bf154");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerVisitIllegalDirectTrace __asm__("d_09ce4878");
extern const char swdlCASWDLDigitalRightsManagerVisitIllegalDirectName[] __asm__("s_095bf194");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerVisitLegalDirectorTrace __asm__("d_09ce486c");
extern const char swdlCASWDLDigitalRightsManagerVisitLegalDirectorName[] __asm__("s_095bf1dc");
extern CHBTraceInfo swdlCASWDLDigitalRightsManagerSetStatusAppTrace __asm__("d_09ce4860");
extern const char swdlCASWDLDigitalRightsManagerSetStatusAppName[] __asm__("s_095bf224");
extern CHBTraceInfo swdlCASWDLDigitalRightsThreadCASWDLDigitalRightsTrace __asm__("d_09ce4970");
extern const char swdlCASWDLDigitalRightsThreadCASWDLDigitalRightsName[] __asm__("s_095bf558");
extern CHBTraceInfo swdlCASWDLDigitalRightsThreadDtorCASWDLDigitalRiTrace __asm__("d_09ce4964");
extern const char swdlCASWDLDigitalRightsThreadDtorCASWDLDigitalRiName[] __asm__("s_095bf5a4");
extern CHBTraceInfo swdlCASWDLDigitalRightsThreadExecuteTrace __asm__("d_09ce4958");
extern const char swdlCASWDLDigitalRightsThreadExecuteName[] __asm__("s_095bf5f4");
extern CHBTraceInfo swdlCASWDLDigitalRightsThreadCheckDigitalRightTrace __asm__("d_09ce494c");
extern const char swdlCASWDLDigitalRightsThreadCheckDigitalRightName[] __asm__("s_095bf62c");
extern CHBTraceInfo swdlCASWDLDigitalRightsThreadMoveToIllegalTrace __asm__("d_09ce4940");
extern const char swdlCASWDLDigitalRightsThreadMoveToIllegalName[] __asm__("s_095bf670");
extern CHBTraceInfo swdlCASWDLDigitalRightsThreadRemoveIllegalTrace __asm__("d_09ce4934");
extern const char swdlCASWDLDigitalRightsThreadRemoveIllegalName[] __asm__("s_095bf6b0");
extern CHBTraceInfo swdlCASWDLDigitalRightsThreadCreateAndSendCASWDLTrace __asm__("d_09ce4928");
extern const char swdlCASWDLDigitalRightsThreadCreateAndSendCASWDLName[] __asm__("s_095bf6f0");
extern CHBTraceInfo swdlCASWDLDigitalRightsThreadCreateAndSendCASWDLTrace2 __asm__("d_09ce491c");
extern const char swdlCASWDLDigitalRightsThreadCreateAndSendCASWDLName2[] __asm__("s_095bf744");
extern CHBTraceInfo swdlCASWDLProcessFileAccessEventCtorTrace __asm__("d_09ce4bfc");
extern const char swdlCASWDLProcessFileAccessEventCtorName[] __asm__("s_095c1e30");
extern CHBTraceInfo swdlCASWDLProcessFileAccessEventDtorTrace __asm__("d_09ce4bf0");
extern const char swdlCASWDLProcessFileAccessEventDtorName[] __asm__("s_095c1e68");
extern CHBTraceInfo swdlCASWDLProcessFileAccessEventProcessEventTrace __asm__("d_09ce4be4");
extern const char swdlCASWDLProcessFileAccessEventProcessEventName[] __asm__("s_095c1ea0");
extern CHBTraceInfo swdlCASWDLProcessFileAccessEventSetWaitForThreadTrace __asm__("d_09ce4bd8");
extern const char swdlCASWDLProcessFileAccessEventSetWaitForThreadName[] __asm__("s_095c1ee0");
extern CHBTraceInfo swdlCASWDLImageManagerCtorTrace __asm__("d_09ce4cfc");
extern const char swdlCASWDLImageManagerCtorName[] __asm__("s_095c2b64");
extern CHBTraceInfo swdlCASWDLImageManagerDtorTrace __asm__("d_09ce4cf0");
extern const char swdlCASWDLImageManagerDtorName[] __asm__("s_095c2b94");
extern CHBTraceInfo swdlCASWDLImageManagerEraseOrphanedImageHeadersTrace __asm__("d_09ce4ce4");
extern const char swdlCASWDLImageManagerEraseOrphanedImageHeadersName[] __asm__("s_095c2bc4");
extern CHBTraceInfo swdlCASWDLImageManagerCheckConsistencyTrace __asm__("d_09ce4cd8");
extern const char swdlCASWDLImageManagerCheckConsistencyName[] __asm__("s_095c2c08");
extern CHBTraceInfo swdlCASWDLImageManagerIsNewEmergencyIfsOverwritiTrace __asm__("d_09ce4ccc");
extern const char swdlCASWDLImageManagerIsNewEmergencyIfsOverwritiName[] __asm__("s_095c2c44");
extern CHBTraceInfo swdlCASWDLImageManagerIsEmergencyAppOkTrace __asm__("d_09ce4cc0");
extern const char swdlCASWDLImageManagerIsEmergencyAppOkName[] __asm__("s_095c2c94");
extern CHBTraceInfo swdlCASWDLImageManagerIsAppOkTrace __asm__("d_09ce4cb4");
extern const char swdlCASWDLImageManagerIsAppOkName[] __asm__("s_095c2cd0");
extern CHBTraceInfo swdlCASWDLImageManagerIsImageRemovedTrace __asm__("d_09ce4ca8");
extern const char swdlCASWDLImageManagerIsImageRemovedName[] __asm__("s_095c2d00");
extern CHBTraceInfo swdlCASWDLImageManagerIsImageMovedTrace __asm__("d_09ce4c9c");
extern const char swdlCASWDLImageManagerIsImageMovedName[] __asm__("s_095c2d38");
extern CHBTraceInfo swdlCASWDLImageManagerRemoveHeaderTrace __asm__("d_09ce4c90");
extern const char swdlCASWDLImageManagerRemoveHeaderName[] __asm__("s_095c2d70");
extern CHBTraceInfo swdlCASWDLImageManagerCheckIfOverwrittenImagesArTrace __asm__("d_09ce4c84");
extern const char swdlCASWDLImageManagerCheckIfOverwrittenImagesArName[] __asm__("s_095c2da8");
extern CHBTraceInfo swdlCASWDLImageManagerAreImagesOverlappingTrace __asm__("d_09ce4c78");
extern const char swdlCASWDLImageManagerAreImagesOverlappingName[] __asm__("s_095c2df4");
extern CHBTraceInfo swdlCASWDLImageManagerIsImageUpdatedTrace __asm__("d_09ce4c6c");
extern const char swdlCASWDLImageManagerIsImageUpdatedName[] __asm__("s_095c2e34");
extern CHBTraceInfo swdlCASWDLImageManagerGetOldIfsRootTrace __asm__("d_09ce4c60");
extern const char swdlCASWDLImageManagerGetOldIfsRootName[] __asm__("s_095c2e6c");
extern CHBTraceInfo swdlCSWDLITCtorTrace __asm__("d_09ce4e10");
extern const char swdlCSWDLITCtorName[] __asm__("s_095c3fd4");
extern CHBTraceInfo swdlCSWDLITOnHardwareStatusUpdateTrace __asm__("d_09ce4e04");
extern const char swdlCSWDLITOnHardwareStatusUpdateName[] __asm__("s_095c3ff8");
extern CHBTraceInfo swdlCSWDLITProcessEventTrace __asm__("d_09ce4df8");
extern const char swdlCSWDLITProcessEventName[] __asm__("s_095c402c");
extern CHBTraceInfo swdlCSwdlDvdProcessEventTimerTrace __asm__("d_09ce4e98");
extern const char swdlCSwdlDvdProcessEventTimerName[] __asm__("s_095c489c");
extern CHBTraceInfo swdlCSwdlDvdResponseInitTrace __asm__("d_09ce4e8c");
extern const char swdlCSwdlDvdResponseInitName[] __asm__("s_095c48cc");
extern CHBTraceInfo swdlCSwdlDvdResponseDriveInfoTrace __asm__("d_09ce4e80");
extern const char swdlCSwdlDvdResponseDriveInfoName[] __asm__("s_095c48f8");
extern CHBTraceInfo swdlCSPSwdlDevCtrlCOMProxyProcessNotifyTrace __asm__("d_09ce5098");
extern const char swdlCSPSwdlDevCtrlCOMProxyProcessNotifyName[] __asm__("s_095c59b4");
extern CHBTraceInfo swdlCSPSwdlDevCtrlCOMProxyProcessRequestTrace __asm__("d_09ce508c");
extern const char swdlCSPSwdlDevCtrlCOMProxyProcessRequestName[] __asm__("s_095c59f0");
extern CHBTraceInfo swdlCSPSwdlDevCtrlCOMProxyGetInterfaceVersionTrace __asm__("d_09ce5080");
extern const char swdlCSPSwdlDevCtrlCOMProxyGetInterfaceVersionName[] __asm__("s_095c5a2c");
extern CHBTraceInfo swdlCSPHSwdlLoggingCOMProxyProcessNotifyTrace __asm__("d_09ce50bc");
extern const char swdlCSPHSwdlLoggingCOMProxyProcessNotifyName[] __asm__("s_095c5bb0");
extern CHBTraceInfo swdlCSPHSwdlLoggingCOMProxyProcessRequestTrace __asm__("d_09ce50b0");
extern const char swdlCSPHSwdlLoggingCOMProxyProcessRequestName[] __asm__("s_095c5bec");
extern CHBTraceInfo swdlCSPHSwdlLoggingCOMProxyGetInterfaceVersionTrace __asm__("d_09ce50a4");
extern const char swdlCSPHSwdlLoggingCOMProxyGetInterfaceVersionName[] __asm__("s_095c5c28");
extern CHBTraceInfo swdlCSPHSwdlSelectionCOMProxyProcessNotifyTrace __asm__("d_09ce50e0");
extern const char swdlCSPHSwdlSelectionCOMProxyProcessNotifyName[] __asm__("s_095c5e90");
extern CHBTraceInfo swdlCSPHSwdlSelectionCOMProxyProcessRequestTrace __asm__("d_09ce50d4");
extern const char swdlCSPHSwdlSelectionCOMProxyProcessRequestName[] __asm__("s_095c5ed0");
extern CHBTraceInfo swdlCSPHSwdlSelectionCOMProxyGetInterfaceVersionTrace __asm__("d_09ce50c8");
extern const char swdlCSPHSwdlSelectionCOMProxyGetInterfaceVersionName[] __asm__("s_095c5f10");
extern CHBTraceInfo swdlCSPHSwdlProgressCOMProxyProcessNotifyTrace __asm__("d_09ce5104");
extern const char swdlCSPHSwdlProgressCOMProxyProcessNotifyName[] __asm__("s_095c60a0");
extern CHBTraceInfo swdlCSPHSwdlProgressCOMProxyProcessRequestTrace __asm__("d_09ce50f8");
extern const char swdlCSPHSwdlProgressCOMProxyProcessRequestName[] __asm__("s_095c60dc");
extern CHBTraceInfo swdlCSPHSwdlProgressCOMProxyGetInterfaceVersionTrace __asm__("d_09ce50ec");
extern const char swdlCSPHSwdlProgressCOMProxyGetInterfaceVersionName[] __asm__("s_095c611c");
extern CHBTraceInfo swdlCSPHSwdlDeviceInfoCOMProxyProcessNotifyTrace __asm__("d_09ce5128");
extern const char swdlCSPHSwdlDeviceInfoCOMProxyProcessNotifyName[] __asm__("s_095c6338");
extern CHBTraceInfo swdlCSPHSwdlDeviceInfoCOMProxyProcessRequestTrace __asm__("d_09ce511c");
extern const char swdlCSPHSwdlDeviceInfoCOMProxyProcessRequestName[] __asm__("s_095c6378");
extern CHBTraceInfo swdlCSPHSwdlDeviceInfoCOMProxyGetInterfaceVersioTrace __asm__("d_09ce5110");
extern const char swdlCSPHSwdlDeviceInfoCOMProxyGetInterfaceVersioName[] __asm__("s_095c63b8");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLCtorTrace __asm__("d_09ce5354");
extern const char swdlCASWDLStartAppListUnfinishedDLCtorName[] __asm__("s_095c7f4c");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLDtorTrace __asm__("d_09ce5348");
extern const char swdlCASWDLStartAppListUnfinishedDLDtorName[] __asm__("s_095c7f88");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLStartTrace __asm__("d_09ce533c");
extern const char swdlCASWDLStartAppListUnfinishedDLStartName[] __asm__("s_095c7fc4");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLStopTrace __asm__("d_09ce5330");
extern const char swdlCASWDLStartAppListUnfinishedDLStopName[] __asm__("s_095c8000");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLStopAllWorkTrace __asm__("d_09ce5324");
extern const char swdlCASWDLStartAppListUnfinishedDLStopAllWorkName[] __asm__("s_095c803c");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLAddEntryTrace __asm__("d_09ce5318");
extern const char swdlCASWDLStartAppListUnfinishedDLAddEntryName[] __asm__("s_095c807c");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLAddToTodoListTrace __asm__("d_09ce530c");
extern const char swdlCASWDLStartAppListUnfinishedDLAddToTodoListName[] __asm__("s_095c80bc");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLCheckForNewValTrace __asm__("d_09ce5300");
extern const char swdlCASWDLStartAppListUnfinishedDLCheckForNewValName[] __asm__("s_095c8100");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLProcessNextDevTrace __asm__("d_09ce52f4");
extern const char swdlCASWDLStartAppListUnfinishedDLProcessNextDevName[] __asm__("s_095c8148");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLAddToDoneListTrace __asm__("d_09ce52e8");
extern const char swdlCASWDLStartAppListUnfinishedDLAddToDoneListName[] __asm__("s_095c8198");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLFindEntryInTodTrace __asm__("d_09ce52dc");
extern const char swdlCASWDLStartAppListUnfinishedDLFindEntryInTodName[] __asm__("s_095c81dc");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLProcessNextTriTrace __asm__("d_09ce52d0");
extern const char swdlCASWDLStartAppListUnfinishedDLProcessNextTriName[] __asm__("s_095c8224");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLProcessTimerTrace __asm__("d_09ce52c4");
extern const char swdlCASWDLStartAppListUnfinishedDLProcessTimerName[] __asm__("s_095c826c");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLIsDeviceInDoneTrace __asm__("d_09ce52b8");
extern const char swdlCASWDLStartAppListUnfinishedDLIsDeviceInDoneName[] __asm__("s_095c82b0");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLIsDeviceInTodoTrace __asm__("d_09ce52ac");
extern const char swdlCASWDLStartAppListUnfinishedDLIsDeviceInTodoName[] __asm__("s_095c82f8");
extern CHBTraceInfo swdlCASWDLStartAppListUnfinishedDLRemoveDeviceFrTrace __asm__("d_09ce52a0");
extern const char swdlCASWDLStartAppListUnfinishedDLRemoveDeviceFrName[] __asm__("s_095c8340");
extern CHBTraceInfo swdlCASWDLStartAppListGetStatusTrace __asm__("d_09ce53f0");
extern const char swdlCASWDLStartAppListGetStatusName[] __asm__("s_095c86c8");
extern CHBTraceInfo swdlCASWDLStartAppListSearchUnavailableEntriesTrace __asm__("d_09ce53e4");
extern const char swdlCASWDLStartAppListSearchUnavailableEntriesName[] __asm__("s_095c86fc");
extern CHBTraceInfo swdlCASWDLStartAppListCheckForUnavailableDeviceITrace __asm__("d_09ce53d8");
extern const char swdlCASWDLStartAppListCheckForUnavailableDeviceIName[] __asm__("s_095c8740");
extern CHBTraceInfo swdlCASWDLStartAppListCASWDLStartAppListTrace __asm__("d_09ce53cc");
extern const char swdlCASWDLStartAppListCASWDLStartAppListName[] __asm__("s_095c8788");
extern CHBTraceInfo swdlCASWDLStartAppListDtorCASWDLStartAppListTrace __asm__("d_09ce53c0");
extern const char swdlCASWDLStartAppListDtorCASWDLStartAppListName[] __asm__("s_095c87c4");
extern CHBTraceInfo swdlCASWDLStartAppListInitListTrace __asm__("d_09ce53b4");
extern const char swdlCASWDLStartAppListInitListName[] __asm__("s_095c8804");
extern CHBTraceInfo swdlCASWDLStartAppListResetStartFlagTrace __asm__("d_09ce53a8");
extern const char swdlCASWDLStartAppListResetStartFlagName[] __asm__("s_095c8838");
extern CHBTraceInfo swdlCASWDLStartAppListGetNextEntryTrace __asm__("d_09ce539c");
extern const char swdlCASWDLStartAppListGetNextEntryName[] __asm__("s_095c8870");
extern CHBTraceInfo swdlCASWDLStartAppListDestroyListTrace __asm__("d_09ce5390");
extern const char swdlCASWDLStartAppListDestroyListName[] __asm__("s_095c88a8");
extern CHBTraceInfo swdlCASWDLStartAppListGetCurrentEntryTrace __asm__("d_09ce5384");
extern const char swdlCASWDLStartAppListGetCurrentEntryName[] __asm__("s_095c88dc");
extern CHBTraceInfo swdlCASWDLStartAppListCheckAllDevicesStartedTrace __asm__("d_09ce5378");
extern const char swdlCASWDLStartAppListCheckAllDevicesStartedName[] __asm__("s_095c8914");
extern CHBTraceInfo swdlCASWDLStartAppListIsStartingAnotherDevicePosTrace __asm__("d_09ce536c");
extern const char swdlCASWDLStartAppListIsStartingAnotherDevicePosName[] __asm__("s_095c8954");
extern CHBTraceInfo swdlCASWDLStartAppListSearchAvailableEntriesTrace __asm__("d_09ce5360");
extern const char swdlCASWDLStartAppListSearchAvailableEntriesName[] __asm__("s_095c899c");
extern CHBTraceInfo swdlCASWDLManagerStatesGetGeneralStateTrace __asm__("d_09ce5450");
extern const char swdlCASWDLManagerStatesGetGeneralStateName[] __asm__("s_095c8e30");
extern CHBTraceInfo swdlCASWDLManagerStatesSetStateTrace __asm__("d_09ce5444");
extern const char swdlCASWDLManagerStatesSetStateName[] __asm__("s_095c8e6c");
extern CHBTraceInfo swdlCASWDLManagerStatesSetStateForAllDevicesTrace __asm__("d_09ce5438");
extern const char swdlCASWDLManagerStatesSetStateForAllDevicesName[] __asm__("s_095c8ea0");
extern CHBTraceInfo swdlCASWDLManagerStatesSetStateForNotActiveDevicTrace __asm__("d_09ce542c");
extern const char swdlCASWDLManagerStatesSetStateForNotActiveDevicName[] __asm__("s_095c8ee0");
extern CHBTraceInfo swdlCASWDLManagerStatesHasNoDeviceStateTrace __asm__("d_09ce5420");
extern const char swdlCASWDLManagerStatesHasNoDeviceStateName[] __asm__("s_095c8f28");
extern CHBTraceInfo swdlCASWDLManagerStatesIsAnyDeviceActiveTrace __asm__("d_09ce5414");
extern const char swdlCASWDLManagerStatesIsAnyDeviceActiveName[] __asm__("s_095c8f64");
extern CHBTraceInfo swdlCASWDLManagerStatesSetGeneralStateTrace __asm__("d_09ce5408");
extern const char swdlCASWDLManagerStatesSetGeneralStateName[] __asm__("s_095c8fa0");
extern CHBTraceInfo swdlCASWDLManagerStatesDumpStatesTrace __asm__("d_09ce53fc");
extern const char swdlCASWDLManagerStatesDumpStatesName[] __asm__("s_095c8fdc");
extern CHBTraceInfo swdlCSWDLIocClientProcessJobFinishedEventTrace __asm__("d_09ce5628");
extern const char swdlCSWDLIocClientProcessJobFinishedEventName[] __asm__("s_095cb168");
extern CHBTraceInfo swdlCSWDLIocClientOnRebootingTrace __asm__("d_09ce561c");
extern const char swdlCSWDLIocClientOnRebootingName[] __asm__("s_095cb1a4");
extern CHBTraceInfo swdlCSWDLIocClientOnBlockExReceivedTrace __asm__("d_09ce5610");
extern const char swdlCSWDLIocClientOnBlockExReceivedName[] __asm__("s_095cb1d4");
extern CHBTraceInfo swdlCSWDLIocClientGetVersionTrace __asm__("d_09ce5604");
extern const char swdlCSWDLIocClientGetVersionName[] __asm__("s_095cb20c");
extern CHBTraceInfo swdlCSWDLDisplayClientProcessJobFinishedEventTrace __asm__("d_09ce56c4");
extern const char swdlCSWDLDisplayClientProcessJobFinishedEventName[] __asm__("s_095cb7c0");
extern CHBTraceInfo swdlCSWDLDisplayClientOnSystemFileOpenedTrace __asm__("d_09ce56b8");
extern const char swdlCSWDLDisplayClientOnSystemFileOpenedName[] __asm__("s_095cb800");
extern CHBTraceInfo swdlCSWDLDisplayClientOnBlockExReceivedTrace __asm__("d_09ce56ac");
extern const char swdlCSWDLDisplayClientOnBlockExReceivedName[] __asm__("s_095cb83c");
extern CHBTraceInfo swdlCSWDLDisplayClientOnDownloadStateUpdateTrace __asm__("d_09ce56a0");
extern const char swdlCSWDLDisplayClientOnDownloadStateUpdateName[] __asm__("s_095cb878");
extern CHBTraceInfo swdlCSWDLDisplayClientOnReceivedDeviceDescriptioTrace __asm__("d_09ce5694");
extern const char swdlCSWDLDisplayClientOnReceivedDeviceDescriptioName[] __asm__("s_095cb8b8");
extern CHBTraceInfo swdlCSWDLDisplayClientOnFileClosedTrace __asm__("d_09ce5688");
extern const char swdlCSWDLDisplayClientOnFileClosedName[] __asm__("s_095cb8fc");
extern CHBTraceInfo swdlCSWDLDisplayClientTriggerUpdateTrace __asm__("d_09ce567c");
extern const char swdlCSWDLDisplayClientTriggerUpdateName[] __asm__("s_095cb934");
extern CHBTraceInfo swdlCSWDLDisplayClientOnStartApplicationTrace __asm__("d_09ce5670");
extern const char swdlCSWDLDisplayClientOnStartApplicationName[] __asm__("s_095cb96c");
extern CHBTraceInfo swdlCSWDLDisplayClientGetCurrentModuleNumberTrace __asm__("d_09ce5664");
extern const char swdlCSWDLDisplayClientGetCurrentModuleNumberName[] __asm__("s_095cb9a8");
extern CHBTraceInfo swdlCSWDLDisplayClientGetModuleIndexTrace __asm__("d_09ce5658");
extern const char swdlCSWDLDisplayClientGetModuleIndexName[] __asm__("s_095cb9e8");
extern CHBTraceInfo swdlCSWDLDisplayClientUpdateFinishedModuleTrace __asm__("d_09ce564c");
extern const char swdlCSWDLDisplayClientUpdateFinishedModuleName[] __asm__("s_095cba20");
extern CHBTraceInfo swdlCSWDLDisplayClientGetDisplaySelectionTrace __asm__("d_09ce5640");
extern const char swdlCSWDLDisplayClientGetDisplaySelectionName[] __asm__("s_095cba60");
extern CHBTraceInfo swdlCSWDLDisplayClientOnDisconnectedTrace __asm__("d_09ce5634");
extern const char swdlCSWDLDisplayClientOnDisconnectedName[] __asm__("s_095cba9c");
extern CHBTraceInfo swdlCASWDLMostSystemAdapterTargetSetSystemStateTrace __asm__("d_09ce56dc");
extern const char swdlCASWDLMostSystemAdapterTargetSetSystemStateName[] __asm__("s_095cbc90");
extern CHBTraceInfo swdlCASWDLMostSystemAdapterTargetGenerateCriticaTrace __asm__("d_09ce56d0");
extern const char swdlCASWDLMostSystemAdapterTargetGenerateCriticaName[] __asm__("s_095cbcd4");
extern CHBTraceInfo swdlCASWDLUpdateImagesProcessEndedTrace __asm__("d_09ce57a0");
extern const char swdlCASWDLUpdateImagesProcessEndedName[] __asm__("s_095cccf4");
extern CHBTraceInfo swdlCASWDLUpdateImagesPrepareFlashDataTrace __asm__("d_09ce5794");
extern const char swdlCASWDLUpdateImagesPrepareFlashDataName[] __asm__("s_095ccd2c");
extern CHBTraceInfo swdlCASWDLUpdateImagesProcessTodoListTrace __asm__("d_09ce5788");
extern const char swdlCASWDLUpdateImagesProcessTodoListName[] __asm__("s_095ccd68");
extern CHBTraceInfo swdlCASWDLUpdateImagesEraseFpgaInitialTrace __asm__("d_09ce577c");
extern const char swdlCASWDLUpdateImagesEraseFpgaInitialName[] __asm__("s_095ccda0");
extern CHBTraceInfo swdlCASWDLUpdateImagesContinueAfterErasedFpgaIniTrace __asm__("d_09ce5770");
extern const char swdlCASWDLUpdateImagesContinueAfterErasedFpgaIniName[] __asm__("s_095ccddc");
extern CHBTraceInfo swdlCASWDLUpdateImagesUpdateFpgaTrace __asm__("d_09ce5764");
extern const char swdlCASWDLUpdateImagesUpdateFpgaName[] __asm__("s_095cce24");
extern CHBTraceInfo swdlCASWDLUpdateImagesUpdateSingleModuleTrace __asm__("d_09ce5758");
extern const char swdlCASWDLUpdateImagesUpdateSingleModuleName[] __asm__("s_095cce58");
extern CHBTraceInfo swdlCASWDLUpdateImagesRestartFlashDriverTrace __asm__("d_09ce574c");
extern const char swdlCASWDLUpdateImagesRestartFlashDriverName[] __asm__("s_095cce94");
extern CHBTraceInfo swdlCASWDLUpdateImagesSetProgressInfoTrace __asm__("d_09ce5740");
extern const char swdlCASWDLUpdateImagesSetProgressInfoName[] __asm__("s_095cced0");
extern CHBTraceInfo swdlCASWDLUpdateImagesAddImageTodoTrace __asm__("d_09ce5734");
extern const char swdlCASWDLUpdateImagesAddImageTodoName[] __asm__("s_095ccf08");
extern CHBTraceInfo swdlCASWDLUpdateImagesSetNextUpdateStateTrace __asm__("d_09ce5728");
extern const char swdlCASWDLUpdateImagesSetNextUpdateStateName[] __asm__("s_095ccf40");
extern CHBTraceInfo swdlCASWDLUpdateImagesIsEmergencyIfsTodoTrace __asm__("d_09ce571c");
extern const char swdlCASWDLUpdateImagesIsEmergencyIfsTodoName[] __asm__("s_095ccf7c");
extern CHBTraceInfo swdlCASWDLUpdateImagesTraceTrace __asm__("d_09ce5710");
extern const char swdlCASWDLUpdateImagesTraceName[] __asm__("s_095ccfb8");
extern CHBTraceInfo swdlGProgressCtrlCtorTrace __asm__("d_09ce57bc");
extern const char swdlGProgressCtrlCtorName[] __asm__("s_095cd128");
extern CHBTraceInfo swdlGProgressCtrlProcessEventTrace __asm__("d_09ce57b0");
extern const char swdlGProgressCtrlProcessEventName[] __asm__("s_095cd150");
extern CHBTraceInfo swdlCSwdlFlashWorkerExecuteTrace __asm__("d_09cf58fc");
extern const char swdlCSwdlFlashWorkerExecuteName[] __asm__("s_095cf154");
extern CHBTraceInfo swdlCSwdlFlashWorkerEraseFlashTrace __asm__("d_09cf58f0");
extern const char swdlCSwdlFlashWorkerEraseFlashName[] __asm__("s_095cf184");
extern CHBTraceInfo swdlCSwdlFlashWorkerProgramFlashTrace __asm__("d_09cf58e4");
extern const char swdlCSwdlFlashWorkerProgramFlashName[] __asm__("s_095cf1b8");
extern CHBTraceInfo swdlCSwdlFlashWorkerVerifyFlashTrace __asm__("d_09cf58d8");
extern const char swdlCSwdlFlashWorkerVerifyFlashName[] __asm__("s_095cf1ec");
extern CHBTraceInfo swdlCSwdlFlashWorkerWriteSignatureTrace __asm__("d_09cf58cc");
extern const char swdlCSwdlFlashWorkerWriteSignatureName[] __asm__("s_095cf220");
extern CHBTraceInfo swdlCSwdlFlashWorkerCalcCrc32Trace __asm__("d_09cf58c0");
extern const char swdlCSwdlFlashWorkerCalcCrc32Name[] __asm__("s_095cf258");
extern CHBTraceInfo swdlCSwdlFlashWorkerProcessEndTrace __asm__("d_09cf58b4");
extern const char swdlCSwdlFlashWorkerProcessEndName[] __asm__("s_095cf288");
extern CHBTraceInfo swdlGSwdlProgressBaseConstructorTrace __asm__("d_09cf5944");
extern const char swdlGSwdlProgressBaseConstructorName[] __asm__("s_095cf848");
extern CHBTraceInfo swdlGSwdlProgressBaseBeginTrace __asm__("d_09cf5938");
extern const char swdlGSwdlProgressBaseBeginName[] __asm__("s_095cf87c");
extern CHBTraceInfo swdlGSwdlProgressBaseFinishTrace __asm__("d_09cf592c");
extern const char swdlGSwdlProgressBaseFinishName[] __asm__("s_095cf8ac");
extern CHBTraceInfo swdlGSwdlProgressBaseProgressTrace __asm__("d_09cf5920");
extern const char swdlGSwdlProgressBaseProgressName[] __asm__("s_095cf8dc");
extern CHBTraceInfo swdlCAProcessTableHelperPidToTrace __asm__("d_09cf595c");
extern const char swdlCAProcessTableHelperPidToName[] __asm__("s_095cfb90");
extern CHBTraceInfo swdlCAProcessTableHelperNameToTrace __asm__("d_09cf5950");
extern const char swdlCAProcessTableHelperNameToName[] __asm__("s_095cfbc8");
extern CHBTraceInfo swdlSWDLMountHelperMountTrace __asm__("d_09cf5980");
extern const char swdlSWDLMountHelperMountName[] __asm__("s_095cfd48");
extern CHBTraceInfo swdlSWDLMountHelperReMountTrace __asm__("d_09cf5974");
extern const char swdlSWDLMountHelperReMountName[] __asm__("s_095cfd74");
extern CHBTraceInfo swdlSWDLMountHelperUnMountTrace __asm__("d_09cf5968");
extern const char swdlSWDLMountHelperUnMountName[] __asm__("s_095cfda4");
extern CHBTraceInfo swdlCASWDLFlashInicStartUpdateTrace __asm__("d_09cf59a4");
extern const char swdlCASWDLFlashInicStartUpdateName[] __asm__("s_095cff98");
extern CHBTraceInfo swdlCASWDLFlashInicStopUpdateTrace __asm__("d_09cf5998");
extern const char swdlCASWDLFlashInicStopUpdateName[] __asm__("s_095cffcc");
extern CHBTraceInfo swdlCASWDLFlashInicProcessEventTrace __asm__("d_09cf598c");
extern const char swdlCASWDLFlashInicProcessEventName[] __asm__("s_095cfffc");

void initializeSwdlCASWDLTestMDTrace(int initialize, int priority) __asm__("FUN_08638c94");
void initializeSwdlCASWDLDeviceInfoSummaryTrace(int initialize, int priority) __asm__("FUN_08653ef8");
void initializeSwdlCASWDLFileCopyThreadTrace(int initialize, int priority) __asm__("FUN_08640920");
void initializeSwdlCASWDLFileCopyInfoTrace(int initialize, int priority) __asm__("FUN_0864c230");
void initializeSwdlCASWDLAutoRunTrace(int initialize, int priority) __asm__("FUN_08655ab0");
void initializeSwdlCSWDLDevCtrlSelectionTrace(int initialize, int priority) __asm__("FUN_0861c64c");
void initializeSwdlCASWDLFileCopyManagerTrace(int initialize, int priority) __asm__("FUN_0864aacc");
void initializeSwdlCSPSwdlDevCtrlDebugSet(int initialize, int priority) __asm__("FUN_0862e58c");
void initializeSwdlCSPHSwdlProgressStubDebugSet(int initialize, int priority) __asm__("FUN_0862f3dc");
void initializeSwdlCSPHSwdlSelectionStubDebugSet(int initialize, int priority) __asm__("FUN_0863177c");
void initializeSwdlCSPHSWDownloadStubDebugSetSwConfigurationDeb(int initialize, int priority) __asm__("FUN_0863490c");
void initializeSwdlCASWDLDeviceInfoSelectionRequestSetDevice(int initialize, int priority) __asm__("FUN_0865135c");
void initializeSwdlISWDLSummaryISWDLSummary(int initialize, int priority) __asm__("FUN_08655ee0");
void initializeSwdlCASWDLSummaryContainerInitSummary(int initialize, int priority) __asm__("FUN_08657cc0");
void initializeSwdlCASWDLCurrentDevicesDumpIds(int initialize, int priority) __asm__("FUN_08668c8c");
void initializeSwdlCSWDLDevCtrlProgressProcessHintEvent(int initialize, int priority) __asm__("FUN_086218b8");
void initializeSwdlCASWDLLimitedLifetimeRequestReadIntFailed(int initialize, int priority) __asm__("FUN_0863b52c");
void initializeSwdlCACtrlSoftwareDownloadCtor(int initialize, int priority) __asm__("FUN_08673508");
void initializeSwdlCSWDLDevCtrlProcessTodoList(int initialize, int priority) __asm__("FUN_0862c988");
void initializeOnoffCOnOffDevCtrlProcessTimerEvent(int initialize, int priority) __asm__("FUN_085fff60");
void initializeSwdlCASWDLDigitalRightsManagerCASWDLDigitalRight(int initialize, int priority) __asm__("FUN_0869d6d8");
void initializeSwdlCASWDLDigitalRightsThreadCASWDLDigitalRights(int initialize, int priority) __asm__("FUN_0869eb38");
void initializeSwdlCASWDLProcessFileAccessEventCtor(int initialize, int priority) __asm__("FUN_086a9d4c");
void initializeSwdlCASWDLImageManagerCtor(int initialize, int priority) __asm__("FUN_086acec8");
void initializeSwdlCSWDLITCtor(int initialize, int priority) __asm__("FUN_086afa44");
void initializeSwdlCSwdlDvdProcessEventTimer(int initialize, int priority) __asm__("FUN_086b1268");
void initializeSwdlCSPSwdlDevCtrlCOMProxyProcessNotify(int initialize, int priority) __asm__("FUN_086b5ff4");
void initializeSwdlCSPHSwdlLoggingCOMProxyProcessNotify(int initialize, int priority) __asm__("FUN_086b6d70");
void initializeSwdlCSPHSwdlSelectionCOMProxyProcessNotify(int initialize, int priority) __asm__("FUN_086ba1cc");
void initializeSwdlCSPHSwdlProgressCOMProxyProcessNotify(int initialize, int priority) __asm__("FUN_086bb068");
void initializeSwdlCSPHSwdlDeviceInfoCOMProxyProcessNotify(int initialize, int priority) __asm__("FUN_086bcb04");
void initializeSwdlCASWDLStartAppListUnfinishedDLCtor(int initialize, int priority) __asm__("FUN_086c98ec");
void initializeSwdlCASWDLStartAppListGetStatus(int initialize, int priority) __asm__("FUN_086cae68");
void initializeSwdlCASWDLManagerStatesGetGeneralState(int initialize, int priority) __asm__("FUN_086cd300");
void initializeSwdlCSWDLIocClientProcessJobFinishedEvent(int initialize, int priority) __asm__("FUN_086d5fd4");
void initializeSwdlCSWDLDisplayClientProcessJobFinishedEvent(int initialize, int priority) __asm__("FUN_086d7564");
void initializeSwdlCASWDLMostSystemAdapterTargetSetSystemState(int initialize, int priority) __asm__("FUN_086d7aa8");
void initializeSwdlCASWDLUpdateImagesProcessEnded(int initialize, int priority) __asm__("FUN_086dd894");
void initializeSwdlGProgressCtrlCtor(int initialize, int priority) __asm__("FUN_086ddf4c");
void initializeSwdlCSwdlFlashWorkerExecute(int initialize, int priority) __asm__("FUN_086ebfb8");
void initializeSwdlGSwdlProgressBaseConstructor(int initialize, int priority) __asm__("FUN_086edd44");
void initializeSwdlCAProcessTableHelperPidTo(int initialize, int priority) __asm__("FUN_086ee7bc");
void initializeSwdlSWDLMountHelperMount(int initialize, int priority) __asm__("FUN_086eec1c");
void initializeSwdlCASWDLFlashInicStartUpdate(int initialize, int priority) __asm__("FUN_086ef138");

void initializeSwdlCASWDLTestMDTrace(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLTestMDTraceTrace, swdlCASWDLTestMDTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(hBpersistenceSWDLUpdateTxtPath, hBpersistenceSWDLUpdateTxtName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlTestAutoStartTxtPath, swdlTestAutoStartTxtName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlTestAutoStartTxtPath);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(hBpersistenceSWDLUpdateTxtPath);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLTestMDTraceTrace);
}

void initializeSwdlCASWDLDeviceInfoSummaryTrace(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDeviceInfoSummaryTraceTrace, swdlCASWDLDeviceInfoSummaryTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(aPPPath, aPPName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(bOLOPath, bOLOName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(bOLOPath);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(aPPPath);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDeviceInfoSummaryTraceTrace);
}

void initializeSwdlCASWDLFileCopyThreadTrace(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLFileCopyThreadTraceTrace, swdlCASWDLFileCopyThreadTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(obj2Path, obj2Name);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(obj2Path);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLFileCopyThreadTraceTrace);
}

void initializeSwdlCASWDLFileCopyInfoTrace(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLFileCopyInfoTraceTrace, swdlCASWDLFileCopyInfoTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(hBpersistenceSWDLFileCopyInfoPath, hBpersistenceSWDLFileCopyInfoName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(hBpersistenceSWDLFileCopyInfoPath);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLFileCopyInfoTraceTrace);
}

void initializeSwdlCASWDLAutoRunTrace(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLAutoRunTraceTrace, swdlCASWDLAutoRunTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlAutoRunTxtPath, swdlAutoRunTxtName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlAutoRunTxtPath);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLAutoRunTraceTrace);
}

void initializeSwdlCSWDLDevCtrlSelectionTrace(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlSelectionTraceTrace, swdlCSWDLDevCtrlSelectionTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlSelectionMakeFfsWriteableTrace, swdlCSWDLDevCtrlSelectionMakeFfsWriteableName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(hBpersistenceSWDLUpdateTxtPath2, hBpersistenceSWDLUpdateTxtName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(hBpersistenceSWDLLangChangeTxtPath, hBpersistenceSWDLLangChangeTxtName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(hBpersistenceSWDLUpdateMainTxtPath, hBpersistenceSWDLUpdateMainTxtName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(hBpersistenceSWDLUpdateMainTxtPath);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(hBpersistenceSWDLLangChangeTxtPath);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(hBpersistenceSWDLUpdateTxtPath2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlSelectionMakeFfsWriteableTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlSelectionTraceTrace);
}

void initializeSwdlCASWDLFileCopyManagerTrace(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLFileCopyManagerTraceTrace, swdlCASWDLFileCopyManagerTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlFileCopyHDThreadText, swdlFileCopyHDThreadName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlFileCopyHDThreadWriteText, swdlFileCopyHDThreadWriteName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlFileCopyHDThreadCheckText, swdlFileCopyHDThreadCheckName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlFileCopyFFSThreadText, swdlFileCopyFFSThreadName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlFileCopyFFSThreadWriteText, swdlFileCopyFFSThreadWriteName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlFileCopyFFSThreadCheckText, swdlFileCopyFFSThreadCheckName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlFileCopyFFSThreadCheckText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlFileCopyFFSThreadWriteText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlFileCopyFFSThreadText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlFileCopyHDThreadCheckText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlFileCopyHDThreadWriteText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlFileCopyHDThreadText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLFileCopyManagerTraceTrace);
}

void initializeSwdlCSPSwdlDevCtrlDebugSet(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPSwdlDevCtrlDebugSetTrace, swdlCSPSwdlDevCtrlDebugSetName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPSwdlDevCtrlDebugRequestTrace, swdlCSPSwdlDevCtrlDebugRequestName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPSwdlDevCtrlDebugResponseTrace, swdlCSPSwdlDevCtrlDebugResponseName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPSwdlDevCtrlDebugResponseTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPSwdlDevCtrlDebugRequestTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPSwdlDevCtrlDebugSetTrace);
}

void initializeSwdlCSPHSwdlProgressStubDebugSet(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlProgressStubDebugSetTrace, swdlCSPHSwdlProgressStubDebugSetName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlProgressStubDebugRequestTrace, swdlCSPHSwdlProgressStubDebugRequestName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlProgressStubDebugResponseTrace, swdlCSPHSwdlProgressStubDebugResponseName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlProgressStubDebugResponseTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlProgressStubDebugRequestTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlProgressStubDebugSetTrace);
}

void initializeSwdlCSPHSwdlSelectionStubDebugSet(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlSelectionStubDebugSetTrace, swdlCSPHSwdlSelectionStubDebugSetName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlSelectionStubDebugResponseTrace, swdlCSPHSwdlSelectionStubDebugResponseName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlSelectionStubDebugRequestTrace, swdlCSPHSwdlSelectionStubDebugRequestName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlSelectionStubDebugRequestTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlSelectionStubDebugResponseTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlSelectionStubDebugSetTrace);
}

void initializeSwdlCSPHSWDownloadStubDebugSetSwConfigurationDeb(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugSetSwConfigurationDebTrace, swdlCSPHSWDownloadStubDebugSetSwConfigurationDebName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugSetDeviceInfoDebugTrace, swdlCSPHSWDownloadStubDebugSetDeviceInfoDebugName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugSetOpModeDebugTrace, swdlCSPHSWDownloadStubDebugSetOpModeDebugName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugSetDlServerInfoDebugTrace, swdlCSPHSWDownloadStubDebugSetDlServerInfoDebugName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugResponseUpdateDlErrorTrace, swdlCSPHSWDownloadStubDebugResponseUpdateDlErrorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugSetDmStateDebugTrace, swdlCSPHSWDownloadStubDebugSetDmStateDebugName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugSetReleaseInfoDebugTrace, swdlCSPHSWDownloadStubDebugSetReleaseInfoDebugName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugResponseUpdateDlProgrTrace, swdlCSPHSWDownloadStubDebugResponseUpdateDlProgrName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugSetDlSummaryDebugTrace, swdlCSPHSWDownloadStubDebugSetDlSummaryDebugName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugRequestSetDlServerTrace, swdlCSPHSWDownloadStubDebugRequestSetDlServerName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugRequestSetReleaseTrace, swdlCSPHSWDownloadStubDebugRequestSetReleaseName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugRequestSetDeviceInfoTrace, swdlCSPHSWDownloadStubDebugRequestSetDeviceInfoName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugRequestStartSwUpdateTrace, swdlCSPHSWDownloadStubDebugRequestStartSwUpdateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugRequestAbortSwUpdateTrace, swdlCSPHSWDownloadStubDebugRequestAbortSwUpdateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugRequestRestartHUTrace, swdlCSPHSWDownloadStubDebugRequestRestartHUName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSWDownloadStubDebugRequestSetNfsServerTrace, swdlCSPHSWDownloadStubDebugRequestSetNfsServerName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugRequestSetNfsServerTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugRequestRestartHUTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugRequestAbortSwUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugRequestStartSwUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugRequestSetDeviceInfoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugRequestSetReleaseTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugRequestSetDlServerTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugSetDlSummaryDebugTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugResponseUpdateDlProgrTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugSetReleaseInfoDebugTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugSetDmStateDebugTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugResponseUpdateDlErrorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugSetDlServerInfoDebugTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugSetOpModeDebugTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugSetDeviceInfoDebugTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSWDownloadStubDebugSetSwConfigurationDebTrace);
}

void initializeSwdlCASWDLDeviceInfoSelectionRequestSetDevice(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDeviceInfoSelectionRequestSetDeviceTrace, swdlCASWDLDeviceInfoSelectionRequestSetDeviceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDeviceInfoSelectionRequestSetModuleTrace, swdlCASWDLDeviceInfoSelectionRequestSetModuleName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDeviceInfoSelectionRequestSetModuleTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDeviceInfoSelectionRequestSetDeviceTrace);
}

void initializeSwdlISWDLSummaryISWDLSummary(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlISWDLSummaryISWDLSummaryTrace, swdlISWDLSummaryISWDLSummaryName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlISWDLSummaryDtorISWDLSummaryTrace, swdlISWDLSummaryDtorISWDLSummaryName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlISWDLSummaryGetSummaryValueTrace, swdlISWDLSummaryGetSummaryValueName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlISWDLSummaryAddSummaryValuesTrace, swdlISWDLSummaryAddSummaryValuesName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlISWDLSummaryGetStringFromEnumTrace, swdlISWDLSummaryGetStringFromEnumName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlISWDLSummaryGetStringFromEnumTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlISWDLSummaryAddSummaryValuesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlISWDLSummaryGetSummaryValueTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlISWDLSummaryDtorISWDLSummaryTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlISWDLSummaryISWDLSummaryTrace);
}

void initializeSwdlCASWDLSummaryContainerInitSummary(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLSummaryContainerInitSummaryTrace, swdlCASWDLSummaryContainerInitSummaryName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLSummaryContainerUpdateSummaryTrace, swdlCASWDLSummaryContainerUpdateSummaryName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLSummaryContainerSetModuleToErrorTrace, swdlCASWDLSummaryContainerSetModuleToErrorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLSummaryContainerIsVersionForOneDeviceNTrace, swdlCASWDLSummaryContainerIsVersionForOneDeviceNName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLSummaryContainerIsVersionForOneDeviceNTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLSummaryContainerSetModuleToErrorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLSummaryContainerUpdateSummaryTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLSummaryContainerInitSummaryTrace);
}

void initializeSwdlCASWDLCurrentDevicesDumpIds(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesDumpIdsTrace, swdlCASWDLCurrentDevicesDumpIdsName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesDumpNamesTrace, swdlCASWDLCurrentDevicesDumpNamesName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesDumpHwInstancesTrace, swdlCASWDLCurrentDevicesDumpHwInstancesName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesDumpUniqueNamesTrace, swdlCASWDLCurrentDevicesDumpUniqueNamesName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesSetCriticalUnlockDuringFTrace, swdlCASWDLCurrentDevicesSetCriticalUnlockDuringFName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesSetUnexpectedUnlockOccurTrace, swdlCASWDLCurrentDevicesSetUnexpectedUnlockOccurName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesGetCriticalUnlockDuringFTrace, swdlCASWDLCurrentDevicesGetCriticalUnlockDuringFName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesGetUnexpectedUnlockOccurTrace, swdlCASWDLCurrentDevicesGetUnexpectedUnlockOccurName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesSetRebootingTrace, swdlCASWDLCurrentDevicesSetRebootingName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesIsRebootingTrace, swdlCASWDLCurrentDevicesIsRebootingName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesResetRebootingTrace, swdlCASWDLCurrentDevicesResetRebootingName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesRemoveObsoleteDevicesTrace, swdlCASWDLCurrentDevicesRemoveObsoleteDevicesName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesAddTrace, swdlCASWDLCurrentDevicesAddName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesRemoveTrace, swdlCASWDLCurrentDevicesRemoveName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLCurrentDevicesGetUserInfoFilePathTrace, swdlCASWDLCurrentDevicesGetUserInfoFilePathName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesGetUserInfoFilePathTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesRemoveTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesAddTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesRemoveObsoleteDevicesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesResetRebootingTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesIsRebootingTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesSetRebootingTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesGetUnexpectedUnlockOccurTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesGetCriticalUnlockDuringFTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesSetUnexpectedUnlockOccurTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesSetCriticalUnlockDuringFTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesDumpUniqueNamesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesDumpHwInstancesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesDumpNamesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLCurrentDevicesDumpIdsTrace);
}

void initializeSwdlCSWDLDevCtrlProgressProcessHintEvent(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlProgressProcessHintEventTrace, swdlCSWDLDevCtrlProgressProcessHintEventName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlProgressProcessEventTimerTrace, swdlCSWDLDevCtrlProgressProcessEventTimerName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlProgressGetDeviceIdFromUniqueNamTrace, swdlCSWDLDevCtrlProgressGetDeviceIdFromUniqueNamName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlProgressGetDeviceIdFromFileNameTrace, swdlCSWDLDevCtrlProgressGetDeviceIdFromFileNameName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlProgressUserSwdlTrace, swdlCSWDLDevCtrlProgressUserSwdlName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlProgressIndicatePopUpTrace, swdlCSWDLDevCtrlProgressIndicatePopUpName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlProgressCallDinitTrace, swdlCSWDLDevCtrlProgressCallDinitName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlProgressHandleUserSelectionTrace, swdlCSWDLDevCtrlProgressHandleUserSelectionName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlProgressRemoveFormattedFlagFileTrace, swdlCSWDLDevCtrlProgressRemoveFormattedFlagFileName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlProgressRemoveFormattedFlagFileTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlProgressHandleUserSelectionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlProgressCallDinitTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlProgressIndicatePopUpTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlProgressUserSwdlTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlProgressGetDeviceIdFromFileNameTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlProgressGetDeviceIdFromUniqueNamTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlProgressProcessEventTimerTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlProgressProcessHintEventTrace);
}

void initializeSwdlCASWDLLimitedLifetimeRequestReadIntFailed(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeRequestReadIntFailedTrace, swdlCASWDLLimitedLifetimeRequestReadIntFailedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeResponseInvalidTrace, swdlCASWDLLimitedLifetimeResponseInvalidName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeResponseReadIntTrace, swdlCASWDLLimitedLifetimeResponseReadIntName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeResponseReadStringTrace, swdlCASWDLLimitedLifetimeResponseReadStringName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeResponseWriteIntTrace, swdlCASWDLLimitedLifetimeResponseWriteIntName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeRequestWriteIntFailedTrace, swdlCASWDLLimitedLifetimeRequestWriteIntFailedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeResponseWriteStringTrace, swdlCASWDLLimitedLifetimeResponseWriteStringName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeRequestWriteStringFaileTrace, swdlCASWDLLimitedLifetimeRequestWriteStringFaileName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeCheckForWriteVersionCalTrace, swdlCASWDLLimitedLifetimeCheckForWriteVersionCalName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeProcessEventTrace, swdlCASWDLLimitedLifetimeProcessEventName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeFinishVersionUpdateTrace, swdlCASWDLLimitedLifetimeFinishVersionUpdateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeWakeUpTrace, swdlCASWDLLimitedLifetimeWakeUpName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeGotInfoFromPersistenceTrace, swdlCASWDLLimitedLifetimeGotInfoFromPersistenceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeStartedDownloadTrace, swdlCASWDLLimitedLifetimeStartedDownloadName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeSetRebootCounterTrace, swdlCASWDLLimitedLifetimeSetRebootCounterName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeGetRebootCounterTrace, swdlCASWDLLimitedLifetimeGetRebootCounterName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeSetExpectedVersionTrace, swdlCASWDLLimitedLifetimeSetExpectedVersionName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeGetExpectedVersionTrace, swdlCASWDLLimitedLifetimeGetExpectedVersionName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeIsMetainfoSignedTrace, swdlCASWDLLimitedLifetimeIsMetainfoSignedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeIsMetainfoEngineeringTrace, swdlCASWDLLimitedLifetimeIsMetainfoEngineeringName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLLimitedLifetimeMapVersionStringTrace, swdlCASWDLLimitedLifetimeMapVersionStringName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeMapVersionStringTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeIsMetainfoEngineeringTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeIsMetainfoSignedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeGetExpectedVersionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeSetExpectedVersionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeGetRebootCounterTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeSetRebootCounterTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeStartedDownloadTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeGotInfoFromPersistenceTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeWakeUpTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeFinishVersionUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeProcessEventTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeCheckForWriteVersionCalTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeRequestWriteStringFaileTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeResponseWriteStringTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeRequestWriteIntFailedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeResponseWriteIntTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeResponseReadStringTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeResponseReadIntTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeResponseInvalidTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLLimitedLifetimeRequestReadIntFailedTrace);
}

void initializeSwdlCACtrlSoftwareDownloadCtor(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadCtorTrace, swdlCACtrlSoftwareDownloadCtorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadDtorTrace, swdlCACtrlSoftwareDownloadDtorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadStartTrace, swdlCACtrlSoftwareDownloadStartName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadStopTrace, swdlCACtrlSoftwareDownloadStopName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadStartDownloadTrace, swdlCACtrlSoftwareDownloadStartDownloadName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadStartNaviDownloadTrace, swdlCACtrlSoftwareDownloadStartNaviDownloadName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessOpenSystemFileTrace, swdlCACtrlSoftwareDownloadProcessOpenSystemFileName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessOpenFileTrace, swdlCACtrlSoftwareDownloadProcessOpenFileName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessCloseFileTrace, swdlCACtrlSoftwareDownloadProcessCloseFileName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessUserInfoTrace, swdlCACtrlSoftwareDownloadProcessUserInfoName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessProgressBarTrace, swdlCACtrlSoftwareDownloadProcessProgressBarName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessFlashTimeoutTrace, swdlCACtrlSoftwareDownloadProcessFlashTimeoutName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessFlashTimeoutVoiTrace, swdlCACtrlSoftwareDownloadProcessFlashTimeoutVoiName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessWaitForEachDeviTrace, swdlCACtrlSoftwareDownloadProcessWaitForEachDeviName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadReportDeadDeviceTrace, swdlCACtrlSoftwareDownloadReportDeadDeviceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessWaitForRebootTiTrace, swdlCACtrlSoftwareDownloadProcessWaitForRebootTiName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessErrorInfoTrace, swdlCACtrlSoftwareDownloadProcessErrorInfoName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessOpenFileStartReTrace, swdlCACtrlSoftwareDownloadProcessOpenFileStartReName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessOpenSystemFileSTrace, swdlCACtrlSoftwareDownloadProcessOpenSystemFileSName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessCloseFileStartRTrace, swdlCACtrlSoftwareDownloadProcessCloseFileStartRName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessGetBlockStartReTrace, swdlCACtrlSoftwareDownloadProcessGetBlockStartReName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessGetBlockTrace, swdlCACtrlSoftwareDownloadProcessGetBlockName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessKeepAliveTrace, swdlCACtrlSoftwareDownloadProcessKeepAliveName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessUserInfoSetTrace, swdlCACtrlSoftwareDownloadProcessUserInfoSetName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessProgressBarSetTrace, swdlCACtrlSoftwareDownloadProcessProgressBarSetName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessKeepAliveStartTrace, swdlCACtrlSoftwareDownloadProcessKeepAliveStartName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessFlashTimeoutStaTrace, swdlCACtrlSoftwareDownloadProcessFlashTimeoutStaName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessDownloadVersionTrace, swdlCACtrlSoftwareDownloadProcessDownloadVersionName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessErrorInfoSetTrace, swdlCACtrlSoftwareDownloadProcessErrorInfoSetName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessErrorInfoGetTrace, swdlCACtrlSoftwareDownloadProcessErrorInfoGetName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessOpenFinishedTrace, swdlCACtrlSoftwareDownloadProcessOpenFinishedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessOpenErrorTrace, swdlCACtrlSoftwareDownloadProcessOpenErrorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessGetBlockTimeoutTrace, swdlCACtrlSoftwareDownloadProcessGetBlockTimeoutName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessOpenTimeoutTrace, swdlCACtrlSoftwareDownloadProcessOpenTimeoutName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessWaitForDevicesTTrace, swdlCACtrlSoftwareDownloadProcessWaitForDevicesTName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessKeepAliveTimeouTrace, swdlCACtrlSoftwareDownloadProcessKeepAliveTimeouName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessWaitDownloadDevTrace, swdlCACtrlSoftwareDownloadProcessWaitDownloadDevName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessOpenProcessingTrace, swdlCACtrlSoftwareDownloadProcessOpenProcessingName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadSendDownloadControlAvaTrace, swdlCACtrlSoftwareDownloadSendDownloadControlAvaName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadPrepareSendBroadcastDoTrace, swdlCACtrlSoftwareDownloadPrepareSendBroadcastDoName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadStartApplicationForNexTrace, swdlCACtrlSoftwareDownloadStartApplicationForNexName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadSendDownloadModeToNextTrace, swdlCACtrlSoftwareDownloadSendDownloadModeToNextName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessNextDeviceTrace, swdlCACtrlSoftwareDownloadProcessNextDeviceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessDeviceSetsDownlTrace, swdlCACtrlSoftwareDownloadProcessDeviceSetsDownlName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessDeviceFinishedDTrace, swdlCACtrlSoftwareDownloadProcessDeviceFinishedDName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadContinueDownloadAfterUTrace, swdlCACtrlSoftwareDownloadContinueDownloadAfterUName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadContinueNaviDownloadAfTrace, swdlCACtrlSoftwareDownloadContinueNaviDownloadAfName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadStopTimeoutTimerTrace, swdlCACtrlSoftwareDownloadStopTimeoutTimerName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessWaitForDelaySenTrace, swdlCACtrlSoftwareDownloadProcessWaitForDelaySenName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadStopTimersProcessingTrace, swdlCACtrlSoftwareDownloadStopTimersProcessingName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadStopTimerKeepAliveTrace, swdlCACtrlSoftwareDownloadStopTimerKeepAliveName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadInitAfterStartDownloadTrace, swdlCACtrlSoftwareDownloadInitAfterStartDownloadName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessDeviceDescriptiTrace, swdlCACtrlSoftwareDownloadProcessDeviceDescriptiName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessDeviceDescriptiTrace2, swdlCACtrlSoftwareDownloadProcessDeviceDescriptiName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessDownloadStatusSTrace, swdlCACtrlSoftwareDownloadProcessDownloadStatusSName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessDeviceReadyStatTrace, swdlCACtrlSoftwareDownloadProcessDeviceReadyStatName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessGetBlockStartReTrace2, swdlCACtrlSoftwareDownloadProcessGetBlockStartReName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessGetBlockFinisheTrace, swdlCACtrlSoftwareDownloadProcessGetBlockFinisheName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessGetBlockErrorTrace, swdlCACtrlSoftwareDownloadProcessGetBlockErrorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessWaitForEachDeviTrace2, swdlCACtrlSoftwareDownloadProcessWaitForEachDeviName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessGetBlockProcessTrace, swdlCACtrlSoftwareDownloadProcessGetBlockProcessName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadSendDownloadControlAboTrace, swdlCACtrlSoftwareDownloadSendDownloadControlAboName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadSendDownloadStatusTrace, swdlCACtrlSoftwareDownloadSendDownloadStatusName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadErrorIsShownTrace, swdlCACtrlSoftwareDownloadErrorIsShownName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadReopenFileTrace, swdlCACtrlSoftwareDownloadReopenFileName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadContinueAfterCDErrorTrace, swdlCACtrlSoftwareDownloadContinueAfterCDErrorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadContinueAfterErrorInfoTrace, swdlCACtrlSoftwareDownloadContinueAfterErrorInfoName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadFinishDownloadTrace, swdlCACtrlSoftwareDownloadFinishDownloadName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadCleanupFileProcessingTrace, swdlCACtrlSoftwareDownloadCleanupFileProcessingName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadUpdateMmiAsLastDeviceTrace, swdlCACtrlSoftwareDownloadUpdateMmiAsLastDeviceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadIsOkTrace, swdlCACtrlSoftwareDownloadIsOkName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadSetDownloadActiveStateTrace, swdlCACtrlSoftwareDownloadSetDownloadActiveStateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadGetDownloadActiveStateTrace, swdlCACtrlSoftwareDownloadGetDownloadActiveStateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadAbortDownloadTrace, swdlCACtrlSoftwareDownloadAbortDownloadName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadKeepAliveProcessingTrace, swdlCACtrlSoftwareDownloadKeepAliveProcessingName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadSendUserAcknowledgeTrace, swdlCACtrlSoftwareDownloadSendUserAcknowledgeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessWaitForDelayConTrace, swdlCACtrlSoftwareDownloadProcessWaitForDelayConName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessWaitDuringStartTrace, swdlCACtrlSoftwareDownloadProcessWaitDuringStartName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadProcessTimerDeviceAborTrace, swdlCACtrlSoftwareDownloadProcessTimerDeviceAborName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadWaitForDevicesNotReconTrace, swdlCACtrlSoftwareDownloadWaitForDevicesNotReconName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadWaitForDeadDeviceTrace, swdlCACtrlSoftwareDownloadWaitForDeadDeviceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadAnnounceAndTriggerCritTrace, swdlCACtrlSoftwareDownloadAnnounceAndTriggerCritName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadPrepareStartingApplicaTrace, swdlCACtrlSoftwareDownloadPrepareStartingApplicaName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadContinueDownloadTrace, swdlCACtrlSoftwareDownloadContinueDownloadName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadContinueDownloadWithCoTrace, swdlCACtrlSoftwareDownloadContinueDownloadWithCoName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadSendDownloadControlStaTrace, swdlCACtrlSoftwareDownloadSendDownloadControlStaName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadGetDeviceIDTrace, swdlCACtrlSoftwareDownloadGetDeviceIDName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadSendGetBlockErrorTrace, swdlCACtrlSoftwareDownloadSendGetBlockErrorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadCheckForSucceededStartTrace, swdlCACtrlSoftwareDownloadCheckForSucceededStartName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCACtrlSoftwareDownloadSetDeviceInfoTrace, swdlCACtrlSoftwareDownloadSetDeviceInfoName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadSetDeviceInfoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadCheckForSucceededStartTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadSendGetBlockErrorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadGetDeviceIDTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadSendDownloadControlStaTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadContinueDownloadWithCoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadContinueDownloadTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadPrepareStartingApplicaTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadAnnounceAndTriggerCritTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadWaitForDeadDeviceTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadWaitForDevicesNotReconTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessTimerDeviceAborTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessWaitDuringStartTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessWaitForDelayConTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadSendUserAcknowledgeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadKeepAliveProcessingTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadAbortDownloadTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadGetDownloadActiveStateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadSetDownloadActiveStateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadIsOkTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadUpdateMmiAsLastDeviceTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadCleanupFileProcessingTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadFinishDownloadTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadContinueAfterErrorInfoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadContinueAfterCDErrorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadReopenFileTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadErrorIsShownTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadSendDownloadStatusTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadSendDownloadControlAboTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessGetBlockProcessTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessWaitForEachDeviTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessGetBlockErrorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessGetBlockFinisheTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessGetBlockStartReTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessDeviceReadyStatTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessDownloadStatusSTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessDeviceDescriptiTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessDeviceDescriptiTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadInitAfterStartDownloadTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadStopTimerKeepAliveTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadStopTimersProcessingTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessWaitForDelaySenTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadStopTimeoutTimerTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadContinueNaviDownloadAfTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadContinueDownloadAfterUTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessDeviceFinishedDTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessDeviceSetsDownlTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessNextDeviceTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadSendDownloadModeToNextTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadStartApplicationForNexTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadPrepareSendBroadcastDoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadSendDownloadControlAvaTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessOpenProcessingTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessWaitDownloadDevTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessKeepAliveTimeouTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessWaitForDevicesTTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessOpenTimeoutTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessGetBlockTimeoutTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessOpenErrorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessOpenFinishedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessErrorInfoGetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessErrorInfoSetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessDownloadVersionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessFlashTimeoutStaTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessKeepAliveStartTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessProgressBarSetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessUserInfoSetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessKeepAliveTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessGetBlockTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessGetBlockStartReTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessCloseFileStartRTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessOpenSystemFileSTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessOpenFileStartReTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessErrorInfoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessWaitForRebootTiTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadReportDeadDeviceTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessWaitForEachDeviTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessFlashTimeoutVoiTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessFlashTimeoutTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessProgressBarTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessUserInfoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessCloseFileTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessOpenFileTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadProcessOpenSystemFileTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadStartNaviDownloadTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadStartDownloadTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadStopTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadStartTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadDtorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCACtrlSoftwareDownloadCtorTrace);
}

void initializeSwdlCSWDLDevCtrlProcessTodoList(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlProcessTodoListTrace, swdlCSWDLDevCtrlProcessTodoListName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlTraceTrace, swdlCSWDLDevCtrlTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlProcessHintEventTrace, swdlCSWDLDevCtrlProcessHintEventName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlRequestSetDownloadModeTrace, swdlCSWDLDevCtrlRequestSetDownloadModeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlCheckLoadClientTrace, swdlCSWDLDevCtrlCheckLoadClientName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlSetProgressInfoTrace, swdlCSWDLDevCtrlSetProgressInfoName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlUpdateSingleModuleTrace, swdlCSWDLDevCtrlUpdateSingleModuleName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlPrepareFlashDataTrace, swdlCSWDLDevCtrlPrepareFlashDataName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlProcessEndedTrace, swdlCSWDLDevCtrlProcessEndedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlRequestAbortSwUpdateTrace, swdlCSWDLDevCtrlRequestAbortSwUpdateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlRequestSaveCurrentConfigurationTrace, swdlCSWDLDevCtrlRequestSaveCurrentConfigurationName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlRequestStartEmergencyTrace, swdlCSWDLDevCtrlRequestStartEmergencyName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlRequestStartSwUpdateTrace, swdlCSWDLDevCtrlRequestStartSwUpdateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlRequestSetDeviceInfoTrace, swdlCSWDLDevCtrlRequestSetDeviceInfoName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlRequestSetReleaseTrace, swdlCSWDLDevCtrlRequestSetReleaseName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlRequestSetDlServerTrace, swdlCSWDLDevCtrlRequestSetDlServerName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlLoadSwdlClientsTrace, swdlCSWDLDevCtrlLoadSwdlClientsName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlOnV850BoloModeUpdateTrace, swdlCSWDLDevCtrlOnV850BoloModeUpdateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlOnStateUpdateTrace, swdlCSWDLDevCtrlOnStateUpdateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlProcessJobFinishedEventTrace, swdlCSWDLDevCtrlProcessJobFinishedEventName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlEraseFpgaTrace, swdlCSWDLDevCtrlEraseFpgaName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlProcessEventTimerTrace, swdlCSWDLDevCtrlProcessEventTimerName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlResumeDownloadTrace, swdlCSWDLDevCtrlResumeDownloadName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlRestartFlashDriverTrace, swdlCSWDLDevCtrlRestartFlashDriverName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlReadReleasesTrace, swdlCSWDLDevCtrlReadReleasesName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlStartMostUpdateTrace, swdlCSWDLDevCtrlStartMostUpdateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlIsModuleForFileConnectedTrace, swdlCSWDLDevCtrlIsModuleForFileConnectedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlCheckPersistentIoControllerTrace, swdlCSWDLDevCtrlCheckPersistentIoControllerName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlWaitForDevicesAfterRestartTrace, swdlCSWDLDevCtrlWaitForDevicesAfterRestartName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlSetSelectionForFileTrace, swdlCSWDLDevCtrlSetSelectionForFileName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlOnMostNetworkStateUpdateTrace, swdlCSWDLDevCtrlOnMostNetworkStateUpdateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlReadUpdateFileTrace, swdlCSWDLDevCtrlReadUpdateFileName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlResponseReadBufferTrace, swdlCSWDLDevCtrlResponseReadBufferName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlResponseReadStringTrace, swdlCSWDLDevCtrlResponseReadStringName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlResponseReadIntTrace, swdlCSWDLDevCtrlResponseReadIntName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlResponseInvalidTrace, swdlCSWDLDevCtrlResponseInvalidName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlConnectToDisplayUnitsTrace, swdlCSWDLDevCtrlConnectToDisplayUnitsName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDevCtrlRequestPersistenceInformationTrace, swdlCSWDLDevCtrlRequestPersistenceInformationName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(hBpersistenceSWDLText, hBpersistenceSWDLName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(updateTxtText, updateTxtName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(hBpersistenceSWDLSwdlProductionModeTxtText, hBpersistenceSWDLSwdlProductionModeTxtName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(hBpersistenceSWDLSwdlProductionModeTxtText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(updateTxtText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(hBpersistenceSWDLText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlRequestPersistenceInformationTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlConnectToDisplayUnitsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlResponseInvalidTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlResponseReadIntTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlResponseReadStringTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlResponseReadBufferTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlReadUpdateFileTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlOnMostNetworkStateUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlSetSelectionForFileTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlWaitForDevicesAfterRestartTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlCheckPersistentIoControllerTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlIsModuleForFileConnectedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlStartMostUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlReadReleasesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlRestartFlashDriverTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlResumeDownloadTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlProcessEventTimerTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlEraseFpgaTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlProcessJobFinishedEventTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlOnStateUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlOnV850BoloModeUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlLoadSwdlClientsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlRequestSetDlServerTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlRequestSetReleaseTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlRequestSetDeviceInfoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlRequestStartSwUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlRequestStartEmergencyTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlRequestSaveCurrentConfigurationTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlRequestAbortSwUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlProcessEndedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlPrepareFlashDataTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlUpdateSingleModuleTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlSetProgressInfoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlCheckLoadClientTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlRequestSetDownloadModeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlProcessHintEventTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlTraceTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDevCtrlProcessTodoListTrace);
}

void initializeOnoffCOnOffDevCtrlProcessTimerEvent(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlProcessTimerEventTrace, onoffCOnOffDevCtrlProcessTimerEventName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlProcessIPCEventTrace, onoffCOnOffDevCtrlProcessIPCEventName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlHandleFinalShutdownChangeTrace, onoffCOnOffDevCtrlHandleFinalShutdownChangeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlHandleKeyboardChangeTrace, onoffCOnOffDevCtrlHandleKeyboardChangeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlHandleSpecialmodeChangeTrace, onoffCOnOffDevCtrlHandleSpecialmodeChangeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlHandleTerminalStatusChangeTrace, onoffCOnOffDevCtrlHandleTerminalStatusChangeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlHandleMostLightStatusChangeTrace, onoffCOnOffDevCtrlHandleMostLightStatusChangeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlHandleShutDownRequestChangeTrace, onoffCOnOffDevCtrlHandleShutDownRequestChangeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlHandleStatusBoardVoltageChangeTrace, onoffCOnOffDevCtrlHandleStatusBoardVoltageChangeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlHandleMostShutDownStateChangeTrace, onoffCOnOffDevCtrlHandleMostShutDownStateChangeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlHandleLogFileEventChangeTrace, onoffCOnOffDevCtrlHandleLogFileEventChangeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestRequestOffTrace, onoffCOnOffDevCtrlRequestRequestOffName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlSendIPCDataTrace, onoffCOnOffDevCtrlSendIPCDataName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestDisplayOnTrace, onoffCOnOffDevCtrlRequestDisplayOnName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestResetTrace, onoffCOnOffDevCtrlRequestResetName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestSendResetTrace, onoffCOnOffDevCtrlRequestSendResetName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestRestartFromOffTrace, onoffCOnOffDevCtrlRequestRestartFromOffName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestSetSystemStateTrace, onoffCOnOffDevCtrlRequestSetSystemStateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestSetMMIStateTrace, onoffCOnOffDevCtrlRequestSetMMIStateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestSetMostShutDownStateTrace, onoffCOnOffDevCtrlRequestSetMostShutDownStateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestSetBiosCtrlModeResultTrace, onoffCOnOffDevCtrlRequestSetBiosCtrlModeResultName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestCriticalUnlockTrace, onoffCOnOffDevCtrlRequestCriticalUnlockName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestShutdownMostTrace, onoffCOnOffDevCtrlRequestShutdownMostName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestRestartMostTrace, onoffCOnOffDevCtrlRequestRestartMostName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestSetSWDLModeTrace, onoffCOnOffDevCtrlRequestSetSWDLModeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestSetCustomerDownloadModeTrace, onoffCOnOffDevCtrlRequestSetCustomerDownloadModeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestSetTransportModeTrace, onoffCOnOffDevCtrlRequestSetTransportModeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestSetQCriticalModeTrace, onoffCOnOffDevCtrlRequestSetQCriticalModeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestSetCriticalShutdownInPrTrace, onoffCOnOffDevCtrlRequestSetCriticalShutdownInPrName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestBEMShutDownTrace, onoffCOnOffDevCtrlRequestBEMShutDownName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestTemprShutDownTrace, onoffCOnOffDevCtrlRequestTemprShutDownName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestTerminateIOCCommunicatiTrace, onoffCOnOffDevCtrlRequestTerminateIOCCommunicatiName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestFinalSystemShutdownTrace, onoffCOnOffDevCtrlRequestFinalSystemShutdownName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestSetEjectHandlingByIOCTrace, onoffCOnOffDevCtrlRequestSetEjectHandlingByIOCName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestEnableSystemWatchdogShuTrace, onoffCOnOffDevCtrlRequestEnableSystemWatchdogShuName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestSetShutdownReasonTrace, onoffCOnOffDevCtrlRequestSetShutdownReasonName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlFlushIRCFilesTrace, onoffCOnOffDevCtrlFlushIRCFilesName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(onoffCOnOffDevCtrlRequestSetSystemWatchdogValueTrace, onoffCOnOffDevCtrlRequestSetSystemWatchdogValueName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestSetSystemWatchdogValueTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlFlushIRCFilesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestSetShutdownReasonTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestEnableSystemWatchdogShuTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestSetEjectHandlingByIOCTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestFinalSystemShutdownTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestTerminateIOCCommunicatiTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestTemprShutDownTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestBEMShutDownTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestSetCriticalShutdownInPrTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestSetQCriticalModeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestSetTransportModeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestSetCustomerDownloadModeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestSetSWDLModeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestRestartMostTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestShutdownMostTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestCriticalUnlockTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestSetBiosCtrlModeResultTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestSetMostShutDownStateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestSetMMIStateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestSetSystemStateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestRestartFromOffTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestSendResetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestResetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestDisplayOnTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlSendIPCDataTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlRequestRequestOffTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlHandleLogFileEventChangeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlHandleMostShutDownStateChangeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlHandleStatusBoardVoltageChangeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlHandleShutDownRequestChangeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlHandleMostLightStatusChangeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlHandleTerminalStatusChangeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlHandleSpecialmodeChangeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlHandleKeyboardChangeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlHandleFinalShutdownChangeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlProcessIPCEventTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(onoffCOnOffDevCtrlProcessTimerEventTrace);
}

void initializeSwdlCASWDLDigitalRightsManagerCASWDLDigitalRight(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerCASWDLDigitalRightTrace, swdlCASWDLDigitalRightsManagerCASWDLDigitalRightName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerDtorCASWDLDigitalRTrace, swdlCASWDLDigitalRightsManagerDtorCASWDLDigitalRName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerUpdateSwEnablingTrace, swdlCASWDLDigitalRightsManagerUpdateSwEnablingName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerProcessEventTrace, swdlCASWDLDigitalRightsManagerProcessEventName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerProcessEventTimerTrace, swdlCASWDLDigitalRightsManagerProcessEventTimerName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerReportCachedDRTrace, swdlCASWDLDigitalRightsManagerReportCachedDRName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerUpdateCacheTrace, swdlCASWDLDigitalRightsManagerUpdateCacheName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerReportActualDRTrace, swdlCASWDLDigitalRightsManagerReportActualDRName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerStartThreadTrace, swdlCASWDLDigitalRightsManagerStartThreadName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerReportIllegalSwIdsTrace, swdlCASWDLDigitalRightsManagerReportIllegalSwIdsName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerReportStatusOfSwIdTrace, swdlCASWDLDigitalRightsManagerReportStatusOfSwIdName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerCheckSingleFscTrace, swdlCASWDLDigitalRightsManagerCheckSingleFscName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerVisitIllegalDirectTrace, swdlCASWDLDigitalRightsManagerVisitIllegalDirectName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerVisitLegalDirectorTrace, swdlCASWDLDigitalRightsManagerVisitLegalDirectorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsManagerSetStatusAppTrace, swdlCASWDLDigitalRightsManagerSetStatusAppName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerSetStatusAppTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerVisitLegalDirectorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerVisitIllegalDirectTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerCheckSingleFscTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerReportStatusOfSwIdTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerReportIllegalSwIdsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerStartThreadTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerReportActualDRTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerUpdateCacheTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerReportCachedDRTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerProcessEventTimerTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerProcessEventTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerUpdateSwEnablingTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerDtorCASWDLDigitalRTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsManagerCASWDLDigitalRightTrace);
}

void initializeSwdlCASWDLDigitalRightsThreadCASWDLDigitalRights(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsThreadCASWDLDigitalRightsTrace, swdlCASWDLDigitalRightsThreadCASWDLDigitalRightsName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsThreadDtorCASWDLDigitalRiTrace, swdlCASWDLDigitalRightsThreadDtorCASWDLDigitalRiName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsThreadExecuteTrace, swdlCASWDLDigitalRightsThreadExecuteName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsThreadCheckDigitalRightTrace, swdlCASWDLDigitalRightsThreadCheckDigitalRightName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsThreadMoveToIllegalTrace, swdlCASWDLDigitalRightsThreadMoveToIllegalName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsThreadRemoveIllegalTrace, swdlCASWDLDigitalRightsThreadRemoveIllegalName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsThreadCreateAndSendCASWDLTrace, swdlCASWDLDigitalRightsThreadCreateAndSendCASWDLName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLDigitalRightsThreadCreateAndSendCASWDLTrace2, swdlCASWDLDigitalRightsThreadCreateAndSendCASWDLName2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsThreadCreateAndSendCASWDLTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsThreadCreateAndSendCASWDLTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsThreadRemoveIllegalTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsThreadMoveToIllegalTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsThreadCheckDigitalRightTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsThreadExecuteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsThreadDtorCASWDLDigitalRiTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLDigitalRightsThreadCASWDLDigitalRightsTrace);
}

void initializeSwdlCASWDLProcessFileAccessEventCtor(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLProcessFileAccessEventCtorTrace, swdlCASWDLProcessFileAccessEventCtorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLProcessFileAccessEventDtorTrace, swdlCASWDLProcessFileAccessEventDtorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLProcessFileAccessEventProcessEventTrace, swdlCASWDLProcessFileAccessEventProcessEventName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLProcessFileAccessEventSetWaitForThreadTrace, swdlCASWDLProcessFileAccessEventSetWaitForThreadName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLProcessFileAccessEventSetWaitForThreadTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLProcessFileAccessEventProcessEventTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLProcessFileAccessEventDtorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLProcessFileAccessEventCtorTrace);
}

void initializeSwdlCASWDLImageManagerCtor(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLImageManagerCtorTrace, swdlCASWDLImageManagerCtorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLImageManagerDtorTrace, swdlCASWDLImageManagerDtorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLImageManagerEraseOrphanedImageHeadersTrace, swdlCASWDLImageManagerEraseOrphanedImageHeadersName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLImageManagerCheckConsistencyTrace, swdlCASWDLImageManagerCheckConsistencyName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLImageManagerIsNewEmergencyIfsOverwritiTrace, swdlCASWDLImageManagerIsNewEmergencyIfsOverwritiName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLImageManagerIsEmergencyAppOkTrace, swdlCASWDLImageManagerIsEmergencyAppOkName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLImageManagerIsAppOkTrace, swdlCASWDLImageManagerIsAppOkName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLImageManagerIsImageRemovedTrace, swdlCASWDLImageManagerIsImageRemovedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLImageManagerIsImageMovedTrace, swdlCASWDLImageManagerIsImageMovedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLImageManagerRemoveHeaderTrace, swdlCASWDLImageManagerRemoveHeaderName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLImageManagerCheckIfOverwrittenImagesArTrace, swdlCASWDLImageManagerCheckIfOverwrittenImagesArName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLImageManagerAreImagesOverlappingTrace, swdlCASWDLImageManagerAreImagesOverlappingName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLImageManagerIsImageUpdatedTrace, swdlCASWDLImageManagerIsImageUpdatedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLImageManagerGetOldIfsRootTrace, swdlCASWDLImageManagerGetOldIfsRootName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLImageManagerGetOldIfsRootTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLImageManagerIsImageUpdatedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLImageManagerAreImagesOverlappingTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLImageManagerCheckIfOverwrittenImagesArTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLImageManagerRemoveHeaderTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLImageManagerIsImageMovedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLImageManagerIsImageRemovedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLImageManagerIsAppOkTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLImageManagerIsEmergencyAppOkTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLImageManagerIsNewEmergencyIfsOverwritiTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLImageManagerCheckConsistencyTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLImageManagerEraseOrphanedImageHeadersTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLImageManagerDtorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLImageManagerCtorTrace);
}

void initializeSwdlCSWDLITCtor(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLITCtorTrace, swdlCSWDLITCtorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLITOnHardwareStatusUpdateTrace, swdlCSWDLITOnHardwareStatusUpdateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLITProcessEventTrace, swdlCSWDLITProcessEventName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLITProcessEventTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLITOnHardwareStatusUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLITCtorTrace);
}

void initializeSwdlCSwdlDvdProcessEventTimer(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSwdlDvdProcessEventTimerTrace, swdlCSwdlDvdProcessEventTimerName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSwdlDvdResponseInitTrace, swdlCSwdlDvdResponseInitName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSwdlDvdResponseDriveInfoTrace, swdlCSwdlDvdResponseDriveInfoName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSwdlDvdResponseDriveInfoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSwdlDvdResponseInitTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSwdlDvdProcessEventTimerTrace);
}

void initializeSwdlCSPSwdlDevCtrlCOMProxyProcessNotify(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPSwdlDevCtrlCOMProxyProcessNotifyTrace, swdlCSPSwdlDevCtrlCOMProxyProcessNotifyName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPSwdlDevCtrlCOMProxyProcessRequestTrace, swdlCSPSwdlDevCtrlCOMProxyProcessRequestName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPSwdlDevCtrlCOMProxyGetInterfaceVersionTrace, swdlCSPSwdlDevCtrlCOMProxyGetInterfaceVersionName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPSwdlDevCtrlCOMProxyGetInterfaceVersionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPSwdlDevCtrlCOMProxyProcessRequestTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPSwdlDevCtrlCOMProxyProcessNotifyTrace);
}

void initializeSwdlCSPHSwdlLoggingCOMProxyProcessNotify(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlLoggingCOMProxyProcessNotifyTrace, swdlCSPHSwdlLoggingCOMProxyProcessNotifyName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlLoggingCOMProxyProcessRequestTrace, swdlCSPHSwdlLoggingCOMProxyProcessRequestName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlLoggingCOMProxyGetInterfaceVersionTrace, swdlCSPHSwdlLoggingCOMProxyGetInterfaceVersionName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlLoggingCOMProxyGetInterfaceVersionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlLoggingCOMProxyProcessRequestTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlLoggingCOMProxyProcessNotifyTrace);
}

void initializeSwdlCSPHSwdlSelectionCOMProxyProcessNotify(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlSelectionCOMProxyProcessNotifyTrace, swdlCSPHSwdlSelectionCOMProxyProcessNotifyName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlSelectionCOMProxyProcessRequestTrace, swdlCSPHSwdlSelectionCOMProxyProcessRequestName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlSelectionCOMProxyGetInterfaceVersionTrace, swdlCSPHSwdlSelectionCOMProxyGetInterfaceVersionName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlSelectionCOMProxyGetInterfaceVersionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlSelectionCOMProxyProcessRequestTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlSelectionCOMProxyProcessNotifyTrace);
}

void initializeSwdlCSPHSwdlProgressCOMProxyProcessNotify(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlProgressCOMProxyProcessNotifyTrace, swdlCSPHSwdlProgressCOMProxyProcessNotifyName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlProgressCOMProxyProcessRequestTrace, swdlCSPHSwdlProgressCOMProxyProcessRequestName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlProgressCOMProxyGetInterfaceVersionTrace, swdlCSPHSwdlProgressCOMProxyGetInterfaceVersionName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlProgressCOMProxyGetInterfaceVersionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlProgressCOMProxyProcessRequestTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlProgressCOMProxyProcessNotifyTrace);
}

void initializeSwdlCSPHSwdlDeviceInfoCOMProxyProcessNotify(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlDeviceInfoCOMProxyProcessNotifyTrace, swdlCSPHSwdlDeviceInfoCOMProxyProcessNotifyName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlDeviceInfoCOMProxyProcessRequestTrace, swdlCSPHSwdlDeviceInfoCOMProxyProcessRequestName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSPHSwdlDeviceInfoCOMProxyGetInterfaceVersioTrace, swdlCSPHSwdlDeviceInfoCOMProxyGetInterfaceVersioName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlDeviceInfoCOMProxyGetInterfaceVersioTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlDeviceInfoCOMProxyProcessRequestTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSPHSwdlDeviceInfoCOMProxyProcessNotifyTrace);
}

void initializeSwdlCASWDLStartAppListUnfinishedDLCtor(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLCtorTrace, swdlCASWDLStartAppListUnfinishedDLCtorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLDtorTrace, swdlCASWDLStartAppListUnfinishedDLDtorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLStartTrace, swdlCASWDLStartAppListUnfinishedDLStartName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLStopTrace, swdlCASWDLStartAppListUnfinishedDLStopName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLStopAllWorkTrace, swdlCASWDLStartAppListUnfinishedDLStopAllWorkName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLAddEntryTrace, swdlCASWDLStartAppListUnfinishedDLAddEntryName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLAddToTodoListTrace, swdlCASWDLStartAppListUnfinishedDLAddToTodoListName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLCheckForNewValTrace, swdlCASWDLStartAppListUnfinishedDLCheckForNewValName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLProcessNextDevTrace, swdlCASWDLStartAppListUnfinishedDLProcessNextDevName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLAddToDoneListTrace, swdlCASWDLStartAppListUnfinishedDLAddToDoneListName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLFindEntryInTodTrace, swdlCASWDLStartAppListUnfinishedDLFindEntryInTodName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLProcessNextTriTrace, swdlCASWDLStartAppListUnfinishedDLProcessNextTriName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLProcessTimerTrace, swdlCASWDLStartAppListUnfinishedDLProcessTimerName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLIsDeviceInDoneTrace, swdlCASWDLStartAppListUnfinishedDLIsDeviceInDoneName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLIsDeviceInTodoTrace, swdlCASWDLStartAppListUnfinishedDLIsDeviceInTodoName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListUnfinishedDLRemoveDeviceFrTrace, swdlCASWDLStartAppListUnfinishedDLRemoveDeviceFrName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLRemoveDeviceFrTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLIsDeviceInTodoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLIsDeviceInDoneTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLProcessTimerTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLProcessNextTriTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLFindEntryInTodTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLAddToDoneListTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLProcessNextDevTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLCheckForNewValTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLAddToTodoListTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLAddEntryTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLStopAllWorkTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLStopTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLStartTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLDtorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListUnfinishedDLCtorTrace);
}

void initializeSwdlCASWDLStartAppListGetStatus(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListGetStatusTrace, swdlCASWDLStartAppListGetStatusName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListSearchUnavailableEntriesTrace, swdlCASWDLStartAppListSearchUnavailableEntriesName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListCheckForUnavailableDeviceITrace, swdlCASWDLStartAppListCheckForUnavailableDeviceIName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListCASWDLStartAppListTrace, swdlCASWDLStartAppListCASWDLStartAppListName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListDtorCASWDLStartAppListTrace, swdlCASWDLStartAppListDtorCASWDLStartAppListName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListInitListTrace, swdlCASWDLStartAppListInitListName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListResetStartFlagTrace, swdlCASWDLStartAppListResetStartFlagName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListGetNextEntryTrace, swdlCASWDLStartAppListGetNextEntryName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListDestroyListTrace, swdlCASWDLStartAppListDestroyListName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListGetCurrentEntryTrace, swdlCASWDLStartAppListGetCurrentEntryName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListCheckAllDevicesStartedTrace, swdlCASWDLStartAppListCheckAllDevicesStartedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListIsStartingAnotherDevicePosTrace, swdlCASWDLStartAppListIsStartingAnotherDevicePosName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLStartAppListSearchAvailableEntriesTrace, swdlCASWDLStartAppListSearchAvailableEntriesName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListSearchAvailableEntriesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListIsStartingAnotherDevicePosTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListCheckAllDevicesStartedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListGetCurrentEntryTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListDestroyListTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListGetNextEntryTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListResetStartFlagTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListInitListTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListDtorCASWDLStartAppListTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListCASWDLStartAppListTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListCheckForUnavailableDeviceITrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListSearchUnavailableEntriesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLStartAppListGetStatusTrace);
}

void initializeSwdlCASWDLManagerStatesGetGeneralState(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLManagerStatesGetGeneralStateTrace, swdlCASWDLManagerStatesGetGeneralStateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLManagerStatesSetStateTrace, swdlCASWDLManagerStatesSetStateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLManagerStatesSetStateForAllDevicesTrace, swdlCASWDLManagerStatesSetStateForAllDevicesName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLManagerStatesSetStateForNotActiveDevicTrace, swdlCASWDLManagerStatesSetStateForNotActiveDevicName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLManagerStatesHasNoDeviceStateTrace, swdlCASWDLManagerStatesHasNoDeviceStateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLManagerStatesIsAnyDeviceActiveTrace, swdlCASWDLManagerStatesIsAnyDeviceActiveName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLManagerStatesSetGeneralStateTrace, swdlCASWDLManagerStatesSetGeneralStateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLManagerStatesDumpStatesTrace, swdlCASWDLManagerStatesDumpStatesName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLManagerStatesDumpStatesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLManagerStatesSetGeneralStateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLManagerStatesIsAnyDeviceActiveTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLManagerStatesHasNoDeviceStateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLManagerStatesSetStateForNotActiveDevicTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLManagerStatesSetStateForAllDevicesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLManagerStatesSetStateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLManagerStatesGetGeneralStateTrace);
}

void initializeSwdlCSWDLIocClientProcessJobFinishedEvent(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLIocClientProcessJobFinishedEventTrace, swdlCSWDLIocClientProcessJobFinishedEventName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLIocClientOnRebootingTrace, swdlCSWDLIocClientOnRebootingName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLIocClientOnBlockExReceivedTrace, swdlCSWDLIocClientOnBlockExReceivedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLIocClientGetVersionTrace, swdlCSWDLIocClientGetVersionName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLIocClientGetVersionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLIocClientOnBlockExReceivedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLIocClientOnRebootingTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLIocClientProcessJobFinishedEventTrace);
}

void initializeSwdlCSWDLDisplayClientProcessJobFinishedEvent(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDisplayClientProcessJobFinishedEventTrace, swdlCSWDLDisplayClientProcessJobFinishedEventName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDisplayClientOnSystemFileOpenedTrace, swdlCSWDLDisplayClientOnSystemFileOpenedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDisplayClientOnBlockExReceivedTrace, swdlCSWDLDisplayClientOnBlockExReceivedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDisplayClientOnDownloadStateUpdateTrace, swdlCSWDLDisplayClientOnDownloadStateUpdateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDisplayClientOnReceivedDeviceDescriptioTrace, swdlCSWDLDisplayClientOnReceivedDeviceDescriptioName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDisplayClientOnFileClosedTrace, swdlCSWDLDisplayClientOnFileClosedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDisplayClientTriggerUpdateTrace, swdlCSWDLDisplayClientTriggerUpdateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDisplayClientOnStartApplicationTrace, swdlCSWDLDisplayClientOnStartApplicationName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDisplayClientGetCurrentModuleNumberTrace, swdlCSWDLDisplayClientGetCurrentModuleNumberName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDisplayClientGetModuleIndexTrace, swdlCSWDLDisplayClientGetModuleIndexName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDisplayClientUpdateFinishedModuleTrace, swdlCSWDLDisplayClientUpdateFinishedModuleName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDisplayClientGetDisplaySelectionTrace, swdlCSWDLDisplayClientGetDisplaySelectionName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSWDLDisplayClientOnDisconnectedTrace, swdlCSWDLDisplayClientOnDisconnectedName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDisplayClientOnDisconnectedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDisplayClientGetDisplaySelectionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDisplayClientUpdateFinishedModuleTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDisplayClientGetModuleIndexTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDisplayClientGetCurrentModuleNumberTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDisplayClientOnStartApplicationTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDisplayClientTriggerUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDisplayClientOnFileClosedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDisplayClientOnReceivedDeviceDescriptioTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDisplayClientOnDownloadStateUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDisplayClientOnBlockExReceivedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDisplayClientOnSystemFileOpenedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSWDLDisplayClientProcessJobFinishedEventTrace);
}

void initializeSwdlCASWDLMostSystemAdapterTargetSetSystemState(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLMostSystemAdapterTargetSetSystemStateTrace, swdlCASWDLMostSystemAdapterTargetSetSystemStateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLMostSystemAdapterTargetGenerateCriticaTrace, swdlCASWDLMostSystemAdapterTargetGenerateCriticaName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLMostSystemAdapterTargetGenerateCriticaTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLMostSystemAdapterTargetSetSystemStateTrace);
}

void initializeSwdlCASWDLUpdateImagesProcessEnded(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLUpdateImagesProcessEndedTrace, swdlCASWDLUpdateImagesProcessEndedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLUpdateImagesPrepareFlashDataTrace, swdlCASWDLUpdateImagesPrepareFlashDataName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLUpdateImagesProcessTodoListTrace, swdlCASWDLUpdateImagesProcessTodoListName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLUpdateImagesEraseFpgaInitialTrace, swdlCASWDLUpdateImagesEraseFpgaInitialName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLUpdateImagesContinueAfterErasedFpgaIniTrace, swdlCASWDLUpdateImagesContinueAfterErasedFpgaIniName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLUpdateImagesUpdateFpgaTrace, swdlCASWDLUpdateImagesUpdateFpgaName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLUpdateImagesUpdateSingleModuleTrace, swdlCASWDLUpdateImagesUpdateSingleModuleName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLUpdateImagesRestartFlashDriverTrace, swdlCASWDLUpdateImagesRestartFlashDriverName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLUpdateImagesSetProgressInfoTrace, swdlCASWDLUpdateImagesSetProgressInfoName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLUpdateImagesAddImageTodoTrace, swdlCASWDLUpdateImagesAddImageTodoName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLUpdateImagesSetNextUpdateStateTrace, swdlCASWDLUpdateImagesSetNextUpdateStateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLUpdateImagesIsEmergencyIfsTodoTrace, swdlCASWDLUpdateImagesIsEmergencyIfsTodoName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLUpdateImagesTraceTrace, swdlCASWDLUpdateImagesTraceName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLUpdateImagesTraceTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLUpdateImagesIsEmergencyIfsTodoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLUpdateImagesSetNextUpdateStateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLUpdateImagesAddImageTodoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLUpdateImagesSetProgressInfoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLUpdateImagesRestartFlashDriverTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLUpdateImagesUpdateSingleModuleTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLUpdateImagesUpdateFpgaTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLUpdateImagesContinueAfterErasedFpgaIniTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLUpdateImagesEraseFpgaInitialTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLUpdateImagesProcessTodoListTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLUpdateImagesPrepareFlashDataTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLUpdateImagesProcessEndedTrace);
}

void initializeSwdlGProgressCtrlCtor(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlGProgressCtrlCtorTrace, swdlGProgressCtrlCtorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlGProgressCtrlProcessEventTrace, swdlGProgressCtrlProcessEventName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlGProgressCtrlProcessEventTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlGProgressCtrlCtorTrace);
}

void initializeSwdlCSwdlFlashWorkerExecute(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSwdlFlashWorkerExecuteTrace, swdlCSwdlFlashWorkerExecuteName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSwdlFlashWorkerEraseFlashTrace, swdlCSwdlFlashWorkerEraseFlashName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSwdlFlashWorkerProgramFlashTrace, swdlCSwdlFlashWorkerProgramFlashName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSwdlFlashWorkerVerifyFlashTrace, swdlCSwdlFlashWorkerVerifyFlashName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSwdlFlashWorkerWriteSignatureTrace, swdlCSwdlFlashWorkerWriteSignatureName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSwdlFlashWorkerCalcCrc32Trace, swdlCSwdlFlashWorkerCalcCrc32Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCSwdlFlashWorkerProcessEndTrace, swdlCSwdlFlashWorkerProcessEndName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSwdlFlashWorkerProcessEndTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSwdlFlashWorkerCalcCrc32Trace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSwdlFlashWorkerWriteSignatureTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSwdlFlashWorkerVerifyFlashTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSwdlFlashWorkerProgramFlashTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSwdlFlashWorkerEraseFlashTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCSwdlFlashWorkerExecuteTrace);
}

void initializeSwdlGSwdlProgressBaseConstructor(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlGSwdlProgressBaseConstructorTrace, swdlGSwdlProgressBaseConstructorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlGSwdlProgressBaseBeginTrace, swdlGSwdlProgressBaseBeginName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlGSwdlProgressBaseFinishTrace, swdlGSwdlProgressBaseFinishName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlGSwdlProgressBaseProgressTrace, swdlGSwdlProgressBaseProgressName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlGSwdlProgressBaseProgressTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlGSwdlProgressBaseFinishTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlGSwdlProgressBaseBeginTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlGSwdlProgressBaseConstructorTrace);
}

void initializeSwdlCAProcessTableHelperPidTo(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCAProcessTableHelperPidToTrace, swdlCAProcessTableHelperPidToName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCAProcessTableHelperNameToTrace, swdlCAProcessTableHelperNameToName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCAProcessTableHelperNameToTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCAProcessTableHelperPidToTrace);
}

void initializeSwdlSWDLMountHelperMount(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlSWDLMountHelperMountTrace, swdlSWDLMountHelperMountName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlSWDLMountHelperReMountTrace, swdlSWDLMountHelperReMountName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlSWDLMountHelperUnMountTrace, swdlSWDLMountHelperUnMountName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlSWDLMountHelperUnMountTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlSWDLMountHelperReMountTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlSWDLMountHelperMountTrace);
}

void initializeSwdlCASWDLFlashInicStartUpdate(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLFlashInicStartUpdateTrace, swdlCASWDLFlashInicStartUpdateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLFlashInicStopUpdateTrace, swdlCASWDLFlashInicStopUpdateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(swdlCASWDLFlashInicProcessEventTrace, swdlCASWDLFlashInicProcessEventName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLFlashInicProcessEventTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLFlashInicStopUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(swdlCASWDLFlashInicStartUpdateTrace);
}
