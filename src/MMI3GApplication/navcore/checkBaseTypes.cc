/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: .LC0=0x0992a810 */

int checkBaseTypes(int value) __asm__("FUN_09382df0");
void rgTrace(const void *channel, const char *format, ...) __asm__("FUN_08e832b0");
void stopTasks() __asm__("FUN_08e827ec");
void stopNavCore() __asm__("FUN_08f4bfa4");
int sleepMs(int time) __asm__("FUN_08e880d8");
extern const int traceMain __asm__("d_09a5b6a4");
extern void (*exitHandler)() __asm__("d_09a5c3d0");
void checkMain(int value) __asm__("FUN_08f4bd94");

void checkMain(int value)
{
    int error = checkBaseTypes(value);
    if (error)
        rgTrace(
            &traceMain,
            "%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\gn9\\private\\ac_main.cpp "
            "Line %d: basetype_check_types() liefert %d",
            -1, 253, error);
    stopTasks();
    if (exitHandler)
        exitHandler();
    stopNavCore();
    for (;;)
        sleepMs(100);
}
