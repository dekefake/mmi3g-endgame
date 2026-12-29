/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int dynstring_append();
int dynstring_reset();

int STTS_1948(int a0, int a1) __asm__("FUN_080df58c");

int STTS_1948(int a0, int a1)
{
    int t4, t8;
    t8 = 0;
    if (a0 == 0 || a1 == 0 || F(a1, 0, char) == 0 || (t4 = F(a0, 4, int)) == 0 || dynstring_reset(t4) != 0
        || dynstring_append(F(a0, 4, int), (int)"%s_%s", (int)"STTS", a1) != 0)
        t8 = 1;
    return t8;
}

int STTS_1949(int a0, int a1) __asm__("FUN_080df5f4");

int STTS_1949(int a0, int a1)
{
    int t4, t8;
    t8 = 0;
    if (a0 == 0 || a1 == 0 || F(a1, 0, char) == 0 || (t4 = F(a0, 8, int)) == 0 || dynstring_reset(t4) != 0
        || dynstring_append(F(a0, 8, int), (int)"%s_%s", (int)"STTS", a1) != 0)
        t8 = 1;
    return t8;
}
