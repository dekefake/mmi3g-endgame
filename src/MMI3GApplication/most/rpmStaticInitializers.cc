/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CInterfaceVersion s_CSyncSourceResourceDescriptorPrintDescriptioVersion __asm__("d_09d7d8b8");
extern const CInterfaceVersion s_CSyncSourceResourceDescriptorPrintDescriptioVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CSyncSourceResourceDescriptorPrintDescriptioTrace __asm__("d_09d7d8ac");
extern const char s_CSyncSourceResourceDescriptorPrintDescriptioTraceName[] __asm__("s_0997d718");
void initializeCSyncSourceResourceDescriptorPrintDescriptioStatics(int initialize, int priority) __asm__("FUN_09033ad0");

void initializeCSyncSourceResourceDescriptorPrintDescriptioStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CSyncSourceResourceDescriptorPrintDescriptioVersion, s_CSyncSourceResourceDescriptorPrintDescriptioVersionInit);
    if (int c = g)
        construct(s_CSyncSourceResourceDescriptorPrintDescriptioTrace, s_CSyncSourceResourceDescriptorPrintDescriptioTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CSyncSourceResourceDescriptorPrintDescriptioTrace);
    if (int c = g)
        destroy(s_CSyncSourceResourceDescriptorPrintDescriptioVersion);
}

extern CInterfaceVersion s_CGSyncSourceSRMCGSyncSourceSRMVersion __asm__("d_09d7d8cc");
extern const CInterfaceVersion s_CGSyncSourceSRMCGSyncSourceSRMVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CGSyncSourceSRMCGSyncSourceSRMTrace __asm__("d_09d7d8c0");
extern const char s_CGSyncSourceSRMCGSyncSourceSRMTraceName[] __asm__("s_0997ead4");
void initializeCGSyncSourceSRMCGSyncSourceSRMStatics(int initialize, int priority) __asm__("FUN_0903692c");

void initializeCGSyncSourceSRMCGSyncSourceSRMStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGSyncSourceSRMCGSyncSourceSRMVersion, s_CGSyncSourceSRMCGSyncSourceSRMVersionInit);
    if (int c = g)
        construct(s_CGSyncSourceSRMCGSyncSourceSRMTrace, s_CGSyncSourceSRMCGSyncSourceSRMTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGSyncSourceSRMCGSyncSourceSRMTrace);
    if (int c = g)
        destroy(s_CGSyncSourceSRMCGSyncSourceSRMVersion);
}

extern CInterfaceVersion s_CSyncChannelResourceInfoCSyncChannelResourceVersion __asm__("d_09d7d8e0");
extern const CInterfaceVersion s_CSyncChannelResourceInfoCSyncChannelResourceVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CSyncChannelResourceInfoCSyncChannelResourceTrace __asm__("d_09d7d8d4");
extern const char s_CSyncChannelResourceInfoCSyncChannelResourceTraceName[] __asm__("s_0997ebec");
void initializeCSyncChannelResourceInfoCSyncChannelResourceStatics(int initialize, int priority) __asm__("FUN_09036b3c");

void initializeCSyncChannelResourceInfoCSyncChannelResourceStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CSyncChannelResourceInfoCSyncChannelResourceVersion, s_CSyncChannelResourceInfoCSyncChannelResourceVersionInit);
    if (int c = g)
        construct(s_CSyncChannelResourceInfoCSyncChannelResourceTrace, s_CSyncChannelResourceInfoCSyncChannelResourceTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CSyncChannelResourceInfoCSyncChannelResourceTrace);
    if (int c = g)
        destroy(s_CSyncChannelResourceInfoCSyncChannelResourceVersion);
}

extern CInterfaceVersion s_CSyncChannelResourceDescriptorPrintDescriptiVersion __asm__("d_09d7d8f4");
extern const CInterfaceVersion s_CSyncChannelResourceDescriptorPrintDescriptiVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CSyncChannelResourceDescriptorPrintDescriptiTrace __asm__("d_09d7d8e8");
extern const char s_CSyncChannelResourceDescriptorPrintDescriptiTraceName[] __asm__("s_0997edf8");
void initializeCSyncChannelResourceDescriptorPrintDescriptiStatics(int initialize, int priority) __asm__("FUN_09036d9c");

