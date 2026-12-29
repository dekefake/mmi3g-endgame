/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CNdlSharedLoader;

CNdlSharedLoader *getNdlManager() __asm__("FUN_082348d8");
CNdlSharedLoader *getNdlLoader() __asm__("FUN_08234938");

CNdlSharedLoader *getNdlLoader()
{
    return getNdlManager();
}
