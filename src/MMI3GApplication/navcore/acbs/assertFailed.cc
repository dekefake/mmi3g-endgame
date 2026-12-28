/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
extern int isReporting __asm__("d_09a5b254");
extern void (*errorHandler)() __asm__("d_09a5b250");

void reportFailure(int line, const char *file, const char *condition) __asm__("FUN_0807eea8");
int assertFailed(const char *condition, const char *file, int level, int line) __asm__("FUN_08e787bc");

int assertFailed(const char *condition, const char *file, int level, int line)
{
    int previous = isReporting;
    if (previous)
        return 0;
    isReporting = 1;
    if (errorHandler)
        errorHandler();
    __asm__("" : "+r"(line));
    __asm__("" : : "r"(&isReporting));
    reportFailure(line, file, condition);
    isReporting = previous;
    __asm__("" : : "r"(&isReporting));
    return 1;
}
