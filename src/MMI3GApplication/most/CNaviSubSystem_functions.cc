/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_value __asm__("d_09d10394");

int getNavigationApplicationControlVersion() __asm__("FUN_08df6600");
int getNavigationApplicationControlVersion2() __asm__("FUN_08df65e0");

int getNavigationApplicationControlVersion2()
{
    int result = getNavigationApplicationControlVersion();
    g_value = result;
    return result;
}
