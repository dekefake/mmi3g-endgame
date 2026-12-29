/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void requestMemory(const char *, int) __asm__("FUN_08eb4fa8");
void collectGarbage(const char *reason, int size) __asm__("FUN_08ec4408");

void collectGarbage(const char *reason, int size)
{
    requestMemory(reason, size);
}