void initializeCSyncChannelResourceDescriptorPrintDescriptiStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CSyncChannelResourceDescriptorPrintDescriptiVersion, s_CSyncChannelResourceDescriptorPrintDescriptiVersionInit);
    if (int c = g)
        construct(s_CSyncChannelResourceDescriptorPrintDescriptiTrace, s_CSyncChannelResourceDescriptorPrintDescriptiTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CSyncChannelResourceDescriptorPrintDescriptiTrace);
    if (int c = g)
        destroy(s_CSyncChannelResourceDescriptorPrintDescriptiVersion);
}

extern CInterfaceVersion s_CSyncChannelSRMCSyncChannelSRMVersion __asm__("d_09d7d908");
extern const CInterfaceVersion s_CSyncChannelSRMCSyncChannelSRMVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CSyncChannelSRMCSyncChannelSRMTrace __asm__("d_09d7d8fc");
extern const char s_CSyncChannelSRMCSyncChannelSRMTraceName[] __asm__("s_0997f194");
void initializeCSyncChannelSRMCSyncChannelSRMStatics(int initialize, int priority) __asm__("FUN_09036e68");

void initializeCSyncChannelSRMCSyncChannelSRMStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CSyncChannelSRMCSyncChannelSRMVersion, s_CSyncChannelSRMCSyncChannelSRMVersionInit);
    if (int c = g)
        construct(s_CSyncChannelSRMCSyncChannelSRMTrace, s_CSyncChannelSRMCSyncChannelSRMTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CSyncChannelSRMCSyncChannelSRMTrace);
    if (int c = g)
        destroy(s_CSyncChannelSRMCSyncChannelSRMVersion);
}

extern CInterfaceVersion s_CGSyncSinkSRMCGSyncSinkSRMVersion __asm__("d_09d7d920");
extern const CInterfaceVersion s_CGSyncSinkSRMCGSyncSinkSRMVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CGSyncSinkSRMCGSyncSinkSRMTrace __asm__("d_09d7d914");
extern const char s_CGSyncSinkSRMCGSyncSinkSRMTraceName[] __asm__("s_0997f82c");
void initializeCGSyncSinkSRMCGSyncSinkSRMStatics(int initialize, int priority) __asm__("FUN_090388e4");

void initializeCGSyncSinkSRMCGSyncSinkSRMStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGSyncSinkSRMCGSyncSinkSRMVersion, s_CGSyncSinkSRMCGSyncSinkSRMVersionInit);
    if (int c = g)
        construct(s_CGSyncSinkSRMCGSyncSinkSRMTrace, s_CGSyncSinkSRMCGSyncSinkSRMTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGSyncSinkSRMCGSyncSinkSRMTrace);
    if (int c = g)
        destroy(s_CGSyncSinkSRMCGSyncSinkSRMVersion);
}

extern CInterfaceVersion s_CHBGeneralLogDevRegistryCHBGeneralLogDevRegiVersion __asm__("d_09d7d934");
extern const CInterfaceVersion s_CHBGeneralLogDevRegistryCHBGeneralLogDevRegiVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CHBGeneralLogDevRegistryCHBGeneralLogDevRegiTrace __asm__("d_09d7d928");
extern const char s_CHBGeneralLogDevRegistryCHBGeneralLogDevRegiTraceName[] __asm__("s_0997f9a0");
void initializeCHBGeneralLogDevRegistryCHBGeneralLogDevRegiStatics(int initialize, int priority) __asm__("FUN_090395c0");

