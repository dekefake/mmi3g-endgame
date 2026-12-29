/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int compressRuns(char *, int) __asm__("FUN_08e7d660");
int escapeText(char *text) __asm__("FUN_08e7d760");

int escapeText(char *text)
{
    return compressRuns(text, 0);
}
