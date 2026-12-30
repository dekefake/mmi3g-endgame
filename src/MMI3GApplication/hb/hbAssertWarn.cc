/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbFatalError(int, const char *, int) __asm__("FUN_0807eebc");
void hbAssertWarn(int line, const char *file) __asm__("FUN_08084d14");

void hbAssertWarn(int line, const char *file)
{
    hbFatalError(line, file, 0);
}
