/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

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

void initializeSwdlCASWDLCurrentDevicesDumpIds(int initialize, int priority) __asm__("FUN_08668c8c");

void initializeSwdlCSWDLITCtor(int initialize, int priority) __asm__("FUN_086afa44");
void initializeSwdlCSwdlDvdProcessEventTimer(int initialize, int priority) __asm__("FUN_086b1268");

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