void initializeCHBGeneralLogDevRegistryCHBGeneralLogDevRegiStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CHBGeneralLogDevRegistryCHBGeneralLogDevRegiVersion, s_CHBGeneralLogDevRegistryCHBGeneralLogDevRegiVersionInit);
    if (int c = g)
        construct(s_CHBGeneralLogDevRegistryCHBGeneralLogDevRegiTrace, s_CHBGeneralLogDevRegistryCHBGeneralLogDevRegiTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CHBGeneralLogDevRegistryCHBGeneralLogDevRegiTrace);
    if (int c = g)
        destroy(s_CHBGeneralLogDevRegistryCHBGeneralLogDevRegiVersion);
}

extern CInterfaceVersion s_CHBRPMDiagnosticsCHBRPMDiagnosticsVersion __asm__("d_09d7da10");
extern const CInterfaceVersion s_CHBRPMDiagnosticsCHBRPMDiagnosticsVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CHBRPMDiagnosticsCHBRPMDiagnosticsTrace __asm__("d_09d7da04");
extern const char s_CHBRPMDiagnosticsCHBRPMDiagnosticsTraceName[] __asm__("s_09981cb8");
void initializeCHBRPMDiagnosticsCHBRPMDiagnosticsStatics(int initialize, int priority) __asm__("FUN_0904180c");

void initializeCHBRPMDiagnosticsCHBRPMDiagnosticsStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CHBRPMDiagnosticsCHBRPMDiagnosticsVersion, s_CHBRPMDiagnosticsCHBRPMDiagnosticsVersionInit);
    if (int c = g)
        construct(s_CHBRPMDiagnosticsCHBRPMDiagnosticsTrace, s_CHBRPMDiagnosticsCHBRPMDiagnosticsTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CHBRPMDiagnosticsCHBRPMDiagnosticsTrace);
    if (int c = g)
        destroy(s_CHBRPMDiagnosticsCHBRPMDiagnosticsVersion);
}

extern CInterfaceVersion s_CHBRPMControllerCHBRPMControllerVersion __asm__("d_09d7da24");
extern const CInterfaceVersion s_CHBRPMControllerCHBRPMControllerVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CHBRPMControllerCHBRPMControllerTrace __asm__("d_09d7da18");
extern const char s_CHBRPMControllerCHBRPMControllerTraceName[] __asm__("s_099821d4");
void initializeCHBRPMControllerCHBRPMControllerStatics(int initialize, int priority) __asm__("FUN_09042644");

void initializeCHBRPMControllerCHBRPMControllerStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CHBRPMControllerCHBRPMControllerVersion, s_CHBRPMControllerCHBRPMControllerVersionInit);
    if (int c = g)
        construct(s_CHBRPMControllerCHBRPMControllerTrace, s_CHBRPMControllerCHBRPMControllerTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CHBRPMControllerCHBRPMControllerTrace);
    if (int c = g)
        destroy(s_CHBRPMControllerCHBRPMControllerVersion);
}

extern CInterfaceVersion s_CHBSpecificResourceManagerCHBSpecificResourcVersion __asm__("d_09d7da38");
extern const CInterfaceVersion s_CHBSpecificResourceManagerCHBSpecificResourcVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CHBSpecificResourceManagerCHBSpecificResourcTrace __asm__("d_09d7da2c");
extern const char s_CHBSpecificResourceManagerCHBSpecificResourcTraceName[] __asm__("s_0998278c");
void initializeCHBSpecificResourceManagerCHBSpecificResourcStatics(int initialize, int priority) __asm__("FUN_09043210");

void initializeCHBSpecificResourceManagerCHBSpecificResourcStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CHBSpecificResourceManagerCHBSpecificResourcVersion, s_CHBSpecificResourceManagerCHBSpecificResourcVersionInit);
    if (int c = g)
        construct(s_CHBSpecificResourceManagerCHBSpecificResourcTrace, s_CHBSpecificResourceManagerCHBSpecificResourcTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CHBSpecificResourceManagerCHBSpecificResourcTrace);
    if (int c = g)
        destroy(s_CHBSpecificResourceManagerCHBSpecificResourcVersion);
}

