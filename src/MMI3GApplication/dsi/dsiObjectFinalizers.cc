/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
void initializeDsiObjects(int initialize, int priority) __asm__("FUN_08059f9c");
void finalizeDsiObjects() __asm__("FUN_0805dc40");

void finalizeDsiObjects()
{
    initializeDsiObjects(0, 0xffff);
}
