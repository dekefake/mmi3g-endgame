/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int ExportChannel_2024(int a0, int a1) __asm__("FUN_080e37e4");

int ExportChannel_2024(int a0, int a1)
{
    int t1, t6;
    t6 = 0;
    if (a0 != 0) {
        t1 = F(a0, 16, int);
        if (((F(a0, 16, int) == 0) | (a1 == 0)) == 0)
            goto L3;
    }
    t6 = 2;
    return t6;
L3:
    if (F(t1, 16, int) != 0)
        t6 = 4;
    else {
        F(t1, 4, int) = a1;
        F(t1, 16, int) = 1;
    }
    return t6;
}