extern CInterfaceVersion s_CResDescBaseCResDescBaseVersion __asm__("d_09d7da50");
extern const CInterfaceVersion s_CResDescBaseCResDescBaseVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CResDescBaseCResDescBaseTrace __asm__("d_09d7da44");
extern const char s_CResDescBaseCResDescBaseTraceName[] __asm__("s_099828a8");
void initializeCResDescBaseCResDescBaseStatics(int initialize, int priority) __asm__("FUN_09043610");

void initializeCResDescBaseCResDescBaseStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CResDescBaseCResDescBaseVersion, s_CResDescBaseCResDescBaseVersionInit);
    if (int c = g)
        construct(s_CResDescBaseCResDescBaseTrace, s_CResDescBaseCResDescBaseTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CResDescBaseCResDescBaseTrace);
    if (int c = g)
        destroy(s_CResDescBaseCResDescBaseVersion);
}

extern CInterfaceVersion s_CHBPrioManagerBaseCHBPrioManagerBaseVersion __asm__("d_09d7da64");
extern const CInterfaceVersion s_CHBPrioManagerBaseCHBPrioManagerBaseVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CHBPrioManagerBaseCHBPrioManagerBaseTrace __asm__("d_09d7da58");
extern const char s_CHBPrioManagerBaseCHBPrioManagerBaseTraceName[] __asm__("s_09982908");
void initializeCHBPrioManagerBaseCHBPrioManagerBaseStatics(int initialize, int priority) __asm__("FUN_09043a80");

void initializeCHBPrioManagerBaseCHBPrioManagerBaseStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CHBPrioManagerBaseCHBPrioManagerBaseVersion, s_CHBPrioManagerBaseCHBPrioManagerBaseVersionInit);
    if (int c = g)
        construct(s_CHBPrioManagerBaseCHBPrioManagerBaseTrace, s_CHBPrioManagerBaseCHBPrioManagerBaseTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CHBPrioManagerBaseCHBPrioManagerBaseTrace);
    if (int c = g)
        destroy(s_CHBPrioManagerBaseCHBPrioManagerBaseVersion);
}

extern CInterfaceVersion s_CJobTableCJobTableVersion __asm__("d_09d7da78");
extern const CInterfaceVersion s_CJobTableCJobTableVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CJobTableCJobTableTrace __asm__("d_09d7da6c");
extern const char s_CJobTableCJobTableTraceName[] __asm__("s_09982e2c");
void initializeCJobTableCJobTableStatics(int initialize, int priority) __asm__("FUN_0904531c");

void initializeCJobTableCJobTableStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CJobTableCJobTableVersion, s_CJobTableCJobTableVersionInit);
    if (int c = g)
        construct(s_CJobTableCJobTableTrace, s_CJobTableCJobTableTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CJobTableCJobTableTrace);
    if (int c = g)
        destroy(s_CJobTableCJobTableVersion);
}

extern CInterfaceVersion s_CGRPMJobCGRPMJobVersion __asm__("d_09d7da94");
extern const CInterfaceVersion s_CGRPMJobCGRPMJobVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CGRPMJobCGRPMJobTrace __asm__("d_09d7da88");
extern const char s_CGRPMJobCGRPMJobTraceName[] __asm__("s_099833c0");
void initializeCGRPMJobCGRPMJobStatics(int initialize, int priority) __asm__("FUN_09046508");

void initializeCGRPMJobCGRPMJobStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGRPMJobCGRPMJobVersion, s_CGRPMJobCGRPMJobVersionInit);
    if (int c = g)
        construct(s_CGRPMJobCGRPMJobTrace, s_CGRPMJobCGRPMJobTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGRPMJobCGRPMJobTrace);
    if (int c = g)
        destroy(s_CGRPMJobCGRPMJobVersion);
}

