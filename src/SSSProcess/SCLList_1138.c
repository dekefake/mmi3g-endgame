/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int FUN_080931b4();

int SCLList_1138(int a0) __asm__("FUN_080929e8");

int SCLList_1138(int a0)
{
    int t2, t3, t6;
    t6 = 0;
    if (a0 == 0)
        t6 = 3;
    else if (F(a0, 12, int) == 0 || (t2 = F(a0, 76, int)) == 0
        || (t3 = F((t2 + (F(a0, 68, int) << 2)), 0, int)) == 0 || FUN_080931b4(t3) != 0)
        t6 = 7;
    return t6;
}
