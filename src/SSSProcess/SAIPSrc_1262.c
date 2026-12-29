/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int SAIPSrc_1262(int a0, int a1) __asm__("FUN_0809ab12");

int SAIPSrc_1262(int a0, int a1)
{
    int t1;
    t1 = 1;
    if (a0 == 0)
        t1 = 4;
    else if (a1 <= 0)
        t1 = 4;
    else
        F(a0, 8, int) = a1;
    return t1;
}