extern CInterfaceVersion s_CCentralResourceManagerCCentralResourceManagVersion __asm__("d_09d7daa8");
extern const CInterfaceVersion s_CCentralResourceManagerCCentralResourceManagVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CCentralResourceManagerCCentralResourceManagTrace __asm__("d_09d7da9c");
extern const char s_CCentralResourceManagerCCentralResourceManagTraceName[] __asm__("s_09984678");
void initializeCCentralResourceManagerCCentralResourceManagStatics(int initialize, int priority) __asm__("FUN_0904a218");

void initializeCCentralResourceManagerCCentralResourceManagStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CCentralResourceManagerCCentralResourceManagVersion, s_CCentralResourceManagerCCentralResourceManagVersionInit);
    if (int c = g)
        construct(s_CCentralResourceManagerCCentralResourceManagTrace, s_CCentralResourceManagerCCentralResourceManagTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CCentralResourceManagerCCentralResourceManagTrace);
    if (int c = g)
        destroy(s_CCentralResourceManagerCCentralResourceManagVersion);
}

extern CInterfaceVersion s_CSyncSourceResourceInfoCSyncSourceResourceInVersion __asm__("d_09d7dabc");
extern const CInterfaceVersion s_CSyncSourceResourceInfoCSyncSourceResourceInVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CSyncSourceResourceInfoCSyncSourceResourceInTrace __asm__("d_09d7dab0");
extern const char s_CSyncSourceResourceInfoCSyncSourceResourceInTraceName[] __asm__("s_09984798");
void initializeCSyncSourceResourceInfoCSyncSourceResourceInStatics(int initialize, int priority) __asm__("FUN_0904a3fc");

void initializeCSyncSourceResourceInfoCSyncSourceResourceInStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CSyncSourceResourceInfoCSyncSourceResourceInVersion, s_CSyncSourceResourceInfoCSyncSourceResourceInVersionInit);
    if (int c = g)
        construct(s_CSyncSourceResourceInfoCSyncSourceResourceInTrace, s_CSyncSourceResourceInfoCSyncSourceResourceInTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CSyncSourceResourceInfoCSyncSourceResourceInTrace);
    if (int c = g)
        destroy(s_CSyncSourceResourceInfoCSyncSourceResourceInVersion);
}

extern CInterfaceVersion s_CGSyncSinkResourceDescriptorPrintDescriptionVersion __asm__("d_09d7dad4");
extern const CInterfaceVersion s_CGSyncSinkResourceDescriptorPrintDescriptionVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CGSyncSinkResourceDescriptorPrintDescriptionTrace __asm__("d_09d7dac8");
extern const char s_CGSyncSinkResourceDescriptorPrintDescriptionTraceName[] __asm__("s_09984890");
void initializeCGSyncSinkResourceDescriptorPrintDescriptionStatics(int initialize, int priority) __asm__("FUN_0904a8d4");

void initializeCGSyncSinkResourceDescriptorPrintDescriptionStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGSyncSinkResourceDescriptorPrintDescriptionVersion, s_CGSyncSinkResourceDescriptorPrintDescriptionVersionInit);
    if (int c = g)
        construct(s_CGSyncSinkResourceDescriptorPrintDescriptionTrace, s_CGSyncSinkResourceDescriptorPrintDescriptionTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGSyncSinkResourceDescriptorPrintDescriptionTrace);
    if (int c = g)
        destroy(s_CGSyncSinkResourceDescriptorPrintDescriptionVersion);
}

extern CInterfaceVersion s_CHBRPMHeapCHBRPMHeapVersion __asm__("d_09d7dae8");
extern const CInterfaceVersion s_CHBRPMHeapCHBRPMHeapVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CHBRPMHeapCHBRPMHeapTrace __asm__("d_09d7dadc");
extern const char s_CHBRPMHeapCHBRPMHeapTraceName[] __asm__("s_09984a90");
void initializeCHBRPMHeapCHBRPMHeapStatics(int initialize, int priority) __asm__("FUN_0904ac60");

