/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void f08281584(char *d, const char *s, int n) __asm__("FUN_08281584");
void f08281584(char *d, const char *s, int n)
{
    int i = 0;
    int c = (d != 0) & (s != 0);
    if (c)
        for (; i < n; i++)
            d[i] = s[i];
}

void f08285d70(char *d, const char *s, int n) __asm__("FUN_08285d70");
void f08285d70(char *d, const char *s, int n)
{
    int i = 0;
    int c = (d != 0) & (s != 0);
    if (c)
        for (; i < n; i++)
            d[i] = s[i];
}
