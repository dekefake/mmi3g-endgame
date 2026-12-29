/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
void initializeTvhi01Objects(int initialize, int priority) __asm__("FUN_08fabd34");
void finalizeTvhi01Objects() __asm__("FUN_08fabdb4");

void finalizeTvhi01Objects()
{
    initializeTvhi01Objects(0, 0xffff);
}
