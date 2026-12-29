/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void hbAssertFailed(int, const char *, int) __asm__("FUN_08084cfc");
extern const char file08417878[] __asm__("s_0950bb94");
void f08417878(char *self, int a) __asm__("FUN_08417878");
void f08417878(char *self, int a)
{
    char *p = *(char **)(self + 16);
    if (!p)
        hbAssertFailed(554, file08417878, a);
    else
        (*(void (**)(char *, int))(*(char **)p + 232))(p, *(int *)(self + 4));
}
