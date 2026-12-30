/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbCancelThread(unsigned short) __asm__("FUN_080836a4");
void terminateThread(unsigned short id) __asm__("FUN_08e88658");

void terminateThread(unsigned short id)
{
    hbCancelThread(id);
}
