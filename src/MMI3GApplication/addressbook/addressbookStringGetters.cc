/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_NavigationApplicationSubsystemVersion[] __asm__("s_094866d0");

const char *getNavigationApplicationSubsystemVersion() __asm__("FUN_08305c84");

const char *getNavigationApplicationSubsystemVersion()
{
    return s_NavigationApplicationSubsystemVersion;
}
