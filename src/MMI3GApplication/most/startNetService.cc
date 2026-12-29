/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */

void netServiceThread() __asm__("FUN_08ddf348");
int createThread(void (*entry)(), int priority, void *argument) __asm__("FUN_080834e8");
int startNetServiceThread(void *argument) __asm__("FUN_08ddf080");

int startNetServiceThread(void *argument)
{
    return createThread(netServiceThread, 0, argument);
}
