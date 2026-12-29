/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void *sendGpsData(unsigned) __asm__("FUN_08eca28c");
void *allocateMemory(unsigned size) __asm__("FUN_08eefa18");

void *allocateMemory(unsigned size)
{
    return sendGpsData(size);
}
