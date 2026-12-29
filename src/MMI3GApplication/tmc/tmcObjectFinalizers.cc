/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
void initializeTmcObjects(int initialize, int priority) __asm__("FUN_08d60bb8");
void finalizeTmcObjects() __asm__("FUN_08d60c38");

void finalizeTmcObjects()
{
    initializeTmcObjects(0, 0xffff);
}
