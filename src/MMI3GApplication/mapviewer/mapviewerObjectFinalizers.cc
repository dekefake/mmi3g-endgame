/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
void initializeMapviewerObjects(int initialize, int priority) __asm__("FUN_093ca95c");
void finalizeMapviewerObjects() __asm__("FUN_093caab4");

void finalizeMapviewerObjects()
{
    initializeMapviewerObjects(0, 0xffff);
}
