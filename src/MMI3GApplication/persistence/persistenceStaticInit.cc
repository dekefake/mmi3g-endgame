/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBString generalPersistencyDataText2 __asm__("d_09cdf4b4");
extern const char generalPersistencyDataName2[] __asm__("s_0954a6c0");
extern CHBString profilePersistencyDataText2 __asm__("d_09cdf4b0");
extern const char profilePersistencyDataName2[] __asm__("s_0954a6d8");
extern CHBTraceInfo persistencyRegistrationCPersistencyRegistrationRTrace __asm__("d_09cdf4a4");
extern const char persistencyRegistrationCPersistencyRegistrationRName[] __asm__("s_0954a6f0");

extern CHBString generalPersistencyDataText4 __asm__("d_09cdf580");
extern const char generalPersistencyDataName4[] __asm__("s_0954c4e4");
extern CHBString profilePersistencyDataText4 __asm__("d_09cdf57c");
extern const char profilePersistencyDataName4[] __asm__("s_0954c4b0");
extern CHBTraceInfo persistencyFileioCPersistencyFileIOFileIOTrace __asm__("d_09cdf570");
extern const char persistencyFileioCPersistencyFileIOFileIOName[] __asm__("s_0954d0a8");
extern CHBTraceInfo persistencyFileioCPersistencyFileIOAddTestMountPTrace __asm__("d_09cdf564");
extern const char persistencyFileioCPersistencyFileIOAddTestMountPName[] __asm__("s_0954d0e8");
extern CHBTraceInfo persistencyFileioCPersistencyFileIOProcessTransaTrace __asm__("d_09cdf558");
extern const char persistencyFileioCPersistencyFileIOProcessTransaName[] __asm__("s_0954d13c");
extern CHBTraceInfo persistencyFileioCPersistencyFileIONewWriteTrace __asm__("d_09cdf54c");
extern const char persistencyFileioCPersistencyFileIONewWriteName[] __asm__("s_0954d194");
extern CHBTraceInfo persistencyFileioCPersistencyFileIODeleteFilesTrace __asm__("d_09cdf540");
extern const char persistencyFileioCPersistencyFileIODeleteFilesName[] __asm__("s_0954d1d4");

void initializeGeneralPersistencyData2(int initialize, int priority) __asm__("FUN_08517cd4");

void initializeGeneralPersistencyData4(int initialize, int priority) __asm__("FUN_0851f958");

void initializeGeneralPersistencyData2(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(generalPersistencyDataText2, generalPersistencyDataName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(profilePersistencyDataText2, profilePersistencyDataName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(persistencyRegistrationCPersistencyRegistrationRTrace, persistencyRegistrationCPersistencyRegistrationRName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(persistencyRegistrationCPersistencyRegistrationRTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(profilePersistencyDataText2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(generalPersistencyDataText2);
}

void initializeGeneralPersistencyData4(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(generalPersistencyDataText4, generalPersistencyDataName4);
    if (int now = priority == 0xffff && initialize == 1)
        construct(profilePersistencyDataText4, profilePersistencyDataName4);
    if (int now = priority == 0xffff && initialize == 1)
        construct(persistencyFileioCPersistencyFileIOFileIOTrace, persistencyFileioCPersistencyFileIOFileIOName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(persistencyFileioCPersistencyFileIOAddTestMountPTrace, persistencyFileioCPersistencyFileIOAddTestMountPName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(persistencyFileioCPersistencyFileIOProcessTransaTrace, persistencyFileioCPersistencyFileIOProcessTransaName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(persistencyFileioCPersistencyFileIONewWriteTrace, persistencyFileioCPersistencyFileIONewWriteName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(persistencyFileioCPersistencyFileIODeleteFilesTrace, persistencyFileioCPersistencyFileIODeleteFilesName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(persistencyFileioCPersistencyFileIODeleteFilesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(persistencyFileioCPersistencyFileIONewWriteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(persistencyFileioCPersistencyFileIOProcessTransaTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(persistencyFileioCPersistencyFileIOAddTestMountPTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(persistencyFileioCPersistencyFileIOFileIOTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(profilePersistencyDataText4);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(generalPersistencyDataText4);
}
