/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu __asm__("d_09cf6748");
extern const char s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommuName[] __asm__("s_095da6e4");
extern CHBTraceInfo s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu2 __asm__("d_09cf673c");
extern const char s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu2Name[] __asm__("s_095da730");
extern CHBTraceInfo s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu3 __asm__("d_09cf6730");
extern const char s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu3Name[] __asm__("s_095da77c");
extern CHBTraceInfo s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu4 __asm__("d_09cf6724");
extern const char s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu4Name[] __asm__("s_095da7c8");
void initializeProjectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommuStatics(int initialize, int priority) __asm__("FUN_08739f00");

void initializeProjectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommuStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu, s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommuName);
    if (int c = g)
        construct(s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu2, s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu2Name);
    if (int c = g)
        construct(s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu3, s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu3Name);
    if (int c = g)
        construct(s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu4, s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu4Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu4);
    if (int c = g)
        destroy(s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu3);
    if (int c = g)
        destroy(s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu2);
    if (int c = g)
        destroy(s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPCommu);
}

extern CInterfaceVersion s_MostVersion2 __asm__("d_09cf6c84");
extern const CInterfaceVersion s_MostVersion2Init __asm__("d_09a6b5e8");
extern CHBTraceInfo s_platformRpmSpecificMMI3GCPResourcePrioManagerDev __asm__("d_09cf6c78");
extern const char s_platformRpmSpecificMMI3GCPResourcePrioManagerDevName[] __asm__("s_095df3b8");
void initializePlatformRpmSpecificMMI3GCPResourcePrioManagerDevStatics(int initialize, int priority) __asm__("FUN_087442f8");

void initializePlatformRpmSpecificMMI3GCPResourcePrioManagerDevStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_MostVersion2, s_MostVersion2Init);
    if (int c = g)
        construct(s_platformRpmSpecificMMI3GCPResourcePrioManagerDev, s_platformRpmSpecificMMI3GCPResourcePrioManagerDevName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_platformRpmSpecificMMI3GCPResourcePrioManagerDev);
    if (int c = g)
        destroy(s_MostVersion2);
}

extern CInterfaceVersion s_MostVersion3 __asm__("d_09cf6c98");
extern const CInterfaceVersion s_MostVersion3Init __asm__("d_09a6b5e8");
extern CHBTraceInfo s_platformRpmSpecificAudiMMI3GCPAudi3GRPMControlle __asm__("d_09cf6c8c");
extern const char s_platformRpmSpecificAudiMMI3GCPAudi3GRPMControlleName[] __asm__("s_095df468");
void initializePlatformRpmSpecificAudiMMI3GCPAudi3GRPMControlleStatics(int initialize, int priority) __asm__("FUN_08744638");

void initializePlatformRpmSpecificAudiMMI3GCPAudi3GRPMControlleStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_MostVersion3, s_MostVersion3Init);
    if (int c = g)
        construct(s_platformRpmSpecificAudiMMI3GCPAudi3GRPMControlle, s_platformRpmSpecificAudiMMI3GCPAudi3GRPMControlleName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_platformRpmSpecificAudiMMI3GCPAudi3GRPMControlle);
    if (int c = g)
        destroy(s_MostVersion3);
}

extern CInterfaceVersion s_MostVersion4 __asm__("d_09cf6cac");
extern const CInterfaceVersion s_MostVersion4Init __asm__("d_09a6b5e8");
extern CHBTraceInfo s_platformRpmSpecificAudiMMI3GCPAudi3GGeneralLogDe __asm__("d_09cf6ca0");
extern const char s_platformRpmSpecificAudiMMI3GCPAudi3GGeneralLogDeName[] __asm__("s_095df4ec");
void initializePlatformRpmSpecificAudiMMI3GCPAudi3GGeneralLogDeStatics(int initialize, int priority) __asm__("FUN_087447cc");

void initializePlatformRpmSpecificAudiMMI3GCPAudi3GGeneralLogDeStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_MostVersion4, s_MostVersion4Init);
    if (int c = g)
        construct(s_platformRpmSpecificAudiMMI3GCPAudi3GGeneralLogDe, s_platformRpmSpecificAudiMMI3GCPAudi3GGeneralLogDeName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_platformRpmSpecificAudiMMI3GCPAudi3GGeneralLogDe);
    if (int c = g)
        destroy(s_MostVersion4);
}

