/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int SAIP_1189(int a0, int a1) __asm__("FUN_08097f30");

int SAIP_1189(int a0, int a1)
{
    int t2;
    t2 = 1;
    if (a0 == 0)
        t2 = 5;
    else if (a1 == 0)
        t2 = 4;
    else
        F(a1, 0, int) = F(a0, 0, int);
    return t2;
}