void initializeCHBRPMHeapCHBRPMHeapStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CHBRPMHeapCHBRPMHeapVersion, s_CHBRPMHeapCHBRPMHeapVersionInit);
    if (int c = g)
        construct(s_CHBRPMHeapCHBRPMHeapTrace, s_CHBRPMHeapCHBRPMHeapTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CHBRPMHeapCHBRPMHeapTrace);
    if (int c = g)
        destroy(s_CHBRPMHeapCHBRPMHeapVersion);
}

extern CInterfaceVersion s_CHBRPMTimerManagerCHBRPMTimerManagerVersion __asm__("d_09d7db00");
extern const CInterfaceVersion s_CHBRPMTimerManagerCHBRPMTimerManagerVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CHBRPMTimerManagerCHBRPMTimerManagerTrace __asm__("d_09d7daf4");
extern const char s_CHBRPMTimerManagerCHBRPMTimerManagerTraceName[] __asm__("s_09984ba8");
void initializeCHBRPMTimerManagerCHBRPMTimerManagerStatics(int initialize, int priority) __asm__("FUN_0904b910");

void initializeCHBRPMTimerManagerCHBRPMTimerManagerStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CHBRPMTimerManagerCHBRPMTimerManagerVersion, s_CHBRPMTimerManagerCHBRPMTimerManagerVersionInit);
    if (int c = g)
        construct(s_CHBRPMTimerManagerCHBRPMTimerManagerTrace, s_CHBRPMTimerManagerCHBRPMTimerManagerTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CHBRPMTimerManagerCHBRPMTimerManagerTrace);
    if (int c = g)
        destroy(s_CHBRPMTimerManagerCHBRPMTimerManagerVersion);
}

extern CInterfaceVersion s_CRPMResourceDeAllocFailedCRPMResourceDeAllocVersion __asm__("d_09d7db20");
extern const CInterfaceVersion s_CRPMResourceDeAllocFailedCRPMResourceDeAllocVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CRPMResourceDeAllocFailedCRPMResourceDeAllocTrace __asm__("d_09d7db14");
extern const char s_CRPMResourceDeAllocFailedCRPMResourceDeAllocTraceName[] __asm__("s_09984ca0");
void initializeCRPMResourceDeAllocFailedCRPMResourceDeAllocStatics(int initialize, int priority) __asm__("FUN_0904bc98");

void initializeCRPMResourceDeAllocFailedCRPMResourceDeAllocStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CRPMResourceDeAllocFailedCRPMResourceDeAllocVersion, s_CRPMResourceDeAllocFailedCRPMResourceDeAllocVersionInit);
    if (int c = g)
        construct(s_CRPMResourceDeAllocFailedCRPMResourceDeAllocTrace, s_CRPMResourceDeAllocFailedCRPMResourceDeAllocTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CRPMResourceDeAllocFailedCRPMResourceDeAllocTrace);
    if (int c = g)
        destroy(s_CRPMResourceDeAllocFailedCRPMResourceDeAllocVersion);
}

extern CInterfaceVersion s_CRPMResourceDeAllocatedCRPMResourceDeAllocatVersion __asm__("d_09d7db34");
extern const CInterfaceVersion s_CRPMResourceDeAllocatedCRPMResourceDeAllocatVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CRPMResourceDeAllocatedCRPMResourceDeAllocatTrace __asm__("d_09d7db28");
extern const char s_CRPMResourceDeAllocatedCRPMResourceDeAllocatTraceName[] __asm__("s_09984d90");
void initializeCRPMResourceDeAllocatedCRPMResourceDeAllocatStatics(int initialize, int priority) __asm__("FUN_0904be68");

void initializeCRPMResourceDeAllocatedCRPMResourceDeAllocatStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CRPMResourceDeAllocatedCRPMResourceDeAllocatVersion, s_CRPMResourceDeAllocatedCRPMResourceDeAllocatVersionInit);
    if (int c = g)
        construct(s_CRPMResourceDeAllocatedCRPMResourceDeAllocatTrace, s_CRPMResourceDeAllocatedCRPMResourceDeAllocatTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CRPMResourceDeAllocatedCRPMResourceDeAllocatTrace);
    if (int c = g)
        destroy(s_CRPMResourceDeAllocatedCRPMResourceDeAllocatVersion);
}

