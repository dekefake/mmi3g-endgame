/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
extern const char file0841744c[] __asm__("s_0950bb94");
void f0841744c(char *self, int a, int b, int c, int d) __asm__("FUN_0841744c");
void f0841744c(char *self, int a, int b, int c, int d)
{
    char *p = *(char **)(self + 20);
    if (!p)
        hbAssertFailed(384, file0841744c);
    else
        (*(void (**)(char *, int, int, int, int))(*(char **)p + 84))(p, a, b, c, d);
}
