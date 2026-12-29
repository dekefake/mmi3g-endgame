/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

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

void initializeSwdlCSWDLDevCtrlSelectionTrace(int initialize, int priority) __asm__("FUN_0861c64c");

void initializeSwdlCASWDLCurrentDevicesDumpIds(int initialize, int priority) __asm__("FUN_08668c8c");
void initializeSwdlCSWDLDevCtrlProgressProcessHintEvent(int initialize, int priority) __asm__("FUN_086218b8");

void initializeSwdlCSWDLDevCtrlProcessTodoList(int initialize, int priority) __asm__("FUN_0862c988");

void initializeSwdlCASWDLDigitalRightsThreadCASWDLDigitalRights(int initialize, int priority) __asm__("FUN_0869eb38");

void initializeSwdlCSWDLITCtor(int initialize, int priority) __asm__("FUN_086afa44");
void initializeSwdlCSwdlDvdProcessEventTimer(int initialize, int priority) __asm__("FUN_086b1268");

void initializeSwdlCSwdlFlashWorkerExecute(int initialize, int priority) __asm__("FUN_086ebfb8");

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
