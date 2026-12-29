/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_PfNaviMdNav[] __asm__("s_0940cee8");
extern const char s_NavigationApplicationControlVersion[] __asm__("s_0985bfd0");

const char *getPfNaviMdNav() __asm__("FUN_081c3bb8");
const char *getNavigationApplicationControlVersion() __asm__("FUN_08df6600");

const char *getPfNaviMdNav()
{
    return s_PfNaviMdNav;
}

const char *getNavigationApplicationControlVersion()
{
    return s_NavigationApplicationControlVersion;
}
