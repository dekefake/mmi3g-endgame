/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int g0903d2e4(char *, char *) __asm__("FUN_0874bde8");
int f0903d2e4(char *self, char c) __asm__("FUN_0903d2e4");
int f0903d2e4(char *self, char c)
{
    char t = c;
    return g0903d2e4(self + 72, &t) != -1;
}