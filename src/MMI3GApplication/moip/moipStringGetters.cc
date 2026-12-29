/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_PfNavConfigVersion[] __asm__("s_094027e8");
extern const char s_PfNavConfigVersion2[] __asm__("s_094028c0");
extern const char s_NavMostCommonVersion[] __asm__("s_0985a67c");
extern const char s_NavigationSystemserviceGnlogVersion[] __asm__("s_0985a700");

const char *getPfNavConfigVersion() __asm__("FUN_08182168");
const char *getPfNavConfigVersion2() __asm__("FUN_08182430");
const char *getNavMostCommonVersion() __asm__("FUN_08df175c");
const char *getNavigationSystemserviceGnlogVersion() __asm__("FUN_08df1fc0");

const char *getPfNavConfigVersion()
{
    return s_PfNavConfigVersion;
}

const char *getPfNavConfigVersion2()
{
    return s_PfNavConfigVersion2;
}

const char *getNavMostCommonVersion()
{
    return s_NavMostCommonVersion;
}

const char *getNavigationSystemserviceGnlogVersion()
{
    return s_NavigationSystemserviceGnlogVersion;
}