extern CInterfaceVersion s_MostVersion5 __asm__("d_09cf6cc0");
extern const CInterfaceVersion s_MostVersion5Init __asm__("d_09a6b5e8");
extern CHBTraceInfo s_platformRpmSpecificAudiMMI3GCPAudi3GStaticFBlock __asm__("d_09cf6cb4");
extern const char s_platformRpmSpecificAudiMMI3GCPAudi3GStaticFBlockName[] __asm__("s_095df698");
void initializePlatformRpmSpecificAudiMMI3GCPAudi3GStaticFBlockStatics(int initialize, int priority) __asm__("FUN_0874861c");

void initializePlatformRpmSpecificAudiMMI3GCPAudi3GStaticFBlockStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_MostVersion5, s_MostVersion5Init);
    if (int c = g)
        construct(s_platformRpmSpecificAudiMMI3GCPAudi3GStaticFBlock, s_platformRpmSpecificAudiMMI3GCPAudi3GStaticFBlockName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_platformRpmSpecificAudiMMI3GCPAudi3GStaticFBlock);
    if (int c = g)
        destroy(s_MostVersion5);
}

extern CInterfaceVersion s_MostVersion6 __asm__("d_09cf6cd4");
extern const CInterfaceVersion s_MostVersion6Init __asm__("d_09a6b5e8");
extern CHBTraceInfo s_platformRpmSpecificAudiMMI3GCHBStaticFBlockListC __asm__("d_09cf6cc8");
extern const char s_platformRpmSpecificAudiMMI3GCHBStaticFBlockListCName[] __asm__("s_095df908");
void initializePlatformRpmSpecificAudiMMI3GCHBStaticFBlockListCStatics(int initialize, int priority) __asm__("FUN_08748f90");

void initializePlatformRpmSpecificAudiMMI3GCHBStaticFBlockListCStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_MostVersion6, s_MostVersion6Init);
    if (int c = g)
        construct(s_platformRpmSpecificAudiMMI3GCHBStaticFBlockListC, s_platformRpmSpecificAudiMMI3GCHBStaticFBlockListCName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_platformRpmSpecificAudiMMI3GCHBStaticFBlockListC);
    if (int c = g)
        destroy(s_MostVersion6);
}

extern CInterfaceVersion s_MostVersion7 __asm__("d_09cf6ce8");
extern const CInterfaceVersion s_MostVersion7Init __asm__("d_09a6b5e8");
extern CHBTraceInfo s_platformRpmSpecificAudiMMI3GCPAudi3GDiagnosticsC __asm__("d_09cf6cdc");
extern const char s_platformRpmSpecificAudiMMI3GCPAudi3GDiagnosticsCName[] __asm__("s_095dffd0");
void initializePlatformRpmSpecificAudiMMI3GCPAudi3GDiagnosticsCStatics(int initialize, int priority) __asm__("FUN_0874a658");

void initializePlatformRpmSpecificAudiMMI3GCPAudi3GDiagnosticsCStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_MostVersion7, s_MostVersion7Init);
    if (int c = g)
        construct(s_platformRpmSpecificAudiMMI3GCPAudi3GDiagnosticsC, s_platformRpmSpecificAudiMMI3GCPAudi3GDiagnosticsCName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_platformRpmSpecificAudiMMI3GCPAudi3GDiagnosticsC);
    if (int c = g)
        destroy(s_MostVersion7);
}

extern CInterfaceVersion s_MostVersion8 __asm__("d_09cf6cfc");
extern const CInterfaceVersion s_MostVersion8Init __asm__("d_09a6b5e8");
extern CHBTraceInfo s_platformRpmSpecificAudiMMI3GCPAudi3GPrioManagerC __asm__("d_09cf6cf0");
extern const char s_platformRpmSpecificAudiMMI3GCPAudi3GPrioManagerCName[] __asm__("s_095e008c");
void initializePlatformRpmSpecificAudiMMI3GCPAudi3GPrioManagerCStatics(int initialize, int priority) __asm__("FUN_0874ac38");