extern CInterfaceVersion s_CRPMResourceAllocFailedCRPMResourceAllocFailVersion __asm__("d_09d7db48");
extern const CInterfaceVersion s_CRPMResourceAllocFailedCRPMResourceAllocFailVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CRPMResourceAllocFailedCRPMResourceAllocFailTrace __asm__("d_09d7db3c");
extern const char s_CRPMResourceAllocFailedCRPMResourceAllocFailTraceName[] __asm__("s_09984e7c");
void initializeCRPMResourceAllocFailedCRPMResourceAllocFailStatics(int initialize, int priority) __asm__("FUN_0904c038");

void initializeCRPMResourceAllocFailedCRPMResourceAllocFailStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CRPMResourceAllocFailedCRPMResourceAllocFailVersion, s_CRPMResourceAllocFailedCRPMResourceAllocFailVersionInit);
    if (int c = g)
        construct(s_CRPMResourceAllocFailedCRPMResourceAllocFailTrace, s_CRPMResourceAllocFailedCRPMResourceAllocFailTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CRPMResourceAllocFailedCRPMResourceAllocFailTrace);
    if (int c = g)
        destroy(s_CRPMResourceAllocFailedCRPMResourceAllocFailVersion);
}

extern CInterfaceVersion s_CGRPMResourceFaultyAllocatedCGRPMResourceFauVersion __asm__("d_09d7db5c");
extern const CInterfaceVersion s_CGRPMResourceFaultyAllocatedCGRPMResourceFauVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CGRPMResourceFaultyAllocatedCGRPMResourceFauTrace __asm__("d_09d7db50");
extern const char s_CGRPMResourceFaultyAllocatedCGRPMResourceFauTraceName[] __asm__("s_09984f74");
void initializeCGRPMResourceFaultyAllocatedCGRPMResourceFauStatics(int initialize, int priority) __asm__("FUN_0904c208");

void initializeCGRPMResourceFaultyAllocatedCGRPMResourceFauStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CGRPMResourceFaultyAllocatedCGRPMResourceFauVersion, s_CGRPMResourceFaultyAllocatedCGRPMResourceFauVersionInit);
    if (int c = g)
        construct(s_CGRPMResourceFaultyAllocatedCGRPMResourceFauTrace, s_CGRPMResourceFaultyAllocatedCGRPMResourceFauTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CGRPMResourceFaultyAllocatedCGRPMResourceFauTrace);
    if (int c = g)
        destroy(s_CGRPMResourceFaultyAllocatedCGRPMResourceFauVersion);
}

extern CInterfaceVersion s_CRPMResourceAllocatedCRPMResourceAllocatedVersion __asm__("d_09d7db70");
extern const CInterfaceVersion s_CRPMResourceAllocatedCRPMResourceAllocatedVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CRPMResourceAllocatedCRPMResourceAllocatedTrace __asm__("d_09d7db64");
extern const char s_CRPMResourceAllocatedCRPMResourceAllocatedTraceName[] __asm__("s_09985064");
void initializeCRPMResourceAllocatedCRPMResourceAllocatedStatics(int initialize, int priority) __asm__("FUN_0904c3d8");

void initializeCRPMResourceAllocatedCRPMResourceAllocatedStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CRPMResourceAllocatedCRPMResourceAllocatedVersion, s_CRPMResourceAllocatedCRPMResourceAllocatedVersionInit);
    if (int c = g)
        construct(s_CRPMResourceAllocatedCRPMResourceAllocatedTrace, s_CRPMResourceAllocatedCRPMResourceAllocatedTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CRPMResourceAllocatedCRPMResourceAllocatedTrace);
    if (int c = g)
        destroy(s_CRPMResourceAllocatedCRPMResourceAllocatedVersion);
}

