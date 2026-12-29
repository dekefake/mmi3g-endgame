/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int c0868c070(char *, char *) __asm__("FUN_080641d0");
char *f0868c070(char *a, char *b) __asm__("FUN_0868c070");
char *f0868c070(char *a, char *b)
{
    if (a != b) {
        c0868c070(a, b);
        c0868c070(a + 4, b + 4);
    }
    return a;
}
