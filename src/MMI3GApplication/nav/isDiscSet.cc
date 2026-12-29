/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int getXacChunkCount() __asm__("FUN_08ea3a28");
int isDiscSet() __asm__("FUN_08eb3b9c");

int isDiscSet()
{
    return getXacChunkCount();
}
