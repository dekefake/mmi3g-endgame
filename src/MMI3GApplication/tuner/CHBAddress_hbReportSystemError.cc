/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int hbErrno() __asm__("FUN_08080a04");
int hbSystemError(int, int, int) __asm__("FUN_0806b1a4");
int hbReportSystemError(int text, int quiet) __asm__("FUN_0806b3b4");

int hbReportSystemError(int text, int quiet)
{
    return hbSystemError(text, quiet, hbErrno());
}
