/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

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
