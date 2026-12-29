/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
void initializeStatics(int initialize, int priority) __asm__("FUN_087d20dc");
void destroyStatics() __asm__("FUN_087d21a8");

void destroyStatics()
{
    initializeStatics(0, 0xffff);
}
