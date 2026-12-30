/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");

void handleTouch(void *handle) __asm__("FUN_08a64294");

void handleTouch(void *handle)
{
    handleLock(handle);
    handleUnlock(handle);
}
