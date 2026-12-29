/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern const char s_moveTempMemory[] __asm__("s_0989cb08");
extern const char s_freeTempMemory[] __asm__("s_0989cb1c");

void dumpMemoryBlock(const char *, int) __asm__("FUN_08eaeaf0");
int moveMemory(int, int) __asm__("FUN_08eaec54");
int dumpMemoryBlock2(int value, int value2) __asm__("FUN_08ec795c");
int unlinkBlock(int) __asm__("FUN_08eae978");
int dumpMemoryBlock3(int value) __asm__("FUN_08ec7994");

int dumpMemoryBlock2(int value, int value2)
{
    dumpMemoryBlock(s_moveTempMemory, value);
    return moveMemory(value, value2);
}

int dumpMemoryBlock3(int value)
{
    dumpMemoryBlock(s_freeTempMemory, value);
    return unlinkBlock(value);
}
