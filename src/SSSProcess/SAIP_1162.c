/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int SAIP_1162(int a0, int a1) __asm__("FUN_08094274");

int SAIP_1162(int a0, int a1)
{
    int t3;
    t3 = 1;
    if (a0 == 0)
        t3 = 5;
    else if (a1 == 0)
        t3 = 4;
    else
        F(a1, 0, int) = F(a0, 160, int);
    return t3;
}
