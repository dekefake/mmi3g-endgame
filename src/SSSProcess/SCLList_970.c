/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int SCLList_970(int a0, int a1) __asm__("FUN_080826e0");

int SCLList_970(int a0, int a1)
{
    int t4;
    t4 = 1;
    if (a0 == 0 || a1 == 0 || a1 < 0)
        t4 = 0;
    else
        F(a0, 12, int) = (-2147483648 | a1);
    return t4;
}
