/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

int tmcRouteHasChanges() __asm__("FUN_08262c00");
int checkTmc() __asm__("FUN_082b1a30");

int checkTmc()
{
    return tmcRouteHasChanges();
}