extern CInterfaceVersion s_CRPMRequestResourceCRPMRequestResourceVersion __asm__("d_09d7db84");
extern const CInterfaceVersion s_CRPMRequestResourceCRPMRequestResourceVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CRPMRequestResourceCRPMRequestResourceTrace __asm__("d_09d7db78");
extern const char s_CRPMRequestResourceCRPMRequestResourceTraceName[] __asm__("s_09985144");
void initializeCRPMRequestResourceCRPMRequestResourceStatics(int initialize, int priority) __asm__("FUN_0904c660");

void initializeCRPMRequestResourceCRPMRequestResourceStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CRPMRequestResourceCRPMRequestResourceVersion, s_CRPMRequestResourceCRPMRequestResourceVersionInit);
    if (int c = g)
        construct(s_CRPMRequestResourceCRPMRequestResourceTrace, s_CRPMRequestResourceCRPMRequestResourceTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CRPMRequestResourceCRPMRequestResourceTrace);
    if (int c = g)
        destroy(s_CRPMRequestResourceCRPMRequestResourceVersion);
}

extern CInterfaceVersion s_CRPMReleaseResourceCRPMReleaseResourceVersion __asm__("d_09d7db98");
extern const CInterfaceVersion s_CRPMReleaseResourceCRPMReleaseResourceVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CRPMReleaseResourceCRPMReleaseResourceTrace __asm__("d_09d7db8c");
extern const char s_CRPMReleaseResourceCRPMReleaseResourceTraceName[] __asm__("s_099852a4");
void initializeCRPMReleaseResourceCRPMReleaseResourceStatics(int initialize, int priority) __asm__("FUN_0904c908");

void initializeCRPMReleaseResourceCRPMReleaseResourceStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CRPMReleaseResourceCRPMReleaseResourceVersion, s_CRPMReleaseResourceCRPMReleaseResourceVersionInit);
    if (int c = g)
        construct(s_CRPMReleaseResourceCRPMReleaseResourceTrace, s_CRPMReleaseResourceCRPMReleaseResourceTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CRPMReleaseResourceCRPMReleaseResourceTrace);
    if (int c = g)
        destroy(s_CRPMReleaseResourceCRPMReleaseResourceVersion);
}

extern CInterfaceVersion s_CRPMJobErrorCRPMJobErrorVersion __asm__("d_09d7dbb0");
extern const CInterfaceVersion s_CRPMJobErrorCRPMJobErrorVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CRPMJobErrorCRPMJobErrorTrace __asm__("d_09d7dba4");
extern const char s_CRPMJobErrorCRPMJobErrorTraceName[] __asm__("s_09985388");
void initializeCRPMJobErrorCRPMJobErrorStatics(int initialize, int priority) __asm__("FUN_0904cc1c");

void initializeCRPMJobErrorCRPMJobErrorStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CRPMJobErrorCRPMJobErrorVersion, s_CRPMJobErrorCRPMJobErrorVersionInit);
    if (int c = g)
        construct(s_CRPMJobErrorCRPMJobErrorTrace, s_CRPMJobErrorCRPMJobErrorTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CRPMJobErrorCRPMJobErrorTrace);
    if (int c = g)
        destroy(s_CRPMJobErrorCRPMJobErrorVersion);
}

extern CInterfaceVersion s_CRPMEventOperatorVersion __asm__("d_09d7dbc4");
extern const CInterfaceVersion s_CRPMEventOperatorVersionInit __asm__("d_09a6b5e8");
extern CHBTraceInfo s_CRPMEventOperatorTrace __asm__("d_09d7dbb8");
extern const char s_CRPMEventOperatorTraceName[] __asm__("s_099853e0");
void initializeCRPMEventOperatorStatics(int initialize, int priority) __asm__("FUN_0904d064");

void initializeCRPMEventOperatorStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CRPMEventOperatorVersion, s_CRPMEventOperatorVersionInit);
    if (int c = g)
        construct(s_CRPMEventOperatorTrace, s_CRPMEventOperatorTraceName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CRPMEventOperatorTrace);
    if (int c = g)
        destroy(s_CRPMEventOperatorVersion);
}
