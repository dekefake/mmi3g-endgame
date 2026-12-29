/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
void initializeHydraObjects(int initialize, int priority) __asm__("FUN_080aeccc");
void finalizeHydraObjects() __asm__("FUN_080aee68");

void finalizeHydraObjects()
{
    initializeHydraObjects(0, 0xffff);
}
