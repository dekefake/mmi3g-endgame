/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo s_projectMostdevEtCPEnhancedTestabilityDevImplOnSe __asm__("d_09cf6718");
extern const char s_projectMostdevEtCPEnhancedTestabilityDevImplOnSeName[] __asm__("s_095da59c");
extern CHBTraceInfo s_projectMostdevEtCPEnhancedTestabilityDevImplOnEc __asm__("d_09cf670c");
extern const char s_projectMostdevEtCPEnhancedTestabilityDevImplOnEcName[] __asm__("s_095da5e4");
extern CHBTraceInfo s_projectMostdevEtCPEnhancedTestabilityDevImplCPEn __asm__("d_09cf6700");
extern const char s_projectMostdevEtCPEnhancedTestabilityDevImplCPEnName[] __asm__("s_095da62c");
extern CHBTraceInfo s_projectMostdevEtCPEnhancedTestabilityDevImplProc __asm__("d_09cf66f4");
extern const char s_projectMostdevEtCPEnhancedTestabilityDevImplProcName[] __asm__("s_095da67c");
void initializeProjectMostdevEtCPEnhancedTestabilityDevImplOnSeStatics(int initialize, int priority) __asm__("FUN_08739d08");

void initializeProjectMostdevEtCPEnhancedTestabilityDevImplOnSeStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_projectMostdevEtCPEnhancedTestabilityDevImplOnSe, s_projectMostdevEtCPEnhancedTestabilityDevImplOnSeName);
    if (int c = g)
        construct(s_projectMostdevEtCPEnhancedTestabilityDevImplOnEc, s_projectMostdevEtCPEnhancedTestabilityDevImplOnEcName);
    if (int c = g)
        construct(s_projectMostdevEtCPEnhancedTestabilityDevImplCPEn, s_projectMostdevEtCPEnhancedTestabilityDevImplCPEnName);
    if (int c = g)
        construct(s_projectMostdevEtCPEnhancedTestabilityDevImplProc, s_projectMostdevEtCPEnhancedTestabilityDevImplProcName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_projectMostdevEtCPEnhancedTestabilityDevImplProc);
    if (int c = g)
        destroy(s_projectMostdevEtCPEnhancedTestabilityDevImplCPEn);
    if (int c = g)
        destroy(s_projectMostdevEtCPEnhancedTestabilityDevImplOnEc);
    if (int c = g)
        destroy(s_projectMostdevEtCPEnhancedTestabilityDevImplOnSe);
}

extern CHBTraceInfo s_projectDevctrlSwdlCHBDeviceSWDownloadExProcessMO __asm__("d_09cf7694");
extern const char s_projectDevctrlSwdlCHBDeviceSWDownloadExProcessMOName[] __asm__("s_095e50e4");
extern CHBTraceInfo s_projectDevctrlSwdlCHBDeviceSWDownloadExReadNotif __asm__("d_09cf7688");
extern const char s_projectDevctrlSwdlCHBDeviceSWDownloadExReadNotifName[] __asm__("s_095e5124");
void initializeProjectDevctrlSwdlCHBDeviceSWDownloadExProcessMOStatics(int initialize, int priority) __asm__("FUN_08767e84");

void initializeProjectDevctrlSwdlCHBDeviceSWDownloadExProcessMOStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_projectDevctrlSwdlCHBDeviceSWDownloadExProcessMO, s_projectDevctrlSwdlCHBDeviceSWDownloadExProcessMOName);
    if (int c = g)
        construct(s_projectDevctrlSwdlCHBDeviceSWDownloadExReadNotif, s_projectDevctrlSwdlCHBDeviceSWDownloadExReadNotifName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_projectDevctrlSwdlCHBDeviceSWDownloadExReadNotif);
    if (int c = g)
        destroy(s_projectDevctrlSwdlCHBDeviceSWDownloadExProcessMO);
}
