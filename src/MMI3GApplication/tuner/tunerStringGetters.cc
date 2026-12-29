/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_NavigationSystemserviceMostoveripVersion[] __asm__("s_094036c8");

const char *getNavigationSystemserviceMostoveripVersion() __asm__("FUN_08186d60");

const char *getNavigationSystemserviceMostoveripVersion()
{
    return s_NavigationSystemserviceMostoveripVersion;
}
