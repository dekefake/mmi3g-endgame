/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
extern const char file08417360[] __asm__("s_0950bb94");
void f08417360(char *self, int a, int b, int c, int d, int e) __asm__("FUN_08417360");
void f08417360(char *self, int a, int b, int c, int d, int e)
{
    char *p = *(char **)(self + 20);
    if (!p)
        hbAssertFailed(349, file08417360);
    else
        (*(void (**)(char *, int, int, int, int, int))(*(char **)p + 68))(p, a, b, c, d, e);
}