void initializePlatformRpmSpecificAudiMMI3GCPAudi3GPrioManagerCStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_MostVersion8, s_MostVersion8Init);
    if (int c = g)
        construct(s_platformRpmSpecificAudiMMI3GCPAudi3GPrioManagerC, s_platformRpmSpecificAudiMMI3GCPAudi3GPrioManagerCName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_platformRpmSpecificAudiMMI3GCPAudi3GPrioManagerC);
    if (int c = g)
        destroy(s_MostVersion8);
}

extern CInterfaceVersion s_MostVersion9 __asm__("d_09cf6d10");
extern const CInterfaceVersion s_MostVersion9Init __asm__("d_09a6b5e8");
extern CHBTraceInfo s_platformRpmGenericStandardSRMsCPSyncChannelSRMCP __asm__("d_09cf6d04");
extern const char s_platformRpmGenericStandardSRMsCPSyncChannelSRMCPName[] __asm__("s_095e031c");
void initializePlatformRpmGenericStandardSRMsCPSyncChannelSRMCPStatics(int initialize, int priority) __asm__("FUN_0874b22c");

void initializePlatformRpmGenericStandardSRMsCPSyncChannelSRMCPStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_MostVersion9, s_MostVersion9Init);
    if (int c = g)
        construct(s_platformRpmGenericStandardSRMsCPSyncChannelSRMCP, s_platformRpmGenericStandardSRMsCPSyncChannelSRMCPName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_platformRpmGenericStandardSRMsCPSyncChannelSRMCP);
    if (int c = g)
        destroy(s_MostVersion9);
}

extern CInterfaceVersion s_MostVersion10 __asm__("d_09cf6d24");
extern const CInterfaceVersion s_MostVersion10Init __asm__("d_09a6b5e8");
extern CHBTraceInfo s_platformRpmGenericStandardSRMsCGSyncSourceSRMCGS __asm__("d_09cf6d18");
extern const char s_platformRpmGenericStandardSRMsCGSyncSourceSRMCGSName[] __asm__("s_095e05a4");
void initializePlatformRpmGenericStandardSRMsCGSyncSourceSRMCGSStatics(int initialize, int priority) __asm__("FUN_0874b7dc");

void initializePlatformRpmGenericStandardSRMsCGSyncSourceSRMCGSStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_MostVersion10, s_MostVersion10Init);
    if (int c = g)
        construct(s_platformRpmGenericStandardSRMsCGSyncSourceSRMCGS, s_platformRpmGenericStandardSRMsCGSyncSourceSRMCGSName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_platformRpmGenericStandardSRMsCGSyncSourceSRMCGS);
    if (int c = g)
        destroy(s_MostVersion10);
}

extern CInterfaceVersion s_MostVersion11 __asm__("d_09cf6d50");
extern const CInterfaceVersion s_MostVersion11Init __asm__("d_09a6b5e8");
extern CHBTraceInfo s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogD __asm__("d_09cf6d44");
extern const char s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogDName[] __asm__("s_095e0c84");
extern CHBTraceInfo s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogD2 __asm__("d_09cf6d38");
extern const char s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogD2Name[] __asm__("s_095e0cdc");
extern CHBTraceInfo s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogD3 __asm__("d_09cf6d2c");
extern const char s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogD3Name[] __asm__("s_095e0d30");
void initializePlatformRpmSpecificAudiMMI3GCPAudi3GAllocateLogDStatics(int initialize, int priority) __asm__("FUN_0874c518");

void initializePlatformRpmSpecificAudiMMI3GCPAudi3GAllocateLogDStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_MostVersion11, s_MostVersion11Init);
    if (int c = g)
        construct(s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogD, s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogDName);
    if (int c = g)
        construct(s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogD2, s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogD2Name);
    if (int c = g)
        construct(s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogD3, s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogD3Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogD3);
    if (int c = g)
        destroy(s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogD2);
    if (int c = g)
        destroy(s_platformRpmSpecificAudiMMI3GCPAudi3GAllocateLogD);
    if (int c = g)
        destroy(s_MostVersion11);
}
